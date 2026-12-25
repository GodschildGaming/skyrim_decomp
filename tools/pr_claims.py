#!/usr/bin/env python3
"""Manage the intake bot's GitHub PR assignments."""
from dataclasses import dataclass, replace
from datetime import datetime, timedelta, timezone
import json
import re
import subprocess
import sys
import threading

from claims import CLAIM_LAPSE, stamp
import repo_slug


# An assignment whose holder did nothing on the PR for this long is removed (`remove_idle`). A working bot posts its
# step every STEP_POST_EVERY seconds (tools/pr_bot.py), so this meets one that is stopped or stuck, or that only waits:
# short retries post no step, nor does a head first tried over a day ago. Such a bot takes the PR again on its next try.
IDLE_LIMIT = timedelta(hours=6)
STICKY = '<!-- pr-bot -->'
STICKY_MARKER = re.compile(r'\A\s*<!-- pr-bot(?: sha=([0-9a-f]{7,40}))? -->')
LAPSED_COMMENT = 'Claim lapsed after 24 hours without activity, per the PR claims policy.'
ACTIVITY = re.compile(r'\n<!-- pr-claim activity=[0-9]+ -->')
STEP = re.compile(r'\n\n<!-- pr-step -->[^\n]*')  # what the bot is doing right now; gone once it has a result


def login(user):
    return ((user or {}).get('login') or '').casefold()


class ClaimError(Exception):
    pass


class ClaimLimit(ClaimError):
    pass


@dataclass(frozen=True)
class Claim:
    holder: str
    event: int
    assigned: datetime
    activity: datetime

    @property
    def expires(self):
        return self.activity + CLAIM_LAPSE


class Claims:
    def __init__(self, github, repo, operator, maintainers, cap=10, clock=lambda: datetime.now(timezone.utc)):
        self.github, self.repo = github, repo
        self.operator, self.maintainers = operator.casefold(), maintainers
        self.cap, self.clock = cap, clock
        self.lock = threading.Lock()

    def pages(self, endpoint):
        return [row for page in self.github('api', '--paginate', '--slurp', endpoint) for row in page]

    def issue_path(self, number):
        return f'repos/{self.repo}/issues/{number}'

    def assignees(self, issue):
        return {login(row) for row in issue['assignees']} & self.maintainers

    def claims(self, issue):
        assigned = self.assignees(issue)
        if not assigned:
            return []
        path = self.issue_path(issue['number'])
        timeline = self.pages(f'{path}/timeline?per_page=100')
        assignments, activity = {}, {}
        for row in timeline:
            kind = row['event']
            if kind in ('assigned', 'unassigned'):
                who = login(row.get('assignee'))
                if kind == 'assigned':
                    assignments[who] = (row['id'], stamp(row['created_at']))
                else:
                    assignments.pop(who, None)
            elif kind in ('commented', 'reviewed', 'head_ref_force_pushed'):
                who = login(row.get('user') or row.get('actor'))
                when = stamp(row.get('updated_at') or row.get('submitted_at') or row.get('created_at'))
                activity[who] = max(when, activity.get(who, when))
        # A just-written assignee may appear before its timeline event, or vice versa. Wait for both.
        if assignments.keys() & self.maintainers != assigned:
            raise ClaimError(f'PR #{issue["number"]} assignment changed while reading its timeline')
        found = []
        for who in assigned:
            event, since = assignments[who]
            found.append(Claim(who, event, since, max(since, activity.get(who, since))))
        if any(c.expires <= self.clock() for c in found) and issue['state'] == 'open':
            found = self.recent_pushes(issue['number'], found)
        return sorted(found, key=lambda claim: (claim.assigned, claim.event))

    def recent_pushes(self, number, claims):
        # Git commit metadata does not identify the account that pushed. Only count actor-attributed events.
        pr = self.github('api', f'repos/{self.repo}/pulls/{number}')
        head = pr['head']
        if not head.get('repo'):
            return claims
        repo = head['repo']['full_name']
        ref = f'refs/heads/{head["ref"]}'
        pushes = self.pages(f'repos/{repo}/events?per_page=100')
        activity = {claim.holder: claim.activity for claim in claims}
        for event in pushes:
            who = login(event.get('actor'))
            if event['type'] == 'PushEvent' and who in activity and event['payload']['ref'] == ref:
                activity[who] = max(activity[who], stamp(event['created_at']))
        return [replace(claim, activity=activity[claim.holder]) for claim in claims]

    def inspect(self, number):
        issue = self.github('api', self.issue_path(number))
        if 'pull_request' not in issue:
            raise ClaimError(f'#{number} is an issue, not a PR')
        return issue, self.claims(issue)

    def assigned_pull_requests(self, assignee='*'):
        rows = self.pages(f'repos/{self.repo}/issues?state=open&assignee={assignee}&per_page=100')
        return {row['number']: row for row in rows if 'pull_request' in row and self.assignees(row)}

    def list(self, assignee='*'):
        return [(number, self.claims(row)) for number, row in self.assigned_pull_requests(assignee).items()]

    def assign(self, number, method, logins):
        return self.github('api', '-X', method, f'{self.issue_path(number)}/assignees',
                           *(arg for who in logins for arg in ('-f', f'assignees[]={who}')))

    def take(self, number, *, steal=False):
        """Return the assignment and whether a previous claim lapsed. A refusal changes no live claim."""
        with self.lock:
            issue, claims = self.inspect(number)
            if issue['state'] != 'open':
                raise ClaimError(f'PR #{number} is closed')
            active = [claim for claim in claims if claim.expires > self.clock()]
            if len(claims) == 1 and active and active[0].holder == self.operator:
                return active[0], False
            if active and not steal:
                holders = ', '.join(claim.holder for claim in active)
                raise ClaimError(f'PR #{number} claimed by {holders}')
            count = sum(any(c.holder == self.operator and c.expires > self.clock() for c in existing)
                        for pr, existing in self.list(self.operator) if pr != number)
            if count >= self.cap:
                raise ClaimLimit(f'{self.operator} holds {count} PR claims (limit {self.cap})')
            if claims:
                # Count/lookups can take time. Check again before removing the old assignments.
                if self.inspect(number)[1] != claims:
                    raise ClaimError(f'PR #{number} claim changed during takeover')
                self.assign(number, 'DELETE', [claim.holder for claim in claims])
            added = self.assign(number, 'POST', [self.operator])
            if self.operator not in self.assignees(added):
                raise ClaimError(f'GitHub did not assign PR #{number} to {self.operator}')
            _, current = self.inspect(number)
            if len(current) > 1 and current[0].holder != self.operator:
                # Add is atomic but additive. Back out our own assignment if someone got there first.
                self.assign(number, 'DELETE', [self.operator])
            if len(current) != 1 or current[0].holder != self.operator:
                raise ClaimError(f'PR #{number} assignment contended; retry next tick')
            return current[0], bool(claims and not active)

    def require(self, number, claim):
        issue, current = self.inspect(number)
        if (len(current) != 1 or current[0].holder != self.operator or current[0].event != claim.event
                or current[0].expires <= self.clock()):
            raise ClaimError(f'PR #{number} claim lost or expired')
        if self.assignees(self.github('api', self.issue_path(number))) != self.assignees(issue):
            raise ClaimError(f'PR #{number} assignees changed before write')

    def release(self, number, *, missing_ok=False):
        issue = self.github('api', self.issue_path(number))
        if 'pull_request' not in issue:
            raise ClaimError(f'#{number} is an issue, not a PR')
        if self.operator not in self.assignees(issue):
            if missing_ok:
                return False
            raise ClaimError(f'PR #{number} is not assigned to {self.operator}')
        self.assign(number, 'DELETE', [self.operator])
        return True

    def release_mine(self):
        """Yield each released PR once. GitHub records the handover as an unassignment event."""
        for number, issue in self.assigned_pull_requests(self.operator).items():
            if self.operator in self.assignees(issue) and self.release(number, missing_ok=True):
                yield number


