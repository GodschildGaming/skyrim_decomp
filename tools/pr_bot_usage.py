#!/usr/bin/env python3
"""Token use of the pr-bot's review calls: parse what each CLI reports, log it, and sum the log.

    python3 tools/pr_bot_usage.py [--since 24h] [--root CHECKOUT | --log FILE]

The bot appends one JSON line per model call to <checkout>/.local/pr-bot/usage.jsonl; this command only reads it.
Counting never decides a review: a report that cannot be parsed is logged with null counts and a reason.

`input_tokens` includes cached input, and `total_tokens` is input plus output. Reasoning is part of output.
"""
import argparse
import collections
import datetime
import json
import os
from pathlib import Path
import re
import sys
import threading
import time

ROOT = Path(__file__).resolve().parents[1]
LOG_NAME = 'usage.jsonl'
COUNTS = ('input_tokens', 'cached_input_tokens', 'cache_write_input_tokens', 'output_tokens',
          'reasoning_output_tokens', 'total_tokens')
# The bot names a review's output file pr<number>-<head>.txt, with -c<index> for one chunk of a large PR.
REVIEW_FILE = re.compile(r'pr(\d+)-([0-9a-f]{6,40})(?:-c(\d+))?\.txt')
# What `codex exec` prints on stderr without --json. It leaves cached input out.
CODEX_TEXT_TOTAL = re.compile(r'^tokens used\r?\n[ \t]*([0-9][0-9,]*)[ \t]*\r?$', re.M)
PERIOD = re.compile(r'(\d+)([mhd])')


def counts(**known):
    return {name: known.get(name) for name in COUNTS}


def whole(value):
    return value if isinstance(value, int) and not isinstance(value, bool) and value >= 0 else None


def json_objects(text):
    """The lines of `text` that are JSON objects."""
    for line in text.splitlines():
        if line.startswith('{'):
            try:
                value = json.loads(line)
            except ValueError:
                continue
            if isinstance(value, dict):
                yield value


def codex_errors(stdout, stderr):
    """The errors of a codex run as `ERROR...` lines: from stderr, and from the stdout events --json writes instead."""
    errors = [line for line in stderr.decode(errors='replace').splitlines() if line.startswith('ERROR')]
    for event in json_objects(stdout.decode(errors='replace')):
        if event.get('type') == 'error':
            message = event.get('message')
        elif event.get('type') == 'turn.failed' and isinstance(event.get('error'), dict):
            message = event['error'].get('message')
        else:
            continue
        if isinstance(message, str) and message.strip():
            errors.append('ERROR: ' + ' '.join(message.split()))
    return errors


def codex_usage(stdout, stderr):
    """(counts, reason): from the last `turn.completed` event of --json, else the stderr total."""
    for event in reversed(list(json_objects(stdout.decode(errors='replace')))):
        usage = event.get('usage')
        if event.get('type') != 'turn.completed' or not isinstance(usage, dict):
            continue
        given, made = whole(usage.get('input_tokens')), whole(usage.get('output_tokens'))
        if given is not None and made is not None:
            return counts(input_tokens=given, output_tokens=made, total_tokens=given + made,
                          cached_input_tokens=whole(usage.get('cached_input_tokens')),
                          cache_write_input_tokens=whole(usage.get('cache_write_input_tokens')),
                          reasoning_output_tokens=whole(usage.get('reasoning_output_tokens'))), None
    totals = CODEX_TEXT_TOTAL.findall(stderr.decode(errors='replace'))
    if totals:
        return counts(total_tokens=int(totals[-1].replace(',', ''))), 'text total only; it excludes cached input'
    return counts(), 'codex reported no usage'


