#!/usr/bin/env python3
"""Name the merged functions that have no match record and that no bot result explains.

The bot merges a PR and writes the records of its functions, usually in one commit. When that fails, the units are on
main but data/progress.json does not count them, and nothing said so: some were found a month later (#3580). This
runs every few hours on GitHub (.github/workflows/unrecorded-merges.yml), not on a bot host, and keeps one comment
about it on the bots' board issue (tools/bot_status.py).

A function is listed when a unit on main claims it (tools/rva_headers.py), it has a published target row, it is not
`matched`, and it was merged more than SETTLE_AFTER ago. The bot's squash commit names the functions it accepted, so one
of those lost its record. A function no squash names is listed too, unless the bot's status for the merged head of a PR
that touched the unit refuses it. A refusal from before the function was accepted explains nothing.

    python3 tools/unrecorded_merges.py          # print the report
    python3 tools/unrecorded_merges.py --post   # and write it to the board issue
"""
import argparse
import collections
import json
import os
from pathlib import Path
import re
import subprocess
import time

import bot_status
import claimable
import progress_io
import rva_headers

ROOT = Path(__file__).resolve().parents[1]
SETTLE_AFTER = 6 * 3600  # seconds after the merge before a missing record counts; a retry can take a few hours
SHOWN = 40  # PRs listed in the comment
QUERY_SIZE = 10  # PRs asked for in one GraphQL query
MARK = re.compile(r'<!-- unrecorded-merges v1 (\{[^\n]*\}) -->')
CLAIM_LINE = r'^[[:space:]]*//.*0x[0-9a-fA-F]+'
ADDRESS = re.compile(r'0x([0-9a-fA-F]+)\b')
ADDED_CLAIM = re.compile(r'\+\s*//.*?0x[0-9a-fA-F]+')
PR_NUMBER = re.compile(r'\(#(\d+)\)\s*$')
STATUS_HEAD = re.compile(r'Bot status for head ([0-9a-f]{8})\b')
ACCEPTED = re.compile(r'Reconstruct \d+ functions? \((0x[0-9a-f]+(?:, 0x[0-9a-f]+)*)\) \(#\d+\)')  # pr_bot.squash_message
REFUSED = re.compile(r'^- (0x[0-9a-f]+(?:, 0x[0-9a-f]+)*):(.*)', re.M)
# The form for several functions with one reason (pr_bot.grouped_lines).
REFUSED_TOGETHER = re.compile(r'^- (.*) \(\d+ functions\): (0x[0-9a-f]+(?:, 0x[0-9a-f]+)*)$', re.M)
# Lines of the same form that report a fault on the bot's side (pr_bot.REASONS): the function was lost, not refused.
BOT_FAULTS = ('its record could not be written', 'a host or the review gave no result', '(missing)')
CUT = '(comment cut at the GitHub size limit'
TRUSTED = ('OWNER', 'MEMBER', 'COLLABORATOR')
Commit = collections.namedtuple('Commit', 'sha time pr subject')
Lost = collections.namedtuple('Lost', 'pr author time rvas accepted')


def git(root, *args, input=None, ok=(0,)):
    done = subprocess.run(['git', '-C', str(root), *args], input=input, capture_output=True)
    if done.returncode not in ok:
        raise RuntimeError(f'git {args[0]} failed: {done.stderr.decode(errors="replace").strip()[-200:]}')
    return done.stdout.decode('utf-8', 'replace')


def unmatched_claims(root, wanted):
    """{rva: unit path without suffix} of the functions units at HEAD claim and `wanted(rva)` accepts."""
    # Most lines name a matched function, so only the units with another address are read whole.
    units = set()
    for line in git(root, 'grep', '-IE', CLAIM_LINE, 'HEAD', '--', 'reconstruction/*.h', 'reconstruction/*.cpp',
                    ':!reconstruction/generated', ok=(0, 1)).splitlines():
        name, _, text = line.removeprefix('HEAD:').partition(':')
        if any(wanted(int(a, 16)) for a in ADDRESS.findall(text)):
            units.add(name.rsplit('.', 1)[0])
    found = {}
    names = [unit + suffix for unit in sorted(units) for suffix in ('.h', '.cpp')]
    for name, text in blobs(root, names):
        for rva in rva_headers.claimed_rvas([text]):
            if wanted(rva):
                found[rva] = name.rsplit('.', 1)[0]
    return found


def blobs(root, names):
    """(name, text) of each file that exists at HEAD."""
    done = subprocess.run(['git', '-C', str(root), 'cat-file', '--batch'], capture_output=True,
                          input=''.join(f'HEAD:{name}\n' for name in names).encode(), check=True).stdout
    at = 0
    for name in names:
        end = done.index(b'\n', at)
        header = done[at:end].split()
        at = end + 1
        if header[-1] != b'missing':
            size = int(header[-1])
            yield name, done[at:at + size].decode('utf-8', 'replace')
            at += size + 1