def gh_json(*args):
    done = subprocess.run(['gh', *args], capture_output=True, timeout=120, check=False)
    if done.returncode:
        said = done.stderr.decode(errors='replace').strip().splitlines()
        raise RuntimeError(said[-1] if said else f'gh exited {done.returncode}')
    return json.loads(done.stdout)


def remove_idle(github, repo, clock=lambda: datetime.now(timezone.utc)):
    """Remove every assignment on an open PR whose holder did nothing on it for IDLE_LIMIT. Returns an exit code.

    An hourly GitHub job runs this (.github/workflows/bot-status.yml): a bot that is switched off cannot give its own
    PRs back. Everyone assigned counts, not only maintainers, whose list the job's token may not read.
    """
    everyone = Claims(github, repo, '', frozenset(), clock=clock)
    rows = {row['number']: row for row in everyone.pages(f'repos/{repo}/issues?state=open&assignee=*&per_page=100')
            if 'pull_request' in row}
    everyone.maintainers = frozenset(login(who) for row in rows.values() for who in row['assignees'])
    failed = 0
    for number, row in rows.items():
        try:
            if all(claim.activity + IDLE_LIMIT > clock() for claim in everyone.claims(row)):
                continue
            # Read again right before the write: the holder may be back, or the PR closed or handed over.
            issue, claims = everyone.inspect(number)
            claims = everyone.recent_pushes(number, claims) if issue['state'] == 'open' else []
            idle = [claim for claim in claims if claim.activity + IDLE_LIMIT <= clock()]
            if idle:
                everyone.assign(number, 'DELETE', [claim.holder for claim in idle])
                for claim in idle:
                    print(f'PR #{number}: removed the assignment of {claim.holder}, idle since {claim.activity:%F %R} UTC')
        except ClaimError as exc:  # it changed while it was read: the next hourly run looks again
            print(f'PR #{number}: left alone: {exc}')
        except (RuntimeError, OSError, subprocess.SubprocessError, ValueError, KeyError) as exc:
            failed += 1
            print(f'PR #{number}: could not be checked: {exc}', file=sys.stderr)
    return 1 if failed else 0


def main(argv=None):
    if (sys.argv[1:] if argv is None else argv) == ['remove-idle']:
        return remove_idle(gh_json, repo_slug.current_slug())
    # Share the bot's token pin, maintainer resolution and sticky handling.
    from pr_bot import claims_cli
    return claims_cli(argv)


if __name__ == '__main__':
    raise SystemExit(main())