def agy_usage(stdout):
    """(counts, ok_status, reason): parse `agy --output-format stream-json` result/usage events if present."""
    events = list(json_objects(stdout.decode(errors='replace')))
    result = None
    usage = None
    for event in events:
        if event.get('event') == 'result' and isinstance(event.get('result'), dict):
            result = event['result']
            if isinstance(result.get('usage'), dict):
                usage = result['usage']
        elif 'status' in event and ('response' in event or 'error' in event):
            result = event
            if isinstance(event.get('usage'), dict):
                usage = event['usage']
        elif isinstance(event.get('usage'), dict):
            usage = event['usage']
    status = str((result or {}).get('status') or '')
    ok_status = status == 'SUCCESS' and isinstance((result or {}).get('response'), str)
    err = None if ok_status else (status or 'missing result')
    if isinstance(usage, dict):
        given = whole(usage.get('input_tokens'))
        if given is None:
            given = whole(usage.get('inputTokens'))
        made = whole(usage.get('output_tokens'))
        if made is None:
            made = whole(usage.get('outputTokens'))
        if given is not None and made is not None:
            cached = whole(usage.get('cached_input_tokens'))
            if cached is None:
                cached = whole(usage.get('cachedInputTokens'))
            written = whole(usage.get('cache_write_input_tokens'))
            if written is None:
                written = whole(usage.get('cacheWriteInputTokens'))
            thought = whole(usage.get('reasoning_output_tokens'))
            if thought is None:
                thought = whole(usage.get('thinkingTokens'))
            return counts(input_tokens=given, cached_input_tokens=cached, cache_write_input_tokens=written,
                          output_tokens=made, reasoning_output_tokens=thought, total_tokens=given + made), ok_status, err
    reason = 'agy reported no usage'
    if err:
        reason = f'{err}; {reason}'
    return counts(), ok_status, reason


class TokenMeter:
    """Tokens since the last report and since this process started, for the poll's report line."""

    def __init__(self, clock=time.time):
        self.clock, self.lock = clock, threading.Lock()
        self.since = clock()
        self.window, self.total = collections.Counter(), collections.Counter()
        self.calls = collections.deque(maxlen=2000)  # (time it ended, seconds, ok, model), for the status board

    def add(self, entry):
        tokens = entry.get('total_tokens')
        with self.lock:
            self.calls.append((self.clock(), entry.get('wall_seconds') or 0, bool(entry.get('ok')), entry.get('model')))
            for tally in (self.window, self.total):
                tally.update(calls=1, tokens=tokens or 0, cached=entry.get('cached_input_tokens') or 0,
                             uncounted=int(tokens is None))

    def calls_since(self, when):
        with self.lock:
            return [call for call in self.calls if call[0] >= when]

    @staticmethod
    def words(tally):
        missing = f', {tally["uncounted"]} without a count' if tally['uncounted'] else ''
        return f'{tally["tokens"]} ({tally["cached"]} cached; calls: {tally["calls"]}{missing})'

    def report(self):
        """The window's totals and the running totals; the window then starts again."""
        with self.lock:
            minutes = (self.clock() - self.since) / 60
            line = f'model tokens in {minutes:.0f} min: {self.words(self.window)}; since start: {self.words(self.total)}'
            self.since, self.window = self.clock(), collections.Counter()
            return line


WRITE_LOCK = threading.Lock()


def append(log, entry):
    log = Path(log)
    log.parent.mkdir(parents=True, exist_ok=True)
    with WRITE_LOCK, open(log, 'a', encoding='utf-8') as handle:
        handle.write(json.dumps(entry) + '\n')


def record(meter, log, reviewer, model, effort, out, seconds, result=None, why=None):
    """Count and log one call; returns the line the bot prints. `result` is None for a call that never returned.

    Never raises: accounting does not decide a review.
    """
    try:
        usage, cost, reason = counts(), None, why
        ok = result is not None and result.returncode == 0
        if result is not None:
            try:
                if reviewer == 'codex':
                    usage, reason = codex_usage(result.stdout, result.stderr)
                elif reviewer == 'agy':
                    usage, ok_status, reason = agy_usage(result.stdout)
                    ok = ok and ok_status
                else:
                    reason = f'unknown reviewer ({reviewer})'
            except Exception as exc:  # whatever a CLI prints, the call is still logged
                reason = f'usage not parsed ({type(exc).__name__})'
            if result.returncode:
                reason = f'exit {result.returncode}' + (f'; {reason}' if reason else '')
        name = REVIEW_FILE.fullmatch(Path(out).name)
        entry = {'time': datetime.datetime.now(datetime.timezone.utc).isoformat(timespec='seconds'),
                 'reviewer': reviewer, 'model': model, 'effort': effort,
                 'pr': int(name[1]) if name else None, 'head': name[2] if name else None,
                 'chunk': int(name[3]) if name and name[3] else None,
                 'wall_seconds': round(seconds, 1), 'ok': ok, **usage, 'cost_usd': cost, 'reason': reason}
        meter.add(entry)
        where = f' pr {entry["pr"]}' if entry['pr'] else ''
        where += f' chunk {entry["chunk"]}' if entry['chunk'] is not None else ''
        tokens = (f'{entry["total_tokens"]} tokens' if entry['total_tokens'] is not None
                  else f'no token count ({reason})')
        line = f'usage: {reviewer} {model}{where}: {tokens}, {seconds:.0f}s'
        append(log, entry)
        return line
    except Exception as exc:
        return f'usage: {reviewer} call not recorded ({type(exc).__name__}: {str(exc)[:160]})'


