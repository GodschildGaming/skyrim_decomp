#!/usr/bin/env python3
"""The PR bots' status board: one GitHub issue where every bot says what it runs and can be told to update.

Several people run bots, some under one login, and a bot that stopped updating looked like any other. Each running
bot now keeps one comment on the board issue (BOARD_ISSUE) up to date: its name, the revision it runs, the
revision it approved last, what it is doing about updates, and why the last update failed.

`/update` (every bot) or `/update NAME` as a comment on that issue, from an account with write access, makes a bot
look at origin/main now instead of waiting out a failed update's retry delay, and restart sooner once the new
revision is approved. It cannot name a revision or skip the start check that approves one (tools/pr_bot_deploy.py). The
bot answers in its own comment, after the restart, with the revision it then runs.

The posts come from the poll loop (tools/pr_bot.py), so a hung or stopped bot goes quiet. It cannot read `/update`
either. `python3 tools/bot_status.py check --post` runs hourly on GitHub (.github/workflows/bot-status.yml), not on
a bot host, and says on the same issue which bots are quiet or behind. It also deletes `/update` comments that are a
day old, so the board does not fill up with them.
"""
import argparse
import collections
import datetime
import json
import os
from pathlib import Path
import re
import secrets
import subprocess
import sys
import threading
import time

import bounded_run
import repo_slug

REPOSITORY = repo_slug.current_slug()
BOARD_ISSUE = 3534  # the board issue's number; SR_BOT_BOARD overrides it and 0 turns the board off
TICK_EVERY = 120  # seconds between looks at the board for a command
POST_EVERY = 900  # seconds between posts that only say "still here"
# Seconds a restart waits for running PRs. Another wait set by the operator holds until somebody asks with /update.
HURRIED_DRAIN = 3600
QUIET_AFTER = 3 * 3600  # a bot that has not posted for this long is reported
BEHIND_AFTER = 12 * 3600  # so is one that lacks a tools/ change that has been on main for this long
RETIRED_AFTER = 7 * 86400  # a bot quiet for this long is taken for retired and no longer reported
IDLE = 'No PR work'  # the first line of a summary with nothing in it
WORK_EVERY = 3600  # seconds between two summaries of what the bot spent its time on
COMMAND_KEPT = 86400  # a /update comment is deleted after this long; a running bot reads it within minutes
SHA = re.compile(r'[0-9a-f]{40}')
NAME = re.compile(r'[A-Za-z0-9][A-Za-z0-9_-]{0,31}')
COMMAND = re.compile(r'/update(?:[ \t]+([A-Za-z0-9][A-Za-z0-9_-]{0,31}))?[ \t]*')
MARK = re.compile(r'<!-- bot-status v1 (\{[^\n]*\}) -->')
WARNING_MARK = re.compile(r'<!-- bot-status-warning v1 (\{[^\n]*\}) -->')
WRITERS = ('admin', 'maintain', 'write')


def is_name(value):
    return isinstance(value, str) and NAME.fullmatch(value) is not None


def utc(seconds):
    return datetime.datetime.fromtimestamp(seconds, datetime.timezone.utc).strftime('%Y-%m-%d %H:%M UTC')


def parse_time(text):
    return datetime.datetime.fromisoformat(text.replace('Z', '+00:00')).timestamp()


