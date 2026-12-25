"""Shared format for a function PR's author self-review."""
from pathlib import Path
import re
from typing import NamedTuple

import leakgrep
import rva_headers


LEGACY_MARKER = re.compile(r'<!-- self-review v1 head=([0-9a-f]{40}) -->')
MARKER = re.compile(r'<!-- self-review v2 head=([0-9a-f]{40}) model=([^\s]+) -->')
DISCLOSURE = ('**Author self-review.** Run by the PR author’s own agent as a pre-filter. '
              'Acceptance requires the bot’s admitted independent review and a byte match on two hosts.')
CONTEXT = 'Context: fresh subagent, PR diff + AGENTS.md + docs/code-rules.md only'
METADATA = re.compile(r'Model: (\S+) · ' + re.escape(CONTEXT) + r' · Head: ([0-9a-f]+)')
CHECKS = ('String literals', 'Attributes justified only by bytes', 'Provenance labels',
          'Notes or comments describing target instructions or disassembly', 'Game-derived names in drafts',
          'Claims the code does not support')
CHECK_RESULT = re.compile(r'(?i:none found)|[0-9]+(?: \S.*)?')
VERDICTS = {'ready', 'not-ready'}
BRIEF = Path(__file__).resolve().parents[1] / 'docs/self-review.md'
RUNBOOK = BRIEF.with_name('reviewer-runbook.md')
MAX_LENGTH = 60000
# A ready verdict vouches for each function only when its result names it, so the Coverage section lists every
# function the changed units claim. `unchanged` is allowed only for one the unit already claimed on the base.
COVERAGE = 'Coverage'
STATUSES = ('ok', 'advisory', 'blocking', 'unchanged')
COVERAGE_LINE = re.compile(r'- (reconstruction/\S+\.cpp): (0x[0-9a-f]+ [a-z]+(?:, 0x[0-9a-f]+ [a-z]+)*)')
UNIT_SUFFIXES = ('.h', '.cpp')
GAP_LIMIT = 20  # RVAs named per problem in the bot's sticky comment


class Review(NamedTuple):
    head: str
    verdict: str
    model: str | None = None  # v1 carried no model


class FormatError(ValueError):
    """A result that cannot be posted as a v2 self-review."""


def plausible_source():
    """The reviewer runbook's "Plausible source" rule, which the project's own review rejects by."""
    found = re.search(r'^1\. (\*\*Plausible source\.\*\*.*?)\n(?=2\. )', RUNBOOK.read_text(encoding='utf-8'), re.M | re.S)
    if not found:
        raise ValueError(f'{RUNBOOK.name} has no "1. **Plausible source.**" item to quote in the self-review brief')
    return found[1].rstrip()


def brief(repo, number, head, expected=None):
    """The pinned brief, with one Coverage line per changed unit listing each function it claims."""
    return BRIEF.read_text(encoding='utf-8').split('~~~text\n', 1)[1].split('\n~~~', 1)[0].format(
        repo=repo, pr=number, head=head, plausible=plausible_source(), coverage=coverage_template(expected or {}))


def changed_units(files):
    """Unit .cpp paths of a PR's changed reconstruction sources, from the pulls/N/files rows."""
    units = set()
    for item in files:
        name = item.get('filename') or ''
        if item.get('status') != 'removed' and name.startswith('reconstruction/') and name.endswith(UNIT_SUFFIXES):
            units.add(name.rsplit('.', 1)[0] + '.cpp')
    return sorted(units)


def expected_functions(texts):
    """{unit: {rva: claimed on base}} from {unit: (head texts, base texts)}; units claiming nothing drop out.

    The claims are read with the parser the bot and the CI hash job use, so the list is what gets compared.
    """
    out = {}
    for unit, (head, base) in texts.items():
        before = rva_headers.claimed_rvas(base)
        if claimed := rva_headers.claimed_rvas(head):
            out[unit] = {rva: rva in before for rva in sorted(claimed)}
    return out


def coverage_template(expected):
    if not expected:
        return '- None.'
    return '\n'.join(f'- {unit}: ' + ', '.join(f'0x{rva:x} <{"status or unchanged" if old else "status"}>'
                                              for rva, old in rvas.items())
                     for unit, rvas in sorted(expected.items()))


def coverage(lines):
    """{(unit, rva): status} from Coverage lines, {} for `- None.`, None when malformed or repeated.

    Keyed by unit and RVA: a PR can claim one RVA in two units (a function moved while a stale claim line stayed
    behind), and the brief then lists it under both. Keying by RVA alone turned the filled-in brief into a
    "repeat" and the result into "no Coverage section" (#3156).
    """
    if lines == ['- None.']:
        return {}
    out = {}
    for line in lines:
        match = COVERAGE_LINE.fullmatch(line)
        if not match:
            return None
        for item in match[2].split(', '):
            rva, state = item.split(' ')
            key = (match[1], int(rva, 16))
            if state not in STATUSES or key in out:
                return None
            out[key] = state
    return out or None