def period(text):
    found = PERIOD.fullmatch(text)
    if not found or not int(found[1]):
        raise argparse.ArgumentTypeError('give a positive number with m, h or d, for example 30m, 24h or 7d')
    return int(found[1]) * {'m': 60, 'h': 3600, 'd': 86400}[found[2]]


def read_log(path):
    """([(end time as epoch seconds, entry)], number of unreadable lines)."""
    entries, bad = [], 0
    with open(path, encoding='utf-8', errors='replace') as handle:
        for line in handle:
            if not line.strip():
                continue
            try:
                entry = json.loads(line)
                entries.append((datetime.datetime.fromisoformat(entry['time']).timestamp(), entry))
            except (ValueError, KeyError, TypeError):
                bad += 1
    return entries, bad


def summary(entries, now, since=None):
    """The report lines. The hourly rate is over the period asked for, or over the log's age when that is shorter."""
    chosen = [(at, e) for at, e in entries if since is None or at >= now - since]
    if not chosen:
        return ['no model calls in this period']
    began = min(at - (e.get('wall_seconds') or 0) for at, e in entries)
    if since is not None:
        began = max(began, now - since)
    hours = max(now - began, 60) / 3600
    groups = collections.defaultdict(collections.Counter)
    for _, e in chosen:
        for key in ((str(e.get('reviewer')), str(e.get('model'))), ('all', '')):
            groups[key].update(calls=1, uncounted=int(whole(e.get('total_tokens')) is None),
                               **{name: whole(e.get(name)) or 0 for name in COUNTS})
    head = ('reviewer', 'model', 'calls', 'no count', 'input', 'cached', 'output', 'total', 'tokens/hour')
    rows = [head]
    for key in sorted(groups, key=lambda k: (k[0] == 'all', k)):
        t = groups[key]
        rows.append((*key, str(t['calls']), str(t['uncounted']), f'{t["input_tokens"]:,}',
                     f'{t["cached_input_tokens"]:,}', f'{t["output_tokens"]:,}', f'{t["total_tokens"]:,}',
                     f'{t["total_tokens"] / hours:,.0f}'))
    widths = [max(len(row[i]) for row in rows) for i in range(len(head))]
    return [f'rate over the last {hours:.2f} hours'] + [
        '  '.join(cell.ljust(w) if i < 2 else cell.rjust(w) for i, (cell, w) in enumerate(zip(row, widths)))
        for row in rows]


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--since', type=period, help='only calls that ended in this period, for example 30m, 24h or 7d')
    where = p.add_mutually_exclusive_group()
    where.add_argument('--root', type=Path, help='checkout holding .local (default $SR_BOT_ROOT, else this one)')
    where.add_argument('--log', type=Path, help='the usage log itself')
    a = p.parse_args(argv)
    log = a.log or Path(a.root or os.environ.get('SR_BOT_ROOT') or ROOT) / '.local/pr-bot' / LOG_NAME
    try:
        entries, bad = read_log(log)
    except OSError as exc:
        print(f'pr-bot usage: cannot read {log}: {exc.strerror}', file=sys.stderr)
        return 1
    print('\n'.join(summary(entries, time.time(), a.since)))
    if bad:
        print(f'unreadable lines skipped: {bad}')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
