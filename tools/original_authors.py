"""Who wrote functions that a comment-only PR offers for recording again, read from main's history.

The bot's squash commit names the functions it accepted and credits the PR's author in a Co-authored-by line
(pr_bot.squash_message). A function no squash names was merged without a result; the commit that added its address
line to the unit credits the author the same way.
"""
import re

import rva_headers

ACCEPTED = re.compile(r'Reconstruct \d+ functions? \((0x[0-9a-f]+(?:, 0x[0-9a-f]+)*)\) \(#\d+\)')
# Only GitHub's own form with the account ID: a co-author line for a tool or a private address is not a contributor.
CO_AUTHOR = re.compile(r'^Co-authored-by: ([A-Za-z0-9-]+) <\d+\+\1@users\.noreply\.github\.com>\s*$', re.M)

# The maintainer who corrected a small review finding is a co-author of the commit, not the author of its functions.
SMALL_FIX = re.compile(r'^Small fix by ([A-Za-z0-9-]+): ', re.M)


def authors(body):
    """The logins a commit body credits, without those who only made a small fix."""
    fixers = set(SMALL_FIX.findall(body))
    return [login for login in CO_AUTHOR.findall(body) if login not in fixers]


def find(run, revision, units):
    """{rva: [login]} for the RVAs in `units` ({rva: unit file or None}), oldest first; unknown ones are left out.

    `run(argv)` returns the output of a git command."""
    out = {}
    # First parents only: a landed PR's own commits are in the history too, and their messages are the contributor's.
    for entry in run(['git', 'log', '--first-parent', '--reverse', '--format=%s%x00%b%x01', revision]).split('\x01'):
        subject, _, body = entry.strip('\n').partition('\0')
        if named := ACCEPTED.fullmatch(subject):
            names = authors(body)
            for address in named[1].split(', '):
                rva = int(address, 16)
                if rva in units:
                    out.setdefault(rva, []).extend(name for name in names if name not in out.get(rva, ()))
    left = {}
    for rva, name in units.items():
        if name and not out.get(rva):
            left.setdefault(name.rsplit('.', 1)[0], set()).add(rva)
    names = [unit + suffix for unit in sorted(left) for suffix in ('.h', '.cpp')]
    for start in range(0, len(names), 200):  # a command line has a size limit
        added = run(['git', 'log', '--first-parent', '--reverse', '-p', '-U0', '--no-renames', '--format=%x01%b%x00', revision,
                     '--', *names[start:start + 200]])
        for entry in added.split('\x01')[1:]:
            body, _, patch = entry.partition('\0')
            wanted = ()
            for line in patch.splitlines():
                if line.startswith('+++ '):
                    wanted = left.get(line.removeprefix('+++ b/').rsplit('.', 1)[0], ())
                elif wanted and line.startswith('+') and '0x' in line:
                    for rva in wanted & rva_headers.claimed_rvas([line[1:]]):
                        wanted.remove(rva)  # later commits only edit the line
                        out[rva] = list(dict.fromkeys(authors(body)))
    return {rva: names for rva, names in out.items() if names}