def rva_list(rvas, limit=None):
    shown = [f'0x{r:x}' for r in rvas[:limit]]
    return ', '.join(shown) + (f' and {len(rvas) - len(shown)} more' if len(rvas) > len(shown) else '')


def coverage_problems(found, expected, limit=None):
    """Public reasons a result's coverage does not account for each expected function; [] when it does."""
    if not expected:
        return []
    if found is None:
        return ['no Coverage section']
    wanted = {(unit, rva): old for unit, rvas in expected.items() for rva, old in rvas.items()}
    absent = {rva for _, rva in set(wanted) - set(found)}
    surplus = {rva for _, rva in set(found) - set(wanted)}
    moved = absent & surplus
    problems = []
    if missing := sorted(absent - moved):
        problems.append('missing ' + rva_list(missing, limit))
    if extra := sorted(surplus - moved):
        problems.append('not in the PR ' + rva_list(extra, limit))
    if moved:
        problems.append('listed under another unit ' + rva_list(sorted(moved), limit))
    if new := sorted({rva for (unit, rva), state in found.items()
                      if state == 'unchanged' and wanted.get((unit, rva)) is False}):
        problems.append('marked unchanged but new in the PR ' + rva_list(new, limit))
    return problems


def valid_model(model):
    return (re.fullmatch(r'[A-Za-z0-9][A-Za-z0-9._:/@+-]{0,127}', model)
            and model.casefold() not in {'unknown', 'n/a', 'model', 'none'})


def split_coverage(lines):
    """(report lines, Coverage lines or None); a result without the section predates it and stays valid."""
    if COVERAGE not in lines:
        return lines, None
    at = lines.index(COVERAGE)
    return lines[:at], lines[at + 1:]


def report(lines):
    """Validate the shared v2 report, with either a full or a short head in its metadata."""
    end = 3 + len(CHECKS)
    lines, covered = split_coverage(lines)
    if covered is not None:
        found = coverage(covered)
        if found is None or (any(state == 'blocking' for state in found.values())
                             and lines[1:2] == ['Verdict: ready']):
            return None
    if len(lines) < end + 2 or lines[2] != 'Checked' or lines[end] != 'Findings':
        return None
    metadata = METADATA.fullmatch(lines[0])
    verdict = lines[1].removeprefix('Verdict: ')
    if not metadata or not valid_model(metadata[1]) or lines[1] != f'Verdict: {verdict}' or verdict not in VERDICTS:
        return None
    for label, line in zip(CHECKS, lines[3:end]):
        prefix = f'- {label}: '
        if not line.startswith(prefix) or not CHECK_RESULT.fullmatch(line[len(prefix):]):
            return None
    findings = lines[end + 1:]
    if findings == ['- None.']:
        return Review(metadata[2], verdict, metadata[1]) if verdict == 'ready' else None
    advisory = False
    for finding in findings:
        if finding.startswith('- Advisory: ') and finding[len('- Advisory: '):].strip():
            advisory = True
        elif (verdict != 'not-ready' or advisory or not finding.startswith('- Blocking: ')
              or not finding[len('- Blocking: '):].strip()):
            return None
    if verdict == 'not-ready' and not findings[0].startswith('- Blocking: '):
        return None
    return Review(metadata[2], verdict, metadata[1])


def check_coverage(body, expected):
    """Raise FormatError when a built comment's Coverage does not account for every expected function."""
    if expected is not None and (problems := coverage_problems(body_coverage(body), expected)):
        raise FormatError('self-review coverage does not account for every function in the PR: '
                          + '; '.join(problems) + '. Rerun with the current brief, which lists them.')


def build_comment(result, expected_model=None, expected=None):
    """Add the tool-owned header and disclosure to a fresh subagent's result.

    With `expected` ({unit: {rva: claimed on base}}), refuse a result whose Coverage does not account for
    every function, so a posted ready comment cannot vouch for functions nobody read.
    """
    if expected_model is not None and not valid_model(expected_model):
        raise FormatError('--model must be an exact, non-placeholder model ID')
    lines = [line for line in result.strip().splitlines() if line.strip()]
    review = report(lines)
    if not review or len(review.head) != 40:
        raise FormatError('invalid self-review format; use the model, full head, verdict, Checked, Findings '
                          'and Coverage in the brief')
    if expected_model is not None and expected_model != review.model:
        raise FormatError('--model differs from the subagent’s self-reported model ID')
    lines, covered = split_coverage(lines)
    end = 3 + len(CHECKS)
    sections = [f'<!-- self-review v2 head={review.head} model={review.model} -->', DISCLOSURE,
                f'Model: {review.model} · {CONTEXT} · Head: {review.head[:8]}', lines[1], lines[2],
                '\n'.join(lines[3:end]), lines[end], '\n'.join(lines[end + 1:])]
    if covered is not None:
        sections += [COVERAGE, '\n'.join(covered)]
    body = '\n\n'.join(sections) + '\n'
    check_coverage(body, expected)
    if len(body) > MAX_LENGTH:
        raise FormatError('self-review comment exceeds 60000 characters')
    return body, review


