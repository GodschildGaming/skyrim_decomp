#!/usr/bin/env python3
"""Check that a new revision starts, then pin it for the PR bot."""
import argparse
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time
import zipfile

import bounded_run


DRY_RUN_TIMEOUT = 300  # seconds of a sampled `pr_bot.py --dry-run`; override with SR_BOT_DRY_RUN_TIMEOUT
NOTHING_RAN_EXIT = 75  # the dry run's exit status when every sampled PR was skipped for a temporary reason
START_TIMEOUT = 120  # seconds the new revision may take to start and print its help; normally about one
DEPLOY_TIMEOUT = 900  # seconds for a whole deploy: three fetches, the files and the start
REFUSED_RETRY_AFTER = 1800  # seconds before a refused revision is tried again


def dry_run_timeout_from_env(env=None):
    """Seconds one dry run may take: SR_BOT_DRY_RUN_TIMEOUT, else the default."""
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


def start_check(git, sha, python):
    """Raise ValueError unless the bot of `sha` starts: every module it imports is there and loads.

    Only `tools/` is written, because the whole repository takes minutes. So `pr_bot.py --help` must never need another
    folder; tests/test_pr_bot_deploy_watch.py checks that.
    """
    with tempfile.TemporaryDirectory(prefix='pr-bot-deploy-', ignore_cleanup_errors=True) as tmp:
        packed, code = Path(tmp) / 'tools.zip', Path(tmp) / 'code'
        git('archive', '--format=zip', '-o', packed, sha, 'tools', quiet=True)
        with zipfile.ZipFile(packed) as archive:
            archive.extractall(code)
        try:
            done = bounded_run.run([str(python), str(code / 'tools/pr_bot.py'), '--help'], cwd=code,
                                   capture_output=True, text=True, errors='replace', timeout=START_TIMEOUT)
        except subprocess.TimeoutExpired:
            raise ValueError(f'{sha[:12]} did not start within {START_TIMEOUT}s; it was not deployed') from None
    if done.returncode:
        lines = [line.strip() for line in (done.stderr or done.stdout or '').splitlines() if line.strip()]
        reason = lines[-1][:400] if lines else f'exit {done.returncode}'
        raise ValueError(f'{sha[:12]} does not start ({reason}); it was not deployed')


def deploy(revision, source, python, pin=None, allow_stale=False, label=None):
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
    start_check(git, sha, python)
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
    charts or inventory data keep the current pin without a restart. For a changed bot/policy head it checks that the
    new bot starts and writes the pin; the poll loop's own pin watch then restarts the bot, a busy one within hours (`pr_bot.UPDATE_EVERY`). A head that does not start
    is tried again after REFUSED_RETRY_AFTER (or immediately when origin/main moves).
    """

    def __init__(self, source, python, pin, deploy_fn=deploy, run=bounded_run.run, clock=time.time, log=print):
        self.source, self.python, self.pin = source, python, pin
        self.deploy_fn, self.run, self.clock, self.log = deploy_fn, run, clock, log
        self.refused = None  # (head, clock time before which it is not tried again)
        self.skipped = None
        self.retry = False  # set by retry_now on another thread; only `check` clears it
        # What the status board (bot_status.py) shows; written here and by pr_bot.watch_main.
        self.checking = None  # the head whose start is being checked
        self.last_error = None  # why the newest head is not pinned
        self.last_result, self.looks = None, 0  # the latest look's outcome and how many have finished

    def retry_now(self):
        """Forget the retry delay of a refused head at the next look, also when a check that is running now fails first. Called from another thread, so it only leaves a mark."""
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
            self.retry, self.refused = False, None
        pinned = self.pinned()
        if candidate == pinned:
            self.refused = None
            self.skipped = None
            return 'current'
        if not needs_deploy(self.source, pinned, candidate, run=self.run):
            self.refused = None
            if candidate != self.skipped:
                self.skipped = candidate
                self.log(f'auto-deploy: {candidate[:10]} changes no bot/runtime files since {pinned[:10]}; keeping pin',
                         flush=True)
            return 'current'
        if self.refused and self.refused[0] == candidate and self.clock() < self.refused[1]:
            return 'failed'
        began = self.clock()
        self.checking = candidate
        try:
            self.deploy_fn(candidate, self.source, self.python, self.pin, allow_stale=True)
        except (OSError, ValueError, subprocess.SubprocessError) as exc:
            self.refused = (candidate, self.clock() + REFUSED_RETRY_AFTER)
            self.last_error = f'{type(exc).__name__}: {exc}'
            self.log(f'auto-deploy: {candidate[:10]} not pinned ({type(exc).__name__}: {exc}); '
                     f'retrying in {REFUSED_RETRY_AFTER // 60} min or on a newer origin/main',
                     file=sys.stderr, flush=True)
            return 'failed'
        finally:
            self.checking = None
        self.refused = None
        self.skipped = None
        self.log(f'auto-deploy: pinned {candidate[:10]} after {self.clock() - began:.0f}s', flush=True)
        return 'pinned'


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('revision')
    parser.add_argument('--allow-stale', action='store_true')
    args = parser.parse_args(argv)
    try:
        source = Path(os.environ['SR_BOT_SRC']).resolve()
        value = os.environ.get('SR_BOT_PIN')
        deploy(args.revision, source, os.environ.get('SR_BOT_PYTHON') or sys.executable,
               Path(value).resolve() if value else None, args.allow_stale, os.environ.get('SR_BOT_LABEL'))
    except (KeyError, OSError, ValueError, subprocess.SubprocessError) as exc:
        print(f'pr-bot deploy FAILED ({args.revision}): {exc}', file=sys.stderr, flush=True)
        return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
