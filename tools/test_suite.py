#!/usr/bin/env python3
"""Run the full unittest inventory in isolated processes, with no exclusions."""
import argparse
from concurrent.futures import ProcessPoolExecutor, as_completed
import http.client
import json
import multiprocessing
from multiprocessing.connection import wait
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import threading
import time
import traceback
import unittest
from unittest import mock


# Whole-tree fixtures, mutation sweeps and bot replays take more time per test than
# the usual small synthetic cases. Keep their observed costs spread across runners.
SHARD_WEIGHTS = {
    'test_pr_bot_replay.ChunkedReviewTests': 60,
    'test_pr_bot_replay.SmallFixTests': 100,
    'test_contrib.IntakeTests': 55,
    'test_match_gate.IntegratedRecordFirst': 160,
    'test_match_gate.IntegratedRecordSecond': 160,
    'test_match_gate.IntegratedRecordThird': 160,
    'test_match_gate.IntegratedRecordFourth': 160,
    'test_review_mutations.MutationFirst': 170,
    'test_review_mutations.MutationSecond': 170,
    'test_family_review': 230,
    'test_progress_svg': 150,
    'test_draft_worktrees': 125,
    'test_contrib_preflight': 95,
    'test_runners': 85,
    'test_target_hashes': 75,
}


def flatten(suite):
    for item in suite:
        if isinstance(item, unittest.TestSuite):
            yield from flatten(item)
        else:
            yield item


def inventory(root):
    tests = root / 'tests'
    loader = unittest.TestLoader()
    suite = loader.discover(str(tests), top_level_dir=str(tests))
    if loader.errors:
        raise ValueError('\n'.join(loader.errors))
    modules = {}
    for test in flatten(suite):
        cls = type(test)
        module = sys.modules[cls.__module__]
        group = cls.__module__
        if getattr(module, 'SHARD_TEST_CLASSES', False) and not any(
                hasattr(module, fixture) for fixture in ('setUpModule', 'tearDownModule')):
            group += '.' + cls.__qualname__
        modules.setdefault(group, []).append(test.id())
    return modules


def execute(root, ids, result):
    # The worker writes UTF-8 and is read as UTF-8: the Windows locale codec cannot decode every test
    # message, and a reader that fails there leaves no output at all and aborts the whole run.
    proc = subprocess.run([sys.executable, str(Path(__file__).resolve()), '--root', root,
                           '--worker', '--result', result], input=json.dumps(ids),
                          capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=root,
                          env=dict(os.environ, PYTHONIOENCODING='utf-8'))
    return proc.returncode, (proc.stdout or '') + (proc.stderr or ''), read_report(result)


def read_report(path):
    try:
        return json.loads(path.read_text())
    except (OSError, json.JSONDecodeError):
        return None


# A path in a failure line could name a contributor's home folder or a private input; it is replaced.
# An absolute path in quotes, as an OSError or a repr prints it, goes whole, spaces and all; an unquoted
# one goes up to the next space. An absolute path starts `/`, `C:\` or `\\`: a lone backslash is a repr's
# escape (`'one\ntwo'`), not a path.
# An unquoted path must start a word, so `tools/x/y.py`, a URL or `12/19/2026` keeps its text.
PATH_START = r'(?:[A-Za-z]:[\\/]|/|\\\\)'
QUOTED_PATH = re.compile(r'''(['"])''' + PATH_START + r'''(?:(?!\1)[^\n])*\1''')
PATH_TOKEN = re.compile(r'(?<![\w.~:/\\-])' + PATH_START + r'''[^\s'"<>|]*[\\/][^\s'"<>|]*''')
ANSI = re.compile(r'\x1b\[[0-9;]*m')  # Python 3.14's unittest colours tracebacks under FORCE_COLOR
TRACEBACK_HEADER = 'Traceback (most recent call last):'
LINE_LIMIT = 300
# GitHub keeps 10 error annotations per step and drops the rest unannounced. A shard names its first
# eight failures and then one line that counts the others, leaving room in case the runner's own
# "Process completed with exit code 1" counts against the same limit.
ANNOTATED_FAILURES = 8


def clip(text, limit=LINE_LIMIT):
    return text if len(text) <= limit else text[:limit - 3] + '...'


def clean(line):
    """One failure line as published: colour codes dropped, paths replaced, cut short."""
    line = ANSI.sub('', line).strip()
    return clip(PATH_TOKEN.sub('<path>', QUOTED_PATH.sub(r'\1<path>\1', line)))


def first_unindented(lines):
    # Frames, their source and caret lines, and a SyntaxError's location are indented; the exception
    # line is the first that is not. Later unindented lines are its message's diff or its notes.
    return next((line for line in lines if line.strip() and not line[0].isspace()), None)


