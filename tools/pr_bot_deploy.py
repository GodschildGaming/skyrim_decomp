#!/usr/bin/env python3
"""Replay a candidate in a scratch checkout before pinning it for the PR bot."""
import argparse
import contextlib
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import threading
import time

import bounded_run


DRY_RUN_TIMEOUT = 300  # seconds; override with SR_BOT_DRY_RUN_TIMEOUT
PIPE_DRAIN = 10  # seconds to read what is left after the replay exits; a surviving grandchild can hold a pipe open
NOTHING_RAN_EXIT = 75  # the dry run's exit status when every sampled PR was skipped for a temporary reason
REPLAY_RETRY_AFTER = 600  # seconds before a skipped revision is replayed again
REFUSED_RETRY_AFTER = 1800  # seconds before a failed/refused revision is replayed again


class ReplaySkipped(ValueError):
    """The replay ran no PR, so the candidate is neither approved nor refused."""


def dry_run_timeout_from_env(env=None):
    """Seconds one replay may take: SR_BOT_DRY_RUN_TIMEOUT, else the default."""
    value = int((os.environ if env is None else env).get('SR_BOT_DRY_RUN_TIMEOUT') or DRY_RUN_TIMEOUT)
    if value < 1:
        raise ValueError('SR_BOT_DRY_RUN_TIMEOUT must be positive')
    return value


def write_pin(pin, sha):
    pin.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.NamedTemporaryFile(mode='w', encoding='utf-8', dir=pin.parent, delete=False) as tmp:
        temporary = Path(tmp.name)
        tmp.write(sha + '\n')
    try:
        temporary.replace(pin)
    finally:
        temporary.unlink(missing_ok=True)


def dry_run_reason(stdout, stderr, returncode):
    """One-line reason extracted from a failed dry-run replay for loud deploy logs."""
    failed = [line.strip() for line in (stdout or '').splitlines() if 'FAILED ' in line]
    if failed:
        return '; '.join(failed[:3])[:400]
    for stream in (stderr, stdout):
        lines = [line.strip() for line in (stream or '').splitlines() if line.strip()]
        if lines:
            return lines[-1][:400]
    return f'exit {returncode}'


def run_echoed(argv, timeout):
    """subprocess.run with captured output that is also printed line by line as it arrives.

    A replay can take minutes, and a service stop during it must not lose what it already said.
    """
    def pump(pipe, target, kept):
        with pipe:
            for line in pipe:
                kept.append(line)
                # A failed echo must not stop the reading, or the child blocks on a full pipe.
                with contextlib.suppress(OSError, ValueError):
                    target.write(line if line.endswith('\n') else line + '\n')
                    target.flush()

    process = subprocess.Popen(argv, stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True, errors='replace')
    stdout, stderr = [], []
    readers = [threading.Thread(target=pump, args=args, daemon=True)
               for args in ((process.stdout, sys.stdout, stdout), (process.stderr, sys.stderr, stderr))]
    for reader in readers:
        reader.start()
    try:
        process.wait(timeout=timeout)
    finally:
        if process.poll() is None:
            process.kill()
            process.wait()
        for reader in readers:
            reader.join(PIPE_DRAIN)
    return subprocess.CompletedProcess(argv, process.returncode, ''.join(stdout), ''.join(stderr))


def drop_worktree(source, code):
    """Forget the replay's checkout, whose files Python has deleted. Never raises an error of its own: the result of the
    replay stands. (`git worktree remove` used to delete the files too, with a time limit; a Windows bot then lost an
    update that had passed, WinError 145.)"""
    if code.parent.exists():
        print(f'could not delete all of {code.parent}; delete it by hand', file=sys.stderr, flush=True)
    if code.exists():
        return  # git would delete the files itself, with a time limit
    try:
        # Twice --force: an interrupted `git worktree add` leaves the entry locked.
        bounded_run.run(['git', '-C', str(source), 'worktree', 'remove', '--force', '--force', str(code)],
                        capture_output=True, timeout=120)
    except (OSError, subprocess.SubprocessError) as exc:
        print(f'could not drop the worktree entry of {code}: {type(exc).__name__}', file=sys.stderr, flush=True)