def censor(text, roots=(), limit=200):
    """One line of an error for a public comment: the error itself, without host paths, tokens, addresses or long hex
    runs. `roots` are this host's own folders; they go first, whole, because their names may contain spaces."""
    text = ' '.join(str(text).split())
    for root in sorted({str(r) for r in (*roots, Path.home()) if len(str(r)) > 3}, key=len, reverse=True):
        for spelled in (root, root.replace('\\', '\\\\'), root.replace('\\', '/')):
            text = re.sub(re.escape(spelled) + r'(?=[\\/\s\'",;:)]|$)', '~/_', text, flags=re.I)
    text = re.sub(r'(?:\b[A-Za-z]:)?[\\/]+(?:Users|home)[\\/]+[^\\/\'",;:<>|]+(?=[\\/])', '~', text)
    text = re.sub(r'\b(?:gh[a-z]_|github_pat_|sk-)[A-Za-z0-9_-]+|\b(?:AIza|ya29\.|eyJ)[\w.-]{16,}|\b(?:org|proj|user|acct|req)[-_][A-Za-z0-9]{16,}'
                  r'|(?<=\bBearer )\S{20,}', '<token>', text, flags=re.I)
    # The name may be part of a longer one (`api_key`, `OPENAI_API_KEY`); lower-case words are an error code, not a key.
    named = r'(?<![A-Za-z0-9])((?:%s)\\?["\']?\s*[:=]\s*\\?["\']?)'
    text = re.sub(named % '(?:api|access|auth|refresh)?(?:key|token)|bearer|secret'
                  + r'(?!(?-i:[a-z]+(?:[_-][a-z]+)+)(?![\w.~+/-]))[\w.~+/-]{16,}', r'\1<token>', text, flags=re.I)
    text = re.sub(named % 'password|passwd|project_number' + r'[^\s"\'\\,;)}]+', r'\1<token>', text, flags=re.I)
    text = re.sub(r'(?:\b[A-Za-z]:|~)?[\\/][^\s\'",;)]+', '<path>', text)
    text = re.sub(r'[^\s@]+@[^\s@]+|\b\d{1,3}(?:\.\d{1,3}){3}\b|(?<![\w:])(?:[0-9A-Fa-f]{0,4}:){3,7}[0-9A-Fa-f]{1,4}\b',
                  '<address>', text)
    text = re.sub(r'\b[0-9a-fA-F]{16,}\b', lambda m: m[0][:10], text)
    text = re.sub(r'[`<>|]', lambda m: {'`': "'", '|': '/'}.get(m[0], m[0]), text)
    return re.sub(r'--+!?>+', '', text[:limit])


def link(sha):
    if not sha:
        return 'unknown'
    return f'[`{sha[:10]}`](https://github.com/{REPOSITORY}/commit/{sha})'


def minutes(seconds):
    return f'{seconds:.0f} s' if seconds < 120 else f'{seconds / 60:.0f} min'


def machine():
    """The host's load and free memory, as far as it tells."""
    parts = []
    try:
        parts.append(f'load {os.getloadavg()[2]:.1f} (15 min average) on {os.cpu_count()} cores')
    except (AttributeError, OSError):  # Windows has no load average
        parts.append(f'{os.cpu_count()} cores')
    try:
        info = dict(re.findall(r'^(\w+):\s+(\d+) kB', Path('/proc/meminfo').read_text(encoding='utf-8'), re.M))
        parts.append(f'{int(info["MemAvailable"]) / 2**20:.1f} of {int(info["MemTotal"]) / 2**20:.1f} GB memory free')
        used = int(info['SwapTotal']) - int(info['SwapFree'])
        parts.append(f'{used / 2**20:.1f} GB swapped out')
    except (OSError, KeyError, ValueError):  # Linux only
        pass
    return ', '.join(parts)


def booted():
    """When this computer was started (a time.time() value), or None when it does not tell."""
    try:
        if sys.platform == 'win32':
            import ctypes
            ticks = ctypes.windll.kernel32.GetTickCount64
            ticks.restype = ctypes.c_uint64
            return time.time() - ticks() / 1000
        if sys.platform == 'darwin':
            said = subprocess.run(['/usr/sbin/sysctl', '-n', 'kern.boottime'], capture_output=True, text=True, timeout=10)
            return float(re.search(r'sec = (\d+)', said.stdout)[1])
        return float(re.search(r'^btime (\d+)', Path('/proc/stat').read_text(encoding='utf-8'), re.M)[1])
    except Exception:  # noqa: BLE001 - it only adds a detail to one line
        return None