def exception_line(exc):
    """`Type: first line of the message` from the exception object (`ExceptionGroup: grp (2 sub-exceptions)`)."""
    return first_unindented(''.join(traceback.format_exception_only(exc)).splitlines()) or type(exc).__name__


def failure_line(trace):
    """The first line of the final exception, parsed from unittest's formatted traceback.

    The fallback for a failure NamingResult did not see. Not the traceback's last line: an assertEqual of
    lists, dicts or long strings ends in a diff, and a note follows the exception, so the last line can be
    `?   ^` or `+ three`. Text is ambiguous where the object is not: an assertion message that quotes a
    child process's traceback has a later header, and an ExceptionGroup's lines are all indented.
    """
    lines = ANSI.sub('', trace or '').splitlines()
    starts = [i for i, line in enumerate(lines) if line.startswith(TRACEBACK_HEADER)]
    line = first_unindented(lines[starts[-1] + 1:] if starts else lines)
    return clean(line or next((line for line in reversed(lines) if line.strip()), 'no traceback'))


NO_SYMLINKS = 'this Windows account may not create symbolic links (Developer Mode is off)'


def lacks_symlinks(exc):
    """Whether the exception that stopped a test is itself Windows refusing a symbolic link (WinError 1314).
    A message that quotes the refusal, or another exception raised while handling it, is an ordinary failure: a test
    whose tool hides the refusal skips itself with repo_fixture.CAN_SYMLINK. In CI nothing is excused."""
    return (sys.platform == 'win32' and os.environ.get('GITHUB_ACTIONS') != 'true'
            and getattr(exc, 'winerror', None) == 1314)


class NamingResult(unittest.TextTestResult):
    """Keeps each failure's exception line, read from the exception itself rather than its formatted text."""

    def __init__(self, *args, **kwargs):
        super().__init__(*args, **kwargs)
        # By id(): a test or subtest stays alive in failures/errors, and subtests of one method compare equal.
        self.exception_lines = {}

    def name(self, test, err):
        try:
            self.exception_lines[id(test)] = exception_line(err[1])
        except Exception:  # naming a failure must never lose it; failure_line parses the text instead
            pass

    def addError(self, test, err):
        if lacks_symlinks(err[1]):
            self.addSkip(test, NO_SYMLINKS)
            return
        self.name(test, err)
        super().addError(test, err)

    def addFailure(self, test, err):  # a failed assertion is never excused, so the test of the rule always counts
        self.name(test, err)
        super().addFailure(test, err)

    def addSubTest(self, test, subtest, err):
        if err is not None and not issubclass(err[0], test.failureException) and lacks_symlinks(err[1]):
            self.addSkip(subtest, NO_SYMLINKS)
            return
        if err is not None:
            self.name(subtest, err)
        super().addSubTest(test, subtest, err)


def failures_of(result):
    """[{id, kind, line}] for each failed or errored test (an unexpected success counts as a failure)."""
    named = getattr(result, 'exception_lines', {})
    out = [dict(id=test.id(), kind=kind,
                line=clean(named[id(test)]) if id(test) in named else failure_line(trace))
           for kind, items in (('fail', result.failures), ('error', result.errors)) for test, trace in items]
    out += [dict(id=test.id(), kind='fail', line='unexpected success') for test in result.unexpectedSuccesses]
    return out


def _forbid_http(conn):
    raise AssertionError(f'unmocked HTTP connection in unit test: {conn.host}:{conn.port}')


def run_module(ids, result_path):
    started = time.monotonic()
    suite = unittest.defaultTestLoader.loadTestsFromNames(ids)
    with mock.patch.object(http.client.HTTPConnection, 'connect', _forbid_http), \
            mock.patch.object(http.client.HTTPSConnection, 'connect', _forbid_http):
        result = unittest.TextTestRunner(stream=sys.stdout, verbosity=2, resultclass=NamingResult).run(suite)
    result_path.write_text(json.dumps(dict(run=result.testsRun, skipped=len(result.skipped),
                                           no_symlinks=sum(why == NO_SYMLINKS for _, why in result.skipped),
                                           seconds=round(time.monotonic() - started, 1),
                                           failures=failures_of(result))))
    return 0 if result.wasSuccessful() else 1


def escape_data(text):
    """A GitHub workflow-command message: `%`, CR and LF are encoded so one failure stays one annotation."""
    return text.replace('%', '%25').replace('\r', '%0D').replace('\n', '%0A')


def escape_property(text):
    return escape_data(text).replace(':', '%3A').replace(',', '%2C')


def annotation(module, message):
    """One `::error` line, readable through the check-run annotations API while the run is still going."""
    return f'::error title={escape_property(module)}::{escape_data(message)}'