def deploy(revision, root, source, python, pin=None, sample_limit=10, allow_stale=False, label=None,
           dry_run_timeout=DRY_RUN_TIMEOUT):
    def git(*args, check=True, quiet=False):
        return bounded_run.run(['git', '-C', str(source), *map(str, args)], check=check,
                               capture_output=quiet, text=True, timeout=120)

    if git('fetch', '-q', 'origin', revision, check=False, quiet=True).returncode:
        git('fetch', '-q', 'origin', check=False, quiet=True)
    sha = git('rev-parse', '--verify', f'{revision}^{{commit}}', quiet=True).stdout.strip()
    git('fetch', '-q', 'origin', 'main', check=False, quiet=True)
    main = git('rev-parse', '--verify', '-q', 'refs/remotes/origin/main^{commit}', check=False, quiet=True)
    if main.returncode == 0 and git('merge-base', '--is-ancestor', main.stdout.strip(), sha, check=False).returncode:
        if not allow_stale:
            raise ValueError(f'{sha} does not contain origin/main; deploy origin/main or pass --allow-stale')
        print(f'warning: {sha} does not contain origin/main', file=sys.stderr, flush=True)
    code = None
    try:
        with tempfile.TemporaryDirectory(prefix='pr-bot-deploy-', ignore_cleanup_errors=True) as tmp:
            scratch = Path(tmp).resolve()  # git keeps the resolved path
            code = scratch / 'code'
            git('worktree', 'add', '-q', '--detach', code, sha)
            argv = [str(python), '-u', str(code / 'tools/pr_bot.py'), '--dry-run', '--root', str(root),
                    '--work', str(scratch / 'work'), '--sample-limit', str(sample_limit)]
            seed = root / '.local/pr-bot/state'
            if seed.is_dir():
                argv.extend(['--seed-state', str(seed)])
            print(f'dry run of {sha}: {sample_limit} recent PRs plus saved bot errors', flush=True)
            try:
                done = run_echoed(argv, dry_run_timeout)
            except subprocess.TimeoutExpired:
                raise ValueError(
                    f'dry run of {sha[:12]} timed out after {dry_run_timeout}s; candidate was not deployed'
                ) from None
            if done.returncode == NOTHING_RAN_EXIT:
                raise ReplaySkipped(f'dry run of {sha[:12]} ran no PR; candidate was not deployed')
            if done.returncode:
                reason = dry_run_reason(done.stdout, done.stderr, done.returncode)
                raise ValueError(f'dry run of {sha[:12]} failed ({reason}); candidate was not deployed')
    finally:
        if code is not None:
            drop_worktree(source, code)
    if pin is not None:
        write_pin(pin, sha)
        print(f'pinned {sha}; the bot can restart on the approved revision', flush=True)
    else:
        git('checkout', '-q', '--detach', sha)
        if label and hasattr(os, 'getuid'):
            subprocess.run(['launchctl', 'kickstart', '-k', f'gui/{os.getuid()}/{label}'], check=True)
        print(f'deployed {sha}', flush=True)


NON_BOT_EXACT = frozenset((
    'README.md',
    'LEADERBOARD.md',
    'data/progress.json',
    'data/contributors.json',
    'data/costs.json',
    'data/drafter-claims.json',
    'data/ready-queue.json',
    'docs/progress.svg',
    'docs/progress-map.svg',
    'docs/progress-trend.svg',
    'docs/leaderboard.svg',
    'docs/summary.svg',
    'docs/cookbook-hits.json',
))

NON_BOT_PREFIXES = (
    'reports/',
    'drafts/',
    'data/giveups/',
    'data/target-hashes/',
    'docs/cookbook-notes/',
    'docs/milestones/',
    'site/',
)


def affects_bot(path):
    """True when a changed repo path can affect the PR bot's own code, checks or review policy."""
    if path in NON_BOT_EXACT or path.startswith(NON_BOT_PREFIXES):
        return False
    if path.startswith('reconstruction/') and not path.startswith('reconstruction/recipes/'):
        return False
    if path.startswith('data/ready-queue-part-') and path.endswith('.json'):
        return False
    return True


def needs_deploy(source, pinned, candidate, run=subprocess.run, git_bin='git', env=None):
    """True when candidate differs from pinned in any file that can affect the bot or its checks.

    Fails safe (True) when there is no pin yet or git cannot list the diff.
    """
    if not pinned:
        return True
    if candidate == pinned:
        return False
    kwargs = dict(capture_output=True, text=True, timeout=120)
    if env is not None:
        kwargs['env'] = env
    done = run([git_bin, '-C', str(source), 'diff', '--name-only', '-z', pinned, candidate], **kwargs)
    if done.returncode != 0:
        return True
    return any(affects_bot(path) for path in done.stdout.split('\0') if path)