def commits(root, *args):
    """(Commit, its output lines) for each commit `git log ARGS` lists on reconstruction/, newest first."""
    current, lines = None, []
    for line in git(root, 'log', '--no-renames', '--format=%x01%H%x09%ct%x09%s', *args, '--',
                    'reconstruction').split('\n'):
        if line.startswith('\x01'):
            if current:
                yield current, lines
            sha, when, subject = line[1:].split('\t', 2)
            number = PR_NUMBER.search(subject)
            current, lines = Commit(sha, int(when), int(number[1]) if number else None, subject), []
        elif line:
            lines.append(line)
    if current:
        yield current, lines


def origins(root, functions):
    """({rva: the newest commit that added its claim}, {rva: the newest squash that accepted it},
    {unit: {PR: the newest commit of it that touched the unit}}, {commit sha: its place in the log, newest first})."""
    added, accepted, touched, place = {}, {}, collections.defaultdict(dict), {}
    for commit, lines in commits(root, '-p', '-U0', '-G' + r'//.*0x[0-9a-fA-F]+'):
        unit = None
        for line in lines:
            if line.startswith('+++ '):
                unit = line.removeprefix('+++ b/').rsplit('.', 1)[0]
            elif ADDED_CLAIM.match(line):
                for address in ADDRESS.findall(line):
                    rva = int(address, 16)
                    # Another unit may mention the address. A squash names its PR; the merge commit after it does not.
                    if functions.get(rva) == unit and (rva not in added or added[rva].pr is None and commit.pr):
                        added[rva] = commit
    units = set(functions.values())
    for commit, lines in commits(root, '--name-only'):
        place[commit.sha] = len(place)
        if named := ACCEPTED.fullmatch(commit.subject):
            for address in ADDRESS.findall(named[1]):
                accepted.setdefault(int(address, 16), commit)
        if commit.pr:
            for name in lines:
                if name.rsplit('.', 1)[0] in units:
                    touched[name.rsplit('.', 1)[0]].setdefault(commit.pr, commit)
    return added, accepted, touched, place


def pull_requests(numbers, run=subprocess.run):
    """{number: {author, headRefOid, comments}} through GraphQL."""
    owner, name = bot_status.REPOSITORY.split('/')
    out, numbers = {}, sorted(numbers)
    for start in range(0, len(numbers), QUERY_SIZE):
        parts = ' '.join(
            f'p{n}: pullRequest(number: {n}) {{ number headRefOid author {{ login }} comments(last: 60) {{ nodes {{ '
            'body isMinimized authorAssociation } } }' for n in numbers[start:start + QUERY_SIZE])
        query = f'query {{ repository(owner: "{owner}", name: "{name}") {{ {parts} }} }}'
        done = run(['gh', 'api', 'graphql', '-f', f'query={query}'], capture_output=True, timeout=60)
        try:
            rows = json.loads(done.stdout)['data']['repository']
        except (ValueError, KeyError, TypeError):
            raise RuntimeError(f'reading pull requests failed: {done.stderr.decode(errors="replace").strip()[-200:]}')
        gone = {error['path'][-1] for error in json.loads(done.stdout).get('errors', ())
                if error.get('type') == 'NOT_FOUND' and error.get('path')}
        for key, row in rows.items():
            if row is None and key not in gone:
                raise RuntimeError(f'GitHub gave no answer for PR #{key[1:]}')
            if row:  # None: an issue's number, or a deleted PR
                out[row['number']] = dict(author=(row['author'] or {}).get('login') or 'ghost', head=row['headRefOid'],
                                          comments=row['comments']['nodes'])
    return out


def refused(pull):
    """The functions the bot refused at the head that was merged; None when its list was cut, so nobody can say."""
    out = set()
    for comment in pull['comments']:
        head = STATUS_HEAD.search(comment['body'][:200])
        if (comment['isMinimized'] or comment['authorAssociation'] not in TRUSTED or not head
                or not comment['body'].startswith('<!-- pr-bot') or not pull['head'].startswith(head[1])):
            continue  # a status for an earlier head says nothing about what was merged
        if CUT in comment['body']:
            return None
        together = [(names, reason) for reason, names in REFUSED_TOGETHER.findall(comment['body'])]
        out |= {int(a, 16) for names, reason in REFUSED.findall(comment['body']) + together
                if not any(fault in reason for fault in BOT_FAULTS) for a in ADDRESS.findall(names)}
    return out