def inherited_worker(ids, result, log):
    with log.open('wb') as stream, open(os.devnull, 'rb') as empty:
        os.dup2(empty.fileno(), sys.stdin.fileno())
        os.dup2(stream.fileno(), sys.stdout.fileno())
        os.dup2(stream.fileno(), sys.stderr.fileno())
        for output in (sys.stdout, sys.stderr):
            output.reconfigure(encoding='utf-8', errors='replace')
        raise SystemExit(run_module(ids, result))


def module_results(modules, root, tmp, jobs):
    # The longest first, so none of them starts when the others are done.
    pending = iter(sorted(modules.items(), key=lambda item: -estimate(*item)))
    if 'fork' not in multiprocessing.get_all_start_methods() or threading.active_count() != 1:
        with ProcessPoolExecutor(max_workers=jobs) as pool:
            futures = {pool.submit(execute, str(root), ids, tmp / (module + '.json')): (module, ids)
                       for module, ids in pending}
            for future in as_completed(futures):
                module, ids = futures[future]
                try:
                    outcome = future.result()
                except Exception as exc:  # one broken module must not hide the others
                    outcome = 1, f'{type(exc).__name__}: {exc}\n', None
                yield module, ids, outcome
        return

    # The parent already imported the entire discovery inventory. Fork one fresh
    # child per test group so import side effects are preserved and tests stay isolated.
    ctx = multiprocessing.get_context('fork')
    active = {}
    try:
        while True:
            while len(active) < jobs and (item := next(pending, None)) is not None:
                module, ids = item
                result, log = tmp / (module + '.json'), tmp / (module + '.log')
                child = ctx.Process(target=inherited_worker, args=(ids, result, log))
                child.start()
                active[child.sentinel] = (module, ids, child, result, log)
            if not active:
                return
            for sentinel in wait(active):
                module, ids, child, result, log = active.pop(sentinel)
                child.join()
                code = child.exitcode
                child.close()
                output = log.read_text(encoding='utf-8', errors='replace') if log.is_file() else ''
                yield module, ids, (code, output, read_report(result))
    finally:
        for _, _, child, _, _ in active.values():
            if child.is_alive():
                child.terminate()
            child.join()
            child.close()


def estimate(name, ids):
    return max(len(ids), SHARD_WEIGHTS.get(name, 0)) + 5


def shard_modules(modules, index, count):
    """Partition modules and opt-in classes while preserving their fixtures and order."""
    if count < 1 or not 0 <= index < count:
        raise ValueError('require --shard-count > 0 and 0 <= --shard-index < --shard-count')
    if count == 1:
        return modules
    shards = [{} for _ in range(count)]
    weights = [0] * count
    estimates = {name: estimate(name, ids) for name, ids in modules.items()}
    for name in sorted(modules, key=lambda name: (-estimates[name], name)):
        shard = min(range(count), key=weights.__getitem__)
        shards[shard][name] = modules[name]
        weights[shard] += estimates[name]
    return shards[index]


def select_modules(modules, prefixes):
    """The test groups whose module name starts with one of `prefixes`; every group when there are none.

    For a run of one area (`--only test_pr_bot`), locally or in the Windows job. The Linux job passes no prefix and
    runs the whole inventory.
    """
    if not prefixes:
        return modules
    if any(not prefix.strip() for prefix in prefixes):
        raise ValueError('--only prefix must not be empty')
    unmatched = [prefix for prefix in prefixes
                 if not any(name.split('.', 1)[0].startswith(prefix) for name in modules)]
    if unmatched:
        raise ValueError(f'no test module starts with {", ".join(unmatched)}')
    return {name: ids for name, ids in modules.items() if name.split('.', 1)[0].startswith(tuple(prefixes))}