class WorkMeter:
    """How long the steps of the bot's PRs took lately, and the reviews that failed. Whoever posts the reasons of
    `failures` censors them first; the rest is step names and seconds."""

    def __init__(self, names, clock=time.time):
        self.names, self.clock, self.lock = names, clock, threading.Lock()
        self.steps = collections.deque(maxlen=5000)  # (time it ended, step, seconds)
        self.sleeps = collections.deque(maxlen=500)  # (time it ended, seconds)
        self.failures = collections.deque(maxlen=500)  # (time, the error of a failed review call)

    def add(self, step, seconds):
        with self.lock:
            self.steps.append((self.clock(), step, seconds))

    def review_failed(self, error):
        """Note the error of a review call; returns it, to be raised."""
        with self.lock:
            self.failures.append((self.clock(), str(error)))
        return error

    def failed_reviews(self, period=WORK_EVERY):
        """[(error, how often)] of the last `period` seconds, the most frequent first. Not censored."""
        now = self.clock()
        with self.lock:
            return collections.Counter(why for at, why in self.failures if at >= now - period).most_common()

    def slept(self, seconds):
        """The machine slept, or the whole bot was frozen, for `seconds` until now."""
        with self.lock:
            self.sleeps.append((self.clock(), seconds))

    def lines(self, running=(), calls=(), period=WORK_EVERY):
        """The summary. `running` are Progress entries, `calls` the review calls as (ended, seconds, ok, model)."""
        now = self.clock()
        with self.lock:
            recent = [step for step in self.steps if step[0] >= now - period]
            sleeps = [seconds for ended, seconds in self.sleeps if ended >= now - period]
        out, taken = [], {}
        for _, step, seconds in recent:
            taken.setdefault(self.names.get(step, step), []).append(seconds)
        if taken:
            out.append('Steps finished: ' + '; '.join(
                f'{name} {len(times)}x, {minutes(sum(times))} in all, longest {minutes(max(times))}'
                for name, times in sorted(taken.items(), key=lambda item: -sum(item[1]))))
        for entry in sorted(running, key=lambda entry: entry['started_at']):
            count = f' ({entry["done"]} of {entry["total"]} done)' if entry['total'] > 1 else ''
            out.append(f'Running: #{entry["pr"]}, {self.names.get(entry["stage"], entry["stage"])}{count}, for '
                       f'{minutes(now - entry["started_at"])}')
        if calls:
            times = sorted(call[1] for call in calls)
            failed = sum(not call[2] for call in calls)
            out.append(f'AI review calls ({", ".join(sorted({str(call[3]) for call in calls}))}): {len(calls)}, typically '
                       f'{minutes(times[len(times) // 2])}, longest {minutes(times[-1])}, {failed} failed')
        out = out or [IDLE]
        if sleeps:  # the times above can include it
            out.append(f'Computer asleep or bot frozen: {len(sleeps)}x, {minutes(sum(sleeps))} in all, longest '
                       f'{minutes(max(sleeps))}')
        return [*out, 'Machine: ' + machine()]


def work_line(line):
    """A work line as a bullet. An error's text goes in a code span, where it can mention nobody and link nothing."""
    head, error = re.fullmatch(r'(Failed review, \d+x: )?(.*)', line, re.S).groups()
    return f'- {head}`{error}`' if head else f'- {line}'


def render(row, now):
    """The bot's comment. `row` is also embedded as JSON, which is what `check` reads."""
    lines = [f'**{row["name"]}** (`{row["login"]}`)', '', '| | |', '|---|---|',
             f'| Runs | {link(row["running"])}, started {utc(row["started"])} |']
    if row.get('pinned') and row['pinned'] != row['running']:
        lines.append(f'| Approved, not running yet | {link(row["pinned"])} |')
    lines.append(f'| Updates | {row["state"]} |')
    if row.get('error'):
        lines.append(f'| Last update error | `{row["error"]}` |')
    if row.get('answer'):
        lines.append(f'| Last `/update` | {row["answer"]} |')
    if row.get('before'):
        lines.append(f'| Run before this one | `{row["before"]}` |')
    lines += [f'| Checked in | {utc(now)} |', '']
    if row.get('work'):
        lines += [f'The hour before {row["work_at"]}:', '', *map(work_line, row['work']), '']
    # Without a `>` no text in the row can close the comment early; `json.loads` gives it back.
    hidden = json.dumps(row, sort_keys=True).replace('>', '\\u003e')
    lines += [f'<!-- bot-status v1 {hidden} -->']
    return '\n'.join(lines)


