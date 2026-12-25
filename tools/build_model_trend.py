"""Daily attribution and running totals from public first-parent history, for the report site."""
import argparse
from collections import Counter, defaultdict
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess

import progress_io

ROOT =Path(__file__).resolve().parents[1]
CONTRIBUTORS = 'Contributors (human / unstated)'
# Categories that are not a named model, left out of the per-day model count.
NOT_A_MODEL = ('Not reported', 'Scripts and tools', CONTRIBUTORS)
CLAIMS = 'data/drafter-claims.json'
# A contributor who says no AI wrote it, or leaves the field blank, is a human or unstated author.
UNSTATED = re.compile(r'\b(?:not stated|unstated|no ai|no model|none|human|by hand|hand[- ]?written|manual(?:ly)?|myself|n/?a)\b', re.I)
# Tool stamps and L1 templates write their own header lines; a stamped body is the tool's, not a model's.
STAMPED = re.compile(r'(?im)^//\s*Origin:\s*[\w-]+\s+v\d|\bStamped as a twin\b|\btools/\w+\.py\b')


class GitBlobs:
    # Blobs larger than this (notably 30+ MB data/progress.json snapshots) are only read once per commit,
    # while smaller per-unit source/report blobs may be read by multiple functions in the same commit.
    MAX_CACHED_BYTES = 1_000_000

    def __init__(self):
        self.proc = subprocess.Popen(['git', 'cat-file', '--batch'], cwd=ROOT,
                                     stdin=subprocess.PIPE, stdout=subprocess.PIPE)
        self.cache = {}
        self._revision = None

    def read(self, revision, path):
        if revision != self._revision:
            # History walks commits once in order; retaining blobs from earlier revisions leaks
            # gigabytes of historical data/progress.json snapshots and OOM-kills CI runners.
            self.cache.clear()
            self._revision = revision
        key = (revision, path)
        if key in self.cache:
            return self.cache[key]
        self.proc.stdin.write(f'{"" if revision == ":" else revision}:{path}\n'.encode())
        self.proc.stdin.flush()
        header = self.proc.stdout.readline().split()
        if len(header) == 3:
            blob = self.proc.stdout.read(int(header[2]))
            self.proc.stdout.read(1)
        else:
            blob = None
        if blob is None or len(blob) <= self.MAX_CACHED_BYTES:
            self.cache[key] = blob
        return blob

    def close(self):
        self.cache.clear()
        self.proc.stdin.close()
        self.proc.wait()


OTHER = r'(?:[\w-]+/)?(?:deepseek|gemini|hy\d|qwen|kimi|glm|grok|mistral|llama)[\w.-]*(?: v?\d[\w.]*)?(?: (?:flash|pro|lite|free))?'
MODELS = re.compile(r'\b(?:claude[- .]*)?(?:haiku|sonnet|opus|fable)(?:[- .\d]+\d)?|\b(?:gpt[- .\d]*|codex[- .]*)?(?:luna|terra|sol|astra)\b(?:[- .\d]+\d)?|\bgpt[- .\d]+\d+|\bclaude\b|\bcodex\b|\b' + OTHER, re.I)


def model_claim(claim, contributor=False):
    """(family, model) for a stated drafter; `contributor` lets a plain "not stated" or "human" count."""
    if not isinstance(claim, str) or not claim.strip():
        return 'Not reported', 'Not reported'
    claim = claim.strip()
    if re.search(r'\b(generated|generator|stamp(?:\.py)?)\b|\btools/\w+\.py\b', claim, re.I):
        return 'Scripts and tools', 'Scripts and tools'
    claim = re.sub(r'\bcodex\s+(?=gpt)', '', claim, flags=re.I)
    models = MODELS.findall(claim)
    unique = list(dict.fromkeys(m.strip(' .-').lower() for m in models))
    if not unique and contributor and UNSTATED.search(claim):
        return CONTRIBUTORS, CONTRIBUTORS
    if len(unique) != 1:
        return 'Not reported', 'Not reported'
    model = unique[0]
    # These public historical worker labels identify Haiku 5.5 runs, not model versions.
    legacy = {'haiku-202611122314-1': 'claude-haiku-5-5',
              'haiku-202611131358-1': 'claude-haiku-5-5'}
    model = legacy.get(model, model)
    named_gpt = re.fullmatch(r'gpt[- .]*(\d+(?:\.\d+)*)[- .]*(sol|terra|luna|astra)', model)
    if named_gpt:
        model = f'gpt-{named_gpt[1]}-{named_gpt[2]}'
    spaced_claude = re.fullmatch(r'claude[- .]+(haiku|sonnet|opus)[- .]+(\d+)[- .](\d+)', model)
    if spaced_claude:
        model = 'claude-{}-{}-{}'.format(*spaced_claude.groups())
    if re.match(r'(?:[\w-]+/)?(?:deepseek|gemini|hy\d|qwen|kimi|glm|grok|mistral|llama)', model):
        return 'Other models', re.sub(r'\s+', '-', model.rsplit('/', 1)[-1])
    family = 'Claude' if re.search(r'claude|haiku|sonnet|opus|fable', model) else 'GPT / Codex'
    return family, model