def parse(body, *, allow_v1=True):
    """Return metadata for a complete self-review comment."""
    if len(body) > MAX_LENGTH:
        return None
    lines = body.strip().splitlines()
    if len(lines) < 4:
        return None
    if marker := MARKER.fullmatch(lines[0]):
        disclosure, *report_lines = (line for line in lines[1:] if line.strip())
        review = report(report_lines)
        if disclosure == DISCLOSURE and review and review.head == marker[1][:8] and review.model == marker[2]:
            return Review(marker[1], review.verdict, review.model)
        return None
    if not allow_v1:
        return None
    marker = LEGACY_MARKER.fullmatch(lines[0])
    verdict, heading = lines[1:3]
    findings = lines[3:]
    if (not marker or verdict not in VERDICTS or heading != 'Findings'
            or any(not line.startswith('- ') or not line[2:].strip() for line in findings)):
        return None
    if verdict == 'not-ready' and findings == ['- None.']:
        return None
    return Review(marker[1], verdict)


def leak_hits(body, head, private_list):
    """Scan comment text with the existing rules. The exact validated head marker is metadata."""
    lines = body.strip().splitlines()
    lines[0] = lines[0].replace(head, '<head>', 1)
    private = leakgrep.load_private(private_list)
    return sorted({code for line in lines for code in leakgrep.scan_line(line, private)})


def body_coverage(body):
    """{(unit, rva): status} from a posted comment, None when it has no Coverage section."""
    _, covered = split_coverage([line for line in body.strip().splitlines() if line.strip()])
    return None if covered is None else coverage(covered)


def assess(comments, head, authors, carries, *, allow_v1=True, expected=None):
    """(verdict, review, coverage problems) of the latest applicable human self-review.

    It governs even when its verdict is not-ready. `expected` is a callable returning {unit: {rva: claimed on
    base}}; it is only called for a ready review, and a ready review that does not account for each of those
    functions is `incomplete`.
    """
    stale = False
    for row in reversed(comments):
        user = row.get('user') or {}
        if (user.get('type') != 'User' or row.get('performed_via_github_app')
                or (user.get('login') or '').casefold() not in authors):
            continue
        body = row.get('body') or ''
        review = parse(body, allow_v1=allow_v1)
        if review is None:
            continue
        if review.head == head or carries(review.head):
            if review.verdict == 'ready' and expected is not None:
                found, wanted = body_coverage(body), expected()
                if found and review.head != head:
                    # A review carried over a removal still lists the units that left the PR.
                    found = {key: state for key, state in found.items() if key[0] in wanted}
                if problems := coverage_problems(found, wanted, limit=GAP_LIMIT):
                    return 'incomplete', review, problems
            return review.verdict, review, []
        stale = True
    return ('stale' if stale else 'missing'), None, []


def status(comments, head, authors, carries, *, allow_v1=True, expected=None):
    verdict, review, _ = assess(comments, head, authors, carries, allow_v1=allow_v1, expected=expected)
    return verdict, review


def ignored(comments, head, authors, *, allow_v1=True):
    """Fixed reasons why a comment that names `head` as a self-review was set aside; [] when none was.

    `assess` skips a comment from a GitHub App, a bot or a non-author, and one that does not parse, and then
    reports `missing`. An author who did post one needs to hear why it did not count; nothing from the comment's
    text is repeated.
    """
    reasons = []
    for row in comments:
        body = (row.get('body') or '').strip()
        first = body.splitlines()[0] if body else ''
        marker = MARKER.fullmatch(first) or LEGACY_MARKER.fullmatch(first)
        if not marker or marker[1] != head:
            continue
        user = row.get('user') or {}
        if row.get('performed_via_github_app'):
            reason = ('it was posted through a GitHub App, which the gate does not read; post it from your own '
                      'account with `--post`')
        elif user.get('type') != 'User' or (user.get('login') or '').casefold() not in authors:
            reason = 'it was posted by an account that is neither the PR author nor a maintainer'
        elif parse(body, allow_v1=allow_v1) is None:
            reason = 'it does not match the format that `--post` writes'
        else:
            continue
        if reason not in reasons:
            reasons.append(reason)
    return reasons