def parse(body):
    """The row in a status comment, or None. Every field used later is checked here."""
    found = MARK.search(body or '')
    if not found:
        return None
    try:
        row = json.loads(found[1])
    except ValueError:
        return None
    if (not isinstance(row, dict) or not is_name(row.get('id')) or not is_name(row.get('name'))
            or not (row.get('running') is None or SHA.fullmatch(str(row['running'])))):
        return None
    return row


def board_issue(env):
    value = env.get('SR_BOT_BOARD', '').strip()
    return int(value) if value.isdigit() else BOARD_ISSUE


def author(comment):
    return (comment.get('user') or {}).get('login') or ''


class Board:
    """One bot's side of the board. `tick` runs on its own thread; the poll loop reads `hurry` and `restart`.

    `api(method, path, payload)` returns parsed JSON. `watcher` is the MainWatcher, or None when nothing updates this
    bot while it runs; `mode` then says why ('held', 'manual' or 'restart': a restart alone fetches new tools). Only
    'restart' may exit to update, so it is for a bot whose supervisor starts it again. `summary()` returns the lines
    on what the bot spent the last hour on; it is asked every WORK_EVERY seconds. `roots` are the bot's own folders
    beside `work`, and `publish(text)` censors the reason a process ends the way the bot's other public errors are.
    """

    def __init__(self, api, issue, login, work, running, watcher=None, mode='auto', name=None, clock=time.time,
                 log=print, summary=None, roots=(), publish=str):
        self.summary, self.work, self.summed = summary, None, clock()
        self.saving = threading.Lock()
        self.api, self.issue, self.login, self.running = api, issue, login, running
        self.watcher, self.mode, self.clock, self.log = watcher, mode, clock, log
        self.roots, self.publish = [work, getattr(watcher, 'source', work), *roots], publish
        self.path = Path(work) / 'bot-status.json'
        try:
            saved = json.loads(self.path.read_text(encoding='utf-8'))
            self.saved = saved if isinstance(saved, dict) else {}
        except (OSError, ValueError):
            self.saved = {}
        if not is_name(self.saved.get('id')):
            self.saved = {'id': secrets.token_hex(3)}
        if self.saved.get('issue') != issue:  # the board moved: its comment and commands are on the new issue
            self.saved = {'id': self.saved['id'], 'issue': issue}
        self.name = name if is_name(name) else f'bot-{self.saved["id"]}'
        kept = self.saved.get('work'), self.saved.get('work_at')  # the summary the process before this one left
        if isinstance(kept[0], list) and all(isinstance(line, str) for line in kept[0]) and isinstance(kept[1], str):
            self.work = dict(work=kept[0], work_at=kept[1])
        self.started = clock()
        self.before = self.last_run()  # how the process before this one ended
        self.first_save = True
        self.hurry = False  # a /update is open: the next drain is short
        self.restart = False  # the poll loop should drain and exit, since only a restart updates this bot
        self.opened = False  # whether this process has acted on the saved request
        self.looks_wanted = None
        self.since = None
        self.ticked = None
        self.posted, self.posted_key, self.trouble = None, None, None

    def save(self, **changes):
        """Write the state with `changes` (None removes a key). Memory changes only once the file has: a failed save
        leaves everything for the next tick."""
        with self.saving:  # a forced restart keeps its last summary while a tick may still run
            saved = {key: value for key, value in {**self.saved, **changes}.items() if value is not None}
            temporary = self.path.with_suffix('.tmp')
            temporary.parent.mkdir(parents=True, exist_ok=True)
            temporary.write_text(json.dumps(saved, indent=1), encoding='utf-8')
            temporary.replace(self.path)
            self.saved = saved

    def last_run(self):
        """How the process before this one ended, or None. `alive` is when it last checked in, `ended` what it said."""
        ended, alive = self.saved.get('ended'), self.saved.get('alive')
        if isinstance(ended, str):
            return censor(ended, self.roots, limit=400)
        if not isinstance(alive, (int, float)):
            return None
        boot = booted()
        why = (f'the computer was restarted {utc(boot)}' if boot is not None and boot > alive else
               'it was stopped from outside or crashed; the computer was not restarted since' +
               (' (Windows does not count a shutdown and power-on as a restart)' if sys.platform == 'win32' else '')
               if boot is not None else
               'it was stopped from outside, it crashed, or the computer went off')
        return f'ended without a word after {utc(alive)}: {why}'

    def note_alive(self):
        """Keep the time on disk, so that the next process can say when this one was cut off."""
        changes = dict(ended=None) if self.first_save else {}
        self.save(alive=int(self.clock()), **changes)
        self.first_save = False

    def end(self, why):
        """Leave the next process the reason this one ends. Never raises."""
        try:
            try:
                why = self.publish(why)
            except Exception as exc:  # noqa: BLE001 - it still ended on purpose, and the next process should say so
                self.log(f'board: {censor(f"{type(exc).__name__}: {exc}", self.roots)}', file=sys.stderr, flush=True)
                why = 'for a reason that could not be shown'
            self.save(ended=f'ended {utc(self.clock())}: {why}')
            self.first_save = False  # a check-in still under way must not remove it
        except Exception as exc:  # noqa: BLE001 - the board is an extra; the bot is on its way out
            self.log(f'board: {censor(f"{type(exc).__name__}: {exc}", self.roots)}', file=sys.stderr, flush=True)

    def due(self):
        return self.ticked is None or self.clock() - self.ticked >= TICK_EVERY

    def act(self):
        """Act once on the saved request: a new one, or one an earlier process left when it exited."""
        request = self.saved.get('request')
        if self.opened or not isinstance(request, dict):
            return
        if self.running and self.running != request.get('from'):
            self.close(f'updated from {link(request.get("from"))} to {link(self.running)}, restarted '
                       f'{utc(self.started)}')
        elif request.get('restarted'):
            self.close(f'restarted {utc(self.started)}, but still runs {link(self.running)}')
        elif self.watcher is not None:
            # Look at main again at once; one look may already be under way, so only the second one counts.
            self.watcher.retry_now()
            self.looks_wanted = self.watcher.looks + 2
            self.hurry = True
        elif self.mode == 'restart':
            self.ask_restart()
        else:
            self.close('not possible: ' + self.state(False))
        self.opened = True

    def ask_restart(self):
        """Restart once for this request: it is noted first, so a restart that changes nothing cannot repeat."""
        self.save(request={**self.saved['request'], 'restarted': True})
        self.hurry = self.restart = True

    def close(self, outcome):
        request = self.saved['request']
        self.save(request=None, answer=f'by `{request.get("by")}`, {request.get("at")}: {outcome}')
        self.looks_wanted = None

    def read_commands(self):
        """Take the newest unhandled `/update` for this bot from an account with write access."""
        since = self.since or datetime.datetime.fromtimestamp(
            self.clock() - RETIRED_AFTER, datetime.timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')
        rows = board_comments(self.api, self.issue, since)
        if self.saved.get('handled') is None:
            # A first start (or a lost state file): what was asked before it is answered by having started.
            self.save(handled=max([row['id'] for row in rows], default=0))
        accepted, handled = None, self.saved['handled']
        for row in sorted(rows, key=lambda row: row['id']):
            command = COMMAND.fullmatch((row.get('body') or '').strip())
            if not command or row['id'] <= handled:
                continue
            wanted = (command[1] or '').casefold()
            # An edited comment may be someone else's words under this login, so it is not a command.
            if (row['created_at'] == row['updated_at'] and not row.get('performed_via_github_app')
                    and wanted in ('', self.name.casefold(), self.saved['id'])):
                by = author(row)
                try:
                    access = self.api('GET', f'collaborators/{by}/permission', None).get('permission') if by else None
                except LookupError:  # no such account any more
                    access = None
                if access in WRITERS:
                    accepted = dict(id=row['id'], by=by, at=utc(parse_time(row['created_at'])))
            handled = row['id']
        # Only now: a permission lookup that failed above leaves every command for the next look. The request and the
        # mark that it was read go in one save, before anything is done: it is neither lost nor acted on twice.
        if accepted:
            self.save(handled=handled, request={**accepted, 'from': self.running})
            self.opened = False
            self.log(f'board: /update from {accepted["by"]}', flush=True)
        elif handled != self.saved['handled']:
            self.save(handled=handled)
        if rows:
            self.since = max(row['updated_at'] for row in rows)

    def state(self, draining):
        watcher = self.watcher
        if draining:
            return 'restarting: finishing the running PRs, then starting on the approved revision'
        if watcher is None:
            return {'held': 'held on this revision by its operator (`SR_BOT_WATCH_MAIN=0`)',
                    'restart': 'only at a restart'}.get(self.mode, 'automatic updates are not set up on this host')
        if watcher.checking:
            return f'switching to {link(watcher.checking)}'
        if watcher.last_result == 'failed':
            return 'the last update failed; it is retried'
        if watcher.last_result == 'unreachable':
            return 'cannot read `main`'
        pinned = watcher.pinned()
        if pinned and self.running and pinned != self.running:
            return 'an update is approved; it starts when no PR is running, and the bot takes no new PR for it from three hours after its start'
        return 'up to date' if watcher.last_result == 'current' else 'checking `main`'

    def settle(self, draining):
        """Answer an open request that needs no restart, or whose update failed (it stays open for the retry)."""
        if self.looks_wanted is None or draining or self.watcher is None or self.watcher.looks < self.looks_wanted:
            return
        pinned = self.watcher.pinned()
        if self.watcher.last_result == 'current' and pinned and self.running and pinned != self.running:
            self.ask_restart()  # approved earlier, but this process runs something else
        elif self.watcher.last_result == 'current':
            self.hurry = False
            self.close(f'nothing newer to run; {link(self.running)} has every change on `main` that affects the bot')

    def tick(self, draining=False):
        """Read commands and post when something changed or the last post is old. Never raises."""
        self.ticked = self.clock()
        trouble = None
        # Each step on its own: a bot that cannot read commands still says that it is alive.
        for step in (self.note_alive, self.read_commands, self.act, lambda: self.settle(draining), self.refresh_work,
                     lambda: self.post(draining)):
            try:
                step()
            except Exception as exc:  # the board is an extra; the poll must not die of it
                trouble = trouble or censor(f'{type(exc).__name__}: {exc}', self.roots)
        if trouble and trouble != self.trouble:
            self.log(f'board: {trouble}', file=sys.stderr, flush=True)
        self.trouble = trouble

    def refresh_work(self):
        """A new summary once an hour, so the comment's edit history shows where each hour went."""
        now = self.clock()
        if self.summary is None or now - self.summed < WORK_EVERY:
            return
        self.sum_up(now, self.summary())

    def sum_up(self, now, lines):
        self.summed = now
        self.work = dict(work=[censor(line, self.roots, limit=1000) for line in lines], work_at=utc(now))
        self.save(**self.work)

    def keep_work(self):
        """Leave a last summary for the next process, which posts it at its first check-in. Never raises."""
        try:
            if self.summary is None:
                return
            now, lines = self.clock(), list(self.summary())
            if self.work is not None and now - self.started < WORK_EVERY and lines[:1] == [IDLE]:
                return  # a bot that restarts again before it did anything keeps the summary it was left
            self.sum_up(now, [*lines, 'The bot stopped here; the next summary comes about an hour after it started again'])
        except Exception as exc:  # noqa: BLE001 - the board is an extra; the restart must go on
            self.log(f'board: {censor(f"{type(exc).__name__}: {exc}", self.roots)}', file=sys.stderr, flush=True)

    def row(self, draining):
        request = self.saved.get('request')
        answer = (f'by `{request["by"]}`, {request["at"]}: working on it' if isinstance(request, dict)
                  else self.saved.get('answer'))
        error = self.watcher.last_error if self.watcher is not None else None
        return dict(id=self.saved['id'], name=self.name, login=self.login, running=self.running,
                    started=int(self.started), pinned=self.watcher.pinned() if self.watcher is not None else None,
                    state=self.state(draining), error=censor(error, self.roots) if error else None, answer=answer,
                    **({'before': self.before} if self.before else {}), **(self.work or {}))

    def post(self, draining):
        row = self.row(draining)
        now = self.clock()
        if row == self.posted_key and now - self.posted < POST_EVERY:
            return
        payload = {'body': render(row, now)}
        comment = self.saved.get('comment') or self.find_comment()
        if comment:
            try:
                self.api('PATCH', f'issues/comments/{comment}', payload)
            except LookupError:  # someone deleted it
                comment = None
        if not comment:
            comment = self.api('POST', f'issues/{self.issue}/comments', payload)['id']
        if comment != self.saved.get('comment'):
            self.save(comment=comment)
        self.posted, self.posted_key = now, row

    def say_stalled(self, part, since):
        """The public line of the stall watchdog (bot_stall.py), from its thread: it needs no poll loop and no tick."""
        body = (f'**{self.name}**: {part} has made no progress since {utc(since)}. A stack snapshot is in the bot\'s '
                'log; its operator should save it before a restart.')
        self.api('POST', f'issues/{self.issue}/comments', {'body': body})

    def find_comment(self):
        """This bot's comment when only the state file's comment number was lost."""
        for row in board_comments(self.api, self.issue):
            status = parse(row.get('body'))
            if status and status['id'] == self.saved['id'] and author(row).casefold() == self.login.casefold():
                return row['id']
        return None


def board_comments(api, issue, since=None):
    rows, page = [], 1
    while True:
        got = api('GET', f'issues/{issue}/comments?per_page=100&page={page}' + (f'&since={since}' if since else ''), None)
        rows += got
        if len(got) < 100:
            return rows
        page += 1


def gh_api(run=subprocess.run):
    """`api(method, path, payload)` over the gh CLI. A missing object is a LookupError."""
    def api(method, path, payload):
        argv = ['gh', 'api', '-X', method, f'repos/{REPOSITORY}/{path}']
        if payload is not None:
            argv += ['--input', '-']
        done = run(argv, input=json.dumps(payload).encode() if payload is not None else None, timeout=60, check=False)
        if done.returncode:
            said = done.stderr.decode(errors='replace').strip()
            if 'HTTP 404' in said:
                raise LookupError(path)
            raise RuntimeError(f'{method} {path.split("?")[0]} failed: {said.splitlines()[-1] if said else "no message"}')
        return json.loads(done.stdout) if done.stdout.strip() else None
    return api


def problems(rows, contains, now):
    """[(id, name, login, what)] for the bots to report. `rows` are board comments, `contains(sha)` says whether a
    revision has every tools/ change older than BEHIND_AFTER (None: could not tell)."""
    found = []
    for comment in rows:
        row = parse(comment.get('body'))
        login = author(comment)
        if (not row or comment.get('author_association') not in ('OWNER', 'MEMBER', 'COLLABORATOR')
                or str(row.get('login')).casefold() != login.casefold()):
            continue
        quiet = now - parse_time(comment['updated_at'])
        if quiet > RETIRED_AFTER:
            continue
        if quiet > QUIET_AFTER:
            found.append((row['id'], row['name'], login, f'has not checked in for {quiet / 3600:.0f} hours'))
        elif row['running'] and contains(row['running']) is False:
            found.append((row['id'], row['name'], login, f'runs {link(row["running"])}, which lacks a bot change that '
                          f'has been on `main` for over {BEHIND_AFTER // 3600} hours'))
    return found


def warning(found, now):
    marker = f'<!-- bot-status-warning v1 {json.dumps({"ids": sorted(row[0] for row in found)})} -->'
    if not found:
        return f'All bots on this board are checking in and up to date (checked {utc(now)}).\n\n{marker}'
    lines = ['**These bots need a look**', '']
    lines += [f'- **{name}** (`{login}`) {what}.' for _, name, login, what in found]
    lines += ['', 'A bot that is behind but still checks in can be told to retry with `/update NAME`. A quiet bot cannot '
              'read that: its operator has to restart it (docs/pr-bot-service.md).', '', f'Checked {utc(now)}.', '', marker]
    return '\n'.join(lines)


def drop_old_commands(api, comments, now):
    """Delete `/update` comments older than COMMAND_KEPT; any other comment stays. A bot keeps the request it took in
    its own state file, so it still answers after the comment is gone. One that was down the whole time misses the
    command, but it starts on the newest approved revision anyway. A comment that cannot be deleted does not keep the
    others; the error is raised at the end."""
    failed = []
    for row in comments:
        if COMMAND.fullmatch((row.get('body') or '').strip()) and now - parse_time(row['created_at']) > COMMAND_KEPT:
            try:
                api('DELETE', f'issues/comments/{row["id"]}', None)
            except LookupError:  # someone else deleted it
                pass
            except (RuntimeError, subprocess.SubprocessError) as exc:
                failed.append(f'comment {row["id"]}: {exc}')
    if failed:
        raise RuntimeError(f'{len(failed)} old /update comment(s) could not be deleted; first: {failed[0]}')


def check(api, issue, now, post=False, out=print):
    """Report quiet and outdated bots. A newly affected bot gets a new comment, so watchers of the issue are told.
    With `post`, old `/update` comments are deleted too."""
    comments = board_comments(api, issue)
    until = datetime.datetime.fromtimestamp(now - BEHIND_AFTER, datetime.timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')
    due = api('GET', f'commits?sha=main&path=tools&per_page=1&until={until}', None)
    known = {}

    def contains(sha):
        if sha not in known:
            try:
                known[sha] = not due or api('GET', f'compare/{due[0]["sha"]}...{sha}?per_page=1', None)[
                    'status'] in ('ahead', 'identical')
            except LookupError:  # a revision that is not on GitHub: hand-deployed, so nobody can say
                known[sha] = None
        return known[sha]

    found = problems(comments, contains, now)
    text = warning(found, now)
    out(text)
    if not post:
        return found
    previous = [row for row in comments if WARNING_MARK.search(row.get('body') or '')
                and author(row) == 'github-actions[bot]']
    last = previous[-1] if previous else None
    told = set(json.loads(WARNING_MARK.search(last['body'])[1])['ids']) if last else set()
    if {row[0] for row in found} - told:
        api('POST', f'issues/{issue}/comments', {'body': text})
        for row in previous:
            api('DELETE', f'issues/comments/{row["id"]}', None)
    elif last and (found or told):
        api('PATCH', f'issues/comments/{last["id"]}', {'body': text})
    drop_old_commands(api, comments, now)  # last, so that a failure here costs no warning
    return found


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('command', choices=['check'])
    parser.add_argument('--post', action='store_true', help='write the result to the board issue')
    args = parser.parse_args(argv)
    issue = board_issue(os.environ)
    if not issue:
        print('bot-status: the board is off (no issue number)')
        return 0

    def run(argv, **options):
        return bounded_run.run(argv, capture_output=True, **options)
    check(gh_api(run), issue, time.time(), args.post)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