class MainWatcher:
    """Pins origin/main as the approved revision while the bot keeps polling.

    The supervisor only deployed at (re)start, so a merged bot fix waited for the hourly restart. `check` is
    cheap when nothing changed (one `git fetch`); commits that touch only reconstruction content, reports,
    charts or inventory data keep the current pin without a replay or restart. A changed bot/policy head runs
    the replay, writes the pin, and the poll loop's own pin watch then drains and exits. A head whose replay
    failed is retried after REFUSED_RETRY_AFTER (or immediately when origin/main moves), so a broken candidate
    costs one replay per backoff window while transient failures never freeze the bot permanently. A replay
    that ran no PR (CI still running, GitHub down) says nothing about the head, so it is tried again after
    REPLAY_RETRY_AFTER.
    """

    def __init__(self, root, source, python, pin, sample_limit=10, deploy_fn=deploy, run=bounded_run.run,
                 clock=time.time, log=print, dry_run_timeout=DRY_RUN_TIMEOUT):
        self.root, self.source, self.python, self.pin = root, source, python, pin
        self.dry_run_timeout = dry_run_timeout
        self.sample_limit, self.deploy_fn, self.run, self.clock, self.log = sample_limit, deploy_fn, run, clock, log
        self.refused = None  # (head, clock time before which it is not replayed again)
        self.deferred = None  # (head, clock time before which it is not replayed again)
        self.skipped = None
        self.retry = False  # set by retry_now on another thread; only `check` clears it
        # What the status board (bot_status.py) shows; written here and by pr_bot.watch_main.
        self.testing = None  # the head whose replay is running
        self.last_error = None  # why the newest head is not pinned
        self.last_result, self.looks = None, 0  # the latest look's outcome and how many have finished

    def retry_now(self):
        """Forget the retry delay of a failed or skipped head at the next look, also when a replay that is running now
        fails first. Called from another thread, so it only leaves a mark."""
        self.retry = True

    def _git(self, *args):
        return self.run(['git', '-C', str(self.source), *map(str, args)], capture_output=True, text=True,
                        timeout=120)

    def pinned(self):
        try:
            return self.pin.read_text(encoding='utf-8').strip()
        except OSError:
            return None

    def check(self):
        """'current', 'pinned', 'failed' or 'unreachable' for this look at origin/main."""
        if self._git('fetch', '-q', 'origin', 'main').returncode:
            return 'unreachable'
        done = self._git('rev-parse', '--verify', '-q', 'refs/remotes/origin/main^{commit}')
        candidate = done.stdout.strip()
        if done.returncode or not candidate:
            return 'unreachable'
        if self.retry:
            self.retry, self.refused, self.deferred = False, None, None
        pinned = self.pinned()
        if candidate == pinned:
            self.refused = None  # (head, clock time before which it is not replayed again)
            self.skipped = None
            self.deferred = None
            return 'current'
        if not needs_deploy(self.source, pinned, candidate, run=self.run):
            self.refused = None  # (head, clock time before which it is not replayed again)
            self.deferred = None
            if candidate != self.skipped:
                self.skipped = candidate
                self.log(f'auto-deploy: {candidate[:10]} changes no bot/runtime files since {pinned[:10]}; keeping pin',
                         flush=True)
            return 'current'
        if self.refused and self.refused[0] == candidate and self.clock() < self.refused[1]:
            return 'failed'
        if self.deferred and self.deferred[0] == candidate and self.clock() < self.deferred[1]:
            return 'failed'
        began = self.clock()
        self.testing = candidate
        try:
            self.deploy_fn(candidate, self.root, self.source, self.python, self.pin, self.sample_limit,
                           allow_stale=True, dry_run_timeout=self.dry_run_timeout)
        except ReplaySkipped as exc:
            self.deferred = (candidate, self.clock() + REPLAY_RETRY_AFTER)
            self.last_error = str(exc)
            self.log(f'auto-deploy: {candidate[:10]} not pinned yet ({exc}); '
                     f'trying again in {REPLAY_RETRY_AFTER // 60} min', file=sys.stderr, flush=True)
            return 'failed'
        except (OSError, ValueError, subprocess.SubprocessError) as exc:
            self.refused = (candidate, self.clock() + REFUSED_RETRY_AFTER)
            self.last_error = f'{type(exc).__name__}: {exc}'
            self.log(f'auto-deploy: {candidate[:10]} not pinned ({type(exc).__name__}: {exc}); '
                     f'retrying in {REFUSED_RETRY_AFTER // 60} min or on a newer origin/main',
                     file=sys.stderr, flush=True)
            return 'failed'
        finally:
            self.testing = None
        self.refused = None  # (head, clock time before which it is not replayed again)
        self.skipped = None
        self.deferred = None
        self.log(f'auto-deploy: pinned {candidate[:10]} {self.clock() - began:.0f}s after the replay started',
                 flush=True)
        return 'pinned'


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('revision')
    parser.add_argument('--allow-stale', action='store_true')
    args = parser.parse_args(argv)
    try:
        root = Path(os.environ['SR_BOT_ROOT']).resolve()
        source = Path(os.environ['SR_BOT_SRC']).resolve()
        value = os.environ.get('SR_BOT_PIN')
        limit = int(os.environ.get('SR_BOT_DRY_RUN_LIMIT', '10'))
        if limit < 1:
            raise ValueError('SR_BOT_DRY_RUN_LIMIT must be positive')
        dry_run_timeout = dry_run_timeout_from_env()
        deploy(args.revision, root, source, os.environ.get('SR_BOT_PYTHON') or sys.executable,
               Path(value).resolve() if value else None, limit, args.allow_stale, os.environ.get('SR_BOT_LABEL'),
               dry_run_timeout=dry_run_timeout)
    except (KeyError, OSError, ValueError, subprocess.SubprocessError) as exc:
        print(f'pr-bot deploy FAILED ({args.revision}): {exc}', file=sys.stderr, flush=True)
        return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