def header_claim(source):
    if not source:
        return None
    header = source.decode('utf-8', errors='replace').split('#include', 1)[0][:6000]
    match = re.search(r'(?im)\bdrafted by\s+([^\n]+)', header)
    return match.group(1) if match else None


def header_stamped(source):
    if not source:
        return False
    return bool(STAMPED.search(source.decode('utf-8', errors='replace').split('#include', 1)[0][:6000]))


def attribution(fn, report, generated, source, claims=None):
    # Only explicit drafter fields count; reviewer and verifier fields are unrelated.
    contributor = bool((report or {}).get('submitter'))
    for record in (fn, report or {}):
        for field in ('drafter_model', 'drafter_worker', 'drafter'):
            claim = record.get(field)
            if isinstance(claim, dict):
                claim = claim.get('model') or claim.get('worker')
            if isinstance(claim, str) and claim.strip():
                family, model = model_claim(claim, contributor)
                return family, model, 'Per-function record'
    # A claim copied from the merged PR's own summary, for records written before the bot kept it.
    sidecar = (claims or {}).get(fn['id'])
    if sidecar:
        family, model = model_claim(sidecar['claim'], True)
        if family != 'Not reported':
            return family, model, 'PR summary'
    if fn['id'] in generated:
        return 'Scripts and tools', 'Scripts and tools', 'Family manifest'
    if header_stamped(source):
        return 'Scripts and tools', 'Scripts and tools', 'Tool stamp'
    claim = header_claim(source)
    if claim:
        family, model = model_claim(claim)
        return family, model, 'Unit header'
    return 'Not reported', 'Not reported', 'No attribution'


def tracked_paths(revision, pattern):
    cmd = ['git', 'ls-files', '--cached', '--', pattern] if revision == ':' else ['git', 'ls-tree', '-r', '--name-only', revision, '--', pattern]
    return subprocess.check_output(cmd, cwd=ROOT, text=True).splitlines()


def generated_members(revision, blobs):
    members = set()
    for path in tracked_paths(revision, 'data/generator-groups'):
        doc = json.loads(blobs.read(revision, path))
        members.update(f"{doc['build_id']}-0x{m['rva']:x}" for m in doc.get('members', []))
    for path in tracked_paths(revision, 'reports'):
        if '/family-batches/' not in path or not path.endswith('.json'):
            continue
        doc = json.loads(blobs.read(revision, path))
        members.update(doc.get('population', []))
    return members


def new_row():
    return {'families': Counter(), 'models': Counter(), 'sources': Counter(),
            'functions': 0, 'revoked_bytes': 0, 'correction_bytes': 0}


def checkpoint_key(generated, raw_claims):
    """Digest of everything but the history itself that decides a row: this code and the two attribution lists."""
    parts = [hashlib.sha256((ROOT / 'tools' / name).read_bytes()).hexdigest() for name in ('build_model_trend.py', 'progress_io.py')]
    return hashlib.sha256(json.dumps([parts, sorted(generated), hashlib.sha256(raw_claims or b'').hexdigest()]).encode()).hexdigest()


def load_checkpoint(path, key, commits):
    """(commits already counted, current, rows) of a saved walk that is a prefix of `commits`; (0, {}, {}) otherwise.

    First-parent history below a commit never changes, so a walk saved at a commit in the list holds for it.
    """
    try:
        saved = json.loads(Path(path).read_text(encoding='utf-8'))
        if saved['key'] != key or saved['commit'] not in commits:
            return 0, {}, {}
        current = {(build, rva): tuple(rest) for build, rva, *rest in saved['current']}
        rows = {day: {k: Counter(v) if isinstance(v, dict) else v for k, v in row.items()} for day, row in saved['rows'].items()}
        return commits.index(saved['commit']) + 1, current, rows
    except (OSError, ValueError, KeyError, TypeError, AttributeError):
        return 0, {}, {}


def save_checkpoint(path, key, commit, current, rows):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    partial = path.with_name(path.name + '.partial')
    partial.write_text(json.dumps(dict(key=key, commit=commit, current=[[*k, *v] for k, v in current.items()], rows=rows)), encoding='utf-8')
    os.replace(partial, path)