def run(root, jobs, listing=False, shard_index=0, shard_count=1, only=()):
    modules = inventory(root)
    discovered = sum(map(len, modules.values()))
    try:
        modules = select_modules(modules, only)
    except ValueError as exc:
        print(f'test_suite: {exc}', file=sys.stderr)
        return 2
    modules = shard_modules(modules, shard_index, shard_count)
    if listing:
        print(json.dumps(modules, indent=2))
        return 0
    expected = sum(map(len, modules.values()))
    started, total, skipped, failed, failures = time.monotonic(), 0, 0, False, []
    no_symlinks, times = 0, {}
    annotate = os.environ.get('GITHUB_ACTIONS') == 'true'
    # Module fixtures, class fixtures and their ordering stay inside one normal unittest run.
    with tempfile.TemporaryDirectory(prefix='test-suite-') as tmp:
        for module, ids, (code, output, report) in module_results(modules, root, Path(tmp), jobs):
            print(output, end='', flush=True)
            found = [dict(item, module=module) for item in (report or {}).get('failures') or ()]
            if report is None or code or report['run'] != len(ids):
                failed = True
                print(f'FAIL: {module}: worker exit {code}, expected {len(ids)} tests, '
                      f'report {report and {k: report[k] for k in ("run", "skipped")}}', flush=True)
                if not found:
                    found = [dict(module=module, id=module, kind='error',
                                  line=f'worker exit {code}; {report["run"] if report else 0} of {len(ids)} tests reported')]
            room = max(0, ANNOTATED_FAILURES - len(failures))
            failures += found
            if annotate:
                # Printed as each module finishes, so a failed shard says why before the whole run ends (#3128).
                for item in found[:room]:
                    print(annotation(module, f'{item["id"]}: {item["line"]}'), flush=True)
            if report:
                total += report['run']
                skipped += report['skipped']
                no_symlinks += report.get('no_symlinks', 0)
                times[module] = report.get('seconds', 0)
    failed |= total != expected
    seconds = time.monotonic()-started
    # A filtered run never overwrites the full run's report.
    report = root / (f'.local/test-suite-results-only-{shard_index}-of-{shard_count}.json' if only and shard_count > 1 else
                     '.local/test-suite-results-only.json' if only else
                     '.local/test-suite-results.json' if shard_count == 1 else
                     f'.local/test-suite-results-{shard_index}-of-{shard_count}.json')
    report.parent.mkdir(parents=True, exist_ok=True)
    report.write_text(json.dumps(dict(discovered=discovered, selected=expected, executed=total,
                                      shard_index=shard_index, shard_count=shard_count, only=list(only),
                                      skipped=skipped, failed=failed, failures=failures, module_seconds=times,
                                      jobs=jobs, seconds=seconds, python=sys.version.split()[0]), indent=2)+'\n')
    if annotate and len(failures) > ANNOTATED_FAILURES:
        rest = failures[ANNOTATED_FAILURES:]
        print(annotation('more failures', clip(f'{len(rest)} more failed or errored in this shard, listed before '
                                               f'the log\'s summary line: ' + ', '.join(item['id'] for item in rest),
                                               1000)), flush=True)
    if failures:
        print(f'\n{len(failures)} failed or errored:')
        for item in failures:
            print(f'- {item["id"]} ({item["kind"]}): {item["line"]}')
    print(f'\nRan {total} tests in {time.monotonic()-started:.3f}s; discovered {discovered}; '
          f'selected {expected}; shard {shard_index}/{shard_count}; module processes {jobs}')
    if times:
        slowest = sorted(times, key=lambda n: -times[n])[:8]
        print('slowest: ' + ', '.join(f'{name} {times[name]:.0f}s' for name in slowest))
    if no_symlinks:
        print(f'{no_symlinks} not run: {NO_SYMLINKS}; CI runs them')
    print('FAILED' if failed else f'OK (skipped={skipped})')
    return int(failed)


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--root', type=Path, default=Path.cwd())
    p.add_argument('--jobs', type=int, default=min(4, os.cpu_count() or 1))
    p.add_argument('--list', action='store_true')
    p.add_argument('--shard-index', type=int, default=0, help='zero-based CI shard (whole modules)')
    p.add_argument('--shard-count', type=int, default=1)
    p.add_argument('--only', action='append', default=[], metavar='PREFIX',
                   help='only test modules whose name starts with PREFIX (repeatable); shards split what is left')
    p.add_argument('--worker', action='store_true', help=argparse.SUPPRESS)
    p.add_argument('--result', type=Path, help=argparse.SUPPRESS)
    a = p.parse_args()
    # Worker output is forwarded as is; a console codec that lacks one of its characters must not stop the run.
    for stream in (sys.stdout, sys.stderr):
        if hasattr(stream, 'reconfigure'):
            stream.reconfigure(errors='replace')
    if a.jobs < 1:
        p.error('--jobs must be positive')
    if a.shard_count < 1 or not 0 <= a.shard_index < a.shard_count:
        p.error('require --shard-count > 0 and 0 <= --shard-index < --shard-count')
    root = a.root.resolve()
    os.chdir(root)
    sys.path.insert(0, str(root / 'tests'))
    if a.worker:
        ids = json.load(sys.stdin)
        # unittest discovery imports every module before running any test. Preserve that
        # import environment (including legacy path setup) in each isolated worker.
        inventory(root)
        return run_module(ids, a.result)
    return run(root, a.jobs, a.list, a.shard_index, a.shard_count, a.only)


if __name__ == '__main__':
    raise SystemExit(main())