def find(root, now, fetch=pull_requests):
    """[Lost], newest first. `accepted` counts the functions of the row that the bot had accepted."""
    matched = {f['rva'] for f in progress_io.load(Path(root) / 'data/progress.json')['functions']
               if f.get('status') == 'matched'}
    published = claimable.published_sizes(root)
    if not published:  # published_sizes also returns nothing when it cannot read the table
        raise RuntimeError('no published target sizes could be read')
    functions = unmatched_claims(root, lambda rva: rva in published and rva not in matched)
    added, accepted, touched, place = origins(root, functions)
    # The merge that should have recorded it: the last one that accepted it, or else the one that added it.
    merge = {rva: accepted.get(rva) or added[rva] for rva in functions if rva in accepted or rva in added}
    late = {rva: commit for rva, commit in merge.items() if now - commit.time >= SETTLE_AFTER}
    # Only a merge after the last acceptance can have refused the function since.
    later = {rva: {pr for pr, commit in touched[functions[rva]].items()
                   if rva not in accepted or place[commit.sha] < place[accepted[rva].sha]} for rva in late}
    pulls = fetch({commit.pr for commit in late.values()}.union(*later.values()) - {None})
    said = {number: refused(pull) for number, pull in pulls.items()}
    lost = collections.defaultdict(list)
    for rva, commit in late.items():
        if not any(said[pr] is None or rva in said[pr] for pr in later[rva] if pr in said):
            lost[commit.pr].append(rva)
    rows = [Lost(pr, pulls[pr]['author'] if pr in pulls else None, max(merge[rva].time for rva in rvas), sorted(rvas),
                 sum(rva in accepted for rva in rvas)) for pr, rvas in lost.items()]
    return sorted(rows, key=lambda row: row.time, reverse=True)


def render(rows, now):
    mark = f'<!-- unrecorded-merges v1 {json.dumps({"prs": sorted(row.pr or 0 for row in rows)})} -->'
    if not rows:
        return f'Every merged function is recorded or was refused with a reason (checked {bot_status.utc(now)}).\n\n{mark}'
    total = sum(len(row.rvas) for row in rows)
    lines = [f'**{total} merged function(s) have no match record**', '',
             'Their units are on `main`, but `data/progress.json` does not count them. The bot accepted '
             f'{sum(row.accepted for row in rows)} of them, so their records were lost; the others were merged without '
             'an accepted result. '
             f'Merges of the last {SETTLE_AFTER // 3600} hours are left out.', '',
             '| PR | Author | Merged | Accepted | Functions |', '|---|---|---|---|---|']
    for number, author, when, rvas, accepted in rows[:SHOWN]:
        shown = ', '.join(f'`0x{rva:x}`' for rva in rvas[:3]) + (', ...' if len(rvas) > 3 else '')
        # No @ before the login: this is a list to look at, not a call to each author.
        lines.append(f'| {f"#{number}" if number else "none"} | {f"`{author}`" if author else "unknown"} | '
                     f'{bot_status.utc(when)} | {accepted} | {len(rvas)}: {shown} |')
    if len(rows) > SHOWN:
        lines.append(f'| {len(rows) - SHOWN} more | | | {sum(row.accepted for row in rows[SHOWN:])} | '
                     f'{sum(len(row.rvas) for row in rows[SHOWN:])} |')
    lines += ['', 'What to do: docs/pr-bot-service.md, "Merged functions without a record".', '',
              f'Checked {bot_status.utc(now)}.', '', mark]
    return '\n'.join(lines)


def publish(api, issue, rows, now):
    """Keep one comment. A PR that was not listed before gets a new one, so watchers of the issue are told."""
    text = render(rows, now)
    previous = [(row['id'], MARK.search(row.get('body') or '')) for row in bot_status.board_comments(api, issue)
                if bot_status.author(row) == 'github-actions[bot]']
    previous = [(number, json.loads(mark[1])['prs']) for number, mark in previous if mark]
    told = set(previous[-1][1]) if previous else set()
    if {row.pr or 0 for row in rows} - told:
        api('POST', f'issues/{issue}/comments', {'body': text})
        for number, _ in previous:
            api('DELETE', f'issues/comments/{number}', None)
    elif previous:
        api('PATCH', f'issues/comments/{previous[-1][0]}', {'body': text})


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--post', action='store_true', help='write the result to the board issue')
    parser.add_argument('--root', type=Path, default=ROOT)
    args = parser.parse_args(argv)
    now = time.time()
    rows = find(args.root, now)
    print(render(rows, now))
    issue = bot_status.board_issue(os.environ)
    if args.post and issue:
        def run(command, **options):
            return subprocess.run(command, capture_output=True, **options)
        publish(bot_status.gh_api(run), issue, rows, now)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