def history(revision, blobs, pending=None, on_gap=None, checkpoint=None):
    """Daily rows and the current accepted set; `on_gap(fn, report, commit, when)` hears each first acceptance left unattributed.

    `checkpoint` names a file holding an earlier walk: only later commits are read, and the file is brought up to date.
    Without it every version of the inventory is read, which takes minutes and grows with each record commit.
    """
    shallow = subprocess.check_output(['git', 'rev-parse', '--is-shallow-repository'], cwd=ROOT, text=True).strip()
    if shallow != 'false':
        raise ValueError('A full Git history is required; this checkout is shallow.')
    promisor = subprocess.run(['git', 'config', '--get-regexp', r'^remote\..*\.promisor$', 'true'], cwd=ROOT,
                              capture_output=True)
    if promisor.returncode == 0:  # each old file would be fetched by itself, for hours
        raise ValueError('Every old file version is required; this clone was made with --filter. '
                         'Run this in a clone made without it.')
    lines = subprocess.check_output(['git', 'log', '--first-parent', '--reverse', '--format=%H %cI',
                                     revision, '--', 'data/progress.json'], cwd=ROOT, text=True).splitlines()
    if pending:
        lines.append(f': {pending}')
    generated = generated_members(':' if pending else revision, blobs)
    raw_claims = blobs.read(':' if pending else revision, CLAIMS)
    claims = json.loads(raw_claims)['claims'] if raw_claims else {}
    done, current, rows = 0, {}, {}
    if checkpoint and not pending and not on_gap:
        decided_by, commits = checkpoint_key(generated, raw_claims), [line.split()[0] for line in lines]
        done, current, rows = load_checkpoint(checkpoint, decided_by, commits)
        print(f'History: {done} of {len(commits)} inventory versions already counted.', flush=True)
    rows = defaultdict(new_row, rows)
    for line in lines[done:]:
        commit, timestamp = line.split()
        day = datetime.fromisoformat(timestamp).astimezone(timezone.utc).date().isoformat()
        data = progress_io.loads(blobs.read(commit, 'data/progress.json'))
        matched = {(fn['build_id'], fn['rva']): fn for fn in data['functions'] if fn['status'] == 'matched'}
        row = rows[day]
        for key in current.keys() - matched.keys():
            row['revoked_bytes'] += current[key][0]
            del current[key]
        for key, fn in matched.items():
            if key in current:
                row['correction_bytes'] += fn['size'] - current[key][0]
                current[key] = (fn['size'], *current[key][1:])
                continue
            raw = blobs.read(commit, fn.get('report', ''))
            report = json.loads(raw) if raw else {}
            unit = report.get('source', {}).get('compiled', '')
            source = blobs.read(commit, unit) if unit else None
            family, model, origin = attribution(fn, report, generated, source, claims)
            if on_gap and family == 'Not reported':
                on_gap(fn, report, commit, timestamp)
            current[key] = (fn['size'], family, model, origin)
            row['families'][family] += fn['size']
            row['models'][model] += fn['size']
            row['sources'][origin] += fn['size']
            row['functions'] += 1
        row['total_bytes'] = sum(item[0] for item in current.values())
        row['total_functions'] = len(current)
    if checkpoint and not pending and not on_gap and done < len(lines):
        save_checkpoint(checkpoint, decided_by, commits[-1], current, rows)
    return dict(sorted(rows.items())), current


def dump_rows(rows, path):
    Path(path).write_text(json.dumps(rows, sort_keys=True))


def load_rows(path):
    """Rows as `history` returns them; the per-model tallies come back as Counters."""
    rows = json.loads(Path(path).read_text())
    for row in rows.values():
        for key in ('families', 'models', 'sources'):
            row[key] = Counter(row[key])
    return rows


def chart_limit(values):
    ordered = sorted(values)
    if len(ordered) >= 3 and ordered[-1] > max(ordered[-2] * 2, 1):
        return max(ordered[-2] * 1.25, ordered[-1] * .25)
    return max(ordered[-1], 1)


def summary(rows):
    result = Counter()
    for row in rows.values():
        result.update(row['families'])
    return result


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--revision', default='HEAD')
    parser.add_argument('--pending-date', help='UTC commit timestamp for staged integration data')
    parser.add_argument('--rows-out', required=True, help='write the history rows to this file')
    parser.add_argument('--checkpoint', help='file that keeps the counted history between runs')
    args = parser.parse_args()
    revision = subprocess.check_output(['git', 'rev-parse', '--verify', args.revision + '^{commit}'], cwd=ROOT, text=True).strip()
    blobs = GitBlobs()
    try:
        rows, current = history(revision, blobs, args.pending_date, checkpoint=args.checkpoint)
    finally:
        blobs.close()
    dump_rows(rows, args.rows_out)
    print(f'Wrote {len(rows)} days of history rows; {len(current)} current accepted functions.')


if __name__ == '__main__':
    main()
