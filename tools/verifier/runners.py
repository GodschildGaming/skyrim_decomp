#!/usr/bin/env python3
"""Verifier runners: where `attempt` and `confirm` compile and compare, chosen by a private config.

    python3 tools/verifier/runners.py status          # each configured host: toolchain, image, CPUs
    python3 tools/verifier/runners.py check-config    # parse and validate the config only

Three backends:

- `boat`: the Boat machines of tools/verifier/session (pipeline.Host); unchanged behaviour.
- `local`: this machine. The pinned toolchain under Wine (or natively on Windows), no network.
- `ssh`: a configured host reached over key-based SSH with its own ssh_config.

Local and ssh hosts keep no repository and need nothing installed but Python 3 (stdlib only), the
unpacked toolchain and, for comparing, the pinned image. Every run uploads a fresh minimal copy:
the unit's include closure, the comparator and the host scripts, a spec file and
`host_agent.py`; the command line carries only paths and fixed options (candidate source never
travels in a command), the host compiles and compares with tools/verifier/unit_build.py, the
caller fetches `work/<host id>/` and the run directory is removed.

The config is `.local/verifier/runners.json` of the main checkout (SR_RUNNERS_CONFIG overrides). `attempt` names the default attempt host; an optional
`attempt_prefer` list is tried first (first reachable wins) and SR_ATTEMPT_HOST overrides both;
tools/verifier/runners.example.json is the tracked example. An optional `compare_prefer` list
(ssh hosts) is the PR bot's host for its bulk compare: tools/verifier/compare_batch.py uploads
the units in batches there when one answers (SR_COMPARE_HOST overrides; `attempt` disables) and the
ordinary `attempt` host takes over when none does; an ssh host may set `wake_mac` so an unreachable one
is sent a Wake-on-LAN packet without being waited for. Without a config file, attempt and confirm
refuse to run: Boat is retired and is used only when a config names it. A host is named in records
only by its `host_id`, with the OS, loader and compiler hashes it reports; private paths, user names
and addresses stay in the config.

Orchestrator-only machine: a top-level `local_max_heavy` (default: no cap) limits the heavy local jobs of
every checkout sharing this state directory (tools/local_load.py); `attempt` then prefers a reachable
ssh host over a local one, and a run that still has to compile here waits for one of those slots first.

Concurrency: each local or ssh host has `max_parallel` slots (file locks under
.local/verifier/runner-slots/); a run waits for a free slot, so Drafters queue instead of
overloading the host. SSH operations also share `max_sessions` transport slots (default 4)
under .local/verifier/runner-sessions/, including transfers, probes and cleanup.
"""
import argparse
from contextlib import contextmanager, nullcontext
import errno
import io
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tarfile
import tempfile
import threading
import time
import uuid

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[1]
sys.path.insert(0, str(HERE))
sys.path.insert(1, str(HERE.parent))
import file_lock as fcntl  # noqa: E402
import local_load  # noqa: E402
import repo_slug  # noqa: E402
import starts  # noqa: E402
import toolsets  # noqa: E402
import wine_env  # noqa: E402

SCHEMA = 1
BACKENDS = ('boat', 'local', 'ssh', 'ci-hash')
# The repository moved organizations; GitHub redirects the old name, so a runners file written with
# either name addresses the same hash job.
LOADERS = ('wine', 'native')
HOST_ID = re.compile(r'[a-z0-9][a-z0-9-]{1,39}')
TOOLSET_ID = re.compile(r'19\.\d+\.\d+')
# Everything on an ssh command line must survive PowerShell, cmd and POSIX shells unquoted.
SAFE_TOKEN = re.compile(r'[A-Za-z0-9_:/\\.+=@-]+')
RUN_NAME = re.compile(r'[a-z0-9][a-z0-9.-]{0,80}-[0-9a-f]{12}')
AGENT = HERE / 'host_agent.py'
DEFAULT_SLOT_WAIT = 3600
DEFAULT_TIMEOUT = 900
DEFAULT_MAX_SESSIONS = 4
TRANSPORT_ATTEMPTS = 3


class RunnerError(Exception):
    pass


# Ids of the local hosts of every config validated in this process: a compile slot of one of them
# also takes a machine-wide heavy-job slot (tools/local_load.py), whoever asks for the slot.
LOCAL_HOST_IDS = set()


class TransportError(RunnerError):
    """No comparator result: the connection failed, possibly after remote execution began."""


def config_path():
    configured = os.environ.get('SR_RUNNERS_CONFIG')
    return Path(configured) if configured else starts.state_dir() / 'runners.json'


def config_origin():
    """Where config_path() came from: 'SR_RUNNERS_CONFIG', 'this checkout' or 'another checkout'.

    A fresh worktree has no .local of its own, so the config of the main checkout is used; a
    drafter there silently inherits that machine's choice of host.
    """
    if os.environ.get('SR_RUNNERS_CONFIG'):
        return 'SR_RUNNERS_CONFIG'
    here = Path(__file__).resolve().parents[2]
    return 'this checkout' if here == main_root().resolve() else 'another checkout'


def main_root():
    """The main checkout: relative local paths in the config are relative to it."""
    return starts.state_dir().parent.parent


def toolchain_args(host):
    """`--toolchain ID=DIR` agent arguments for the host's other compiler builds."""
    return [arg for tid, path in sorted((host.get('toolchains') or {}).items()) for arg in ('--toolchain', f'{tid}={path}')]


def supports(host, toolset):
    """True when `host` can build with `toolset`'s compiler (a ci-hash host decides that itself)."""
    return (toolset == toolsets.DEFAULT or host.get('backend') == 'ci-hash'
            or toolset in (host.get('toolchains') or {}))


def _local_path(value, root):
    path = Path(value).expanduser()
    return path if path.is_absolute() else Path(root) / path


def job_limit(host):
    """How many compiles a host from the config takes at once; None when it does not say.

    `pr_bot_service.py init` once wrote 2 for every machine, so that 2 on the host it made means the machine's own
    number (local_load.compile_jobs). `"max_parallel_fixed": true` keeps a 2 that is meant.
    """
    limit = host.get('max_parallel')
    if (type(limit) is int and limit == 2 and host.get('backend') == 'local' and host.get('machine') == 'operator-workstation'
            and host.get('host_id') in ('local-wine', 'local-native') and host.get('max_parallel_fixed') is not True):
        return local_load.compile_jobs()
    return limit


def validate(raw, root=None):
    """The parsed config with defaults applied; raises RunnerError naming the first problem."""
    root = Path(root) if root else main_root()
    if not isinstance(raw, dict) or raw.get('runners_schema') != SCHEMA:
        raise RunnerError(f'runners config: runners_schema must be {SCHEMA}')
    hosts = raw.get('hosts')
    if not isinstance(hosts, dict) or not hosts:
        raise RunnerError('runners config: hosts must name at least one host')
    out, ids = {}, set()
    for name, h in hosts.items():
        where = f'runners config: hosts.{name}'
        if not isinstance(h, dict) or h.get('backend') not in BACKENDS:
            raise RunnerError(f'{where}.backend must be one of {", ".join(BACKENDS)}')
        backend = h['backend']
        host = dict(h, name=name)
        if backend == 'boat':
            out[name] = host
            continue
        hid = h.get('host_id')
        if not isinstance(hid, str) or not HOST_ID.fullmatch(hid):
            raise RunnerError(f'{where}.host_id must match {HOST_ID.pattern} (it appears in records)')
        if hid in ids:
            raise RunnerError(f'{where}.host_id {hid} is used twice')
        ids.add(hid)
        machine = h.get('machine')
        if not isinstance(machine, str) or not HOST_ID.fullmatch(machine):
            raise RunnerError(f'{where}.machine must name the physical machine ({HOST_ID.pattern}); two hosts on '
                              'one machine share it, and confirm needs two different machines')
        if h.get('loader') not in LOADERS:
            raise RunnerError(f'{where}.loader must be one of {", ".join(LOADERS)}')
        if backend == 'ci-hash':
            if (hid != 'github-windows-native' or machine != 'github-hosted-windows'
                    or h['loader'] != 'native'
                    or not repo_slug.same_repo(h.get('repository'), repo_slug.DEFAULT_SLUG)):
                raise RunnerError(f'{where}: ci-hash requires the approved GitHub Windows host')
            host.update(max_parallel=1, batch=4096)
            out[name] = host
            continue
        for key in ('msvc', 'work'):
            if not isinstance(h.get(key), str) or not h[key]:
                raise RunnerError(f'{where}.{key} is required')
        limit = job_limit(dict(max_parallel=1) | h)
        if not isinstance(limit, int) or isinstance(limit, bool) or not 1 <= limit <= 64:
            raise RunnerError(f'{where}.max_parallel must be an integer from 1 to 64')
        host['max_parallel'] = limit
        # Toolchains of other compiler builds, {toolset id: directory}, for units whose recipe names
        # one (tools/verifier/toolsets.py). `msvc` stays the default toolset's.
        tcs = h.get('toolchains', {})
        if not isinstance(tcs, dict) or any(not TOOLSET_ID.fullmatch(str(k)) or not isinstance(v, str) or not v
                                            for k, v in tcs.items()):
            raise RunnerError(f'{where}.toolchains must map toolset ids such as 19.00.23918 to directories')
        if toolsets.DEFAULT in tcs:
            raise RunnerError(f'{where}.toolchains must not name {toolsets.DEFAULT}; that is `msvc`')
        host['toolchains'] = dict(tcs)
        # Units per upload in a runner confirm: an ssh host pays several seconds of session setup per
        # transfer and command, so it gets units in batches; a local host gains nothing from batching.
        batch = h.get('batch', 2 * limit if backend == 'ssh' else 1)
        if not isinstance(batch, int) or isinstance(batch, bool) or not 1 <= batch <= 256:
            raise RunnerError(f'{where}.batch must be an integer from 1 to 256')
        host['batch'] = batch
        # llvm-objdump on the host itself: the permuter then scores there and returns rows only.
        if h.get('objdump') is not None and (not isinstance(h['objdump'], str) or not h['objdump']):
            raise RunnerError(f'{where}.objdump must be a path')
        if backend == 'local':
            LOCAL_HOST_IDS.add(hid)
            for key in ('msvc', 'work', 'wine_bin', 'wineprefix', 'image', 'objdump'):
                if h.get(key) and (key != 'objdump' or '/' in h[key]):
                    host[key] = str(_local_path(h[key], root))
            host['toolchains'] = {k: str(_local_path(v, root)) for k, v in tcs.items()}
            if h['loader'] == 'wine' and not host.get('wine_bin') and sys.platform == 'darwin':
                raise RunnerError(f'{where}.wine_bin is required for Wine on macOS')
        else:
            sessions = h.get('max_sessions', DEFAULT_MAX_SESSIONS)
            if not isinstance(sessions, int) or isinstance(sessions, bool) or not 1 <= sessions <= 64:
                raise RunnerError(f'{where}.max_sessions must be an integer from 1 to 64')
            host['max_sessions'] = sessions
            for key in ('ssh_host', 'ssh_config', 'image'):
                if not isinstance(h.get(key), str) or not h[key]:
                    raise RunnerError(f'{where}.{key} is required')
            host['ssh_config'] = str(_local_path(h['ssh_config'], root))
            python = h.get('python', ['python3'])
            if isinstance(python, str):
                python = [python]
            host['python'] = python
            wake = h.get('wake_mac')
            if wake is not None and not (isinstance(wake, str)
                                         and re.fullmatch(r'[0-9A-Fa-f]{2}([:-][0-9A-Fa-f]{2}){5}', wake)):
                raise RunnerError(f'{where}.wake_mac must be a MAC address such as AA:BB:CC:DD:EE:FF')
            for token in ([h['ssh_host'], h['msvc'], h['image'], h['work'], *python, *tcs.values()]
                          + ([h['objdump']] if h.get('objdump') else [])):
                if not isinstance(token, str) or not SAFE_TOKEN.fullmatch(token):
                    raise RunnerError(f'{where}: {token!r} needs quoting on the remote shell; use a path without '
                                      'spaces or shell characters (forward slashes work on Windows)')
        out[name] = host
    attempt = raw.get('attempt', 'boat')
    if attempt in out and out[attempt]['backend'] == 'ci-hash':
        raise RunnerError('ci-hash is a confirmation host only')
    if attempt not in out:
        raise RunnerError(f'runners config: attempt names {attempt!r}, which is not a host')
    confirm = raw.get('confirm', [])
    if not isinstance(confirm, list) or any(c not in out for c in confirm):
        raise RunnerError('runners config: confirm must list configured hosts')
    if any(out[c]['backend'] == 'boat' for c in confirm):
        raise RunnerError('runners config: confirm lists runner hosts only; Boat confirms through the session')
    prefer = raw.get('attempt_prefer', [])
    if not isinstance(prefer, list) or any(p not in out or out[p]['backend'] == 'ci-hash' for p in prefer):
        raise RunnerError('runners config: attempt_prefer must list configured attempt-capable hosts')
    # The bot's host-2 compare: ssh hosts only, since a batch upload gains nothing on a local host.
    compare = raw.get('compare_prefer', [])
    if not isinstance(compare, list) or any(p not in out or out[p]['backend'] != 'ssh' for p in compare):
        raise RunnerError('runners config: compare_prefer must list configured ssh hosts')
    # Set on a machine that only orchestrates: caps the heavy local jobs machine-wide (tools/local_load.py).
    try:
        cap = local_load.parse(raw.get(local_load.KEY), f'runners config: {local_load.KEY}')
    except ValueError as exc:
        raise RunnerError(str(exc)) from None
    # The host that prepares tasks and packs (tools/verifier/remote_prep.py): an ssh or local host
    # with a work directory; unset means the preparation runs on this machine as before.
    prep = raw.get('prep')
    if prep is not None and (prep not in out or out[prep]['backend'] not in ('ssh', 'local')):
        raise RunnerError('runners config: prep must name a configured ssh or local host')
    return {'attempt': attempt, 'attempt_prefer': prefer, 'compare_prefer': compare, 'confirm': confirm,
            'prep': prep, 'hosts': out, local_load.KEY: cap}


def missing_config():
    """The refusal for a missing config file: Boat is retired, so there is no host to fall back to."""
    named = ' (named by SR_RUNNERS_CONFIG)' if os.environ.get('SR_RUNNERS_CONFIG') else ''
    return RunnerError(f'no runners config at {config_path()}{named}. Boat is retired, so there is no default '
                       'verifier host: copy tools/verifier/runners.example.json there, or set SR_RUNNERS_CONFIG to '
                       'your config, and name a local or ssh host in "attempt" and "confirm"')


def load(path=None, root=None):
    """The validated config, or None when there is no config file (for_attempt and for_confirm refuse that)."""
    path = Path(path) if path else config_path()
    if not path.is_file():
        return None
    try:
        raw = json.loads(path.read_text())
    except ValueError as exc:
        raise RunnerError(f'{path}: not JSON ({exc})') from None
    return validate(raw, root)


def legacy_image(root=None):
    """The image from .local/verifier/config.json, the setting the comparisons on this Mac use."""
    path = Path(root or main_root()) / '.local' / 'verifier' / 'config.json'
    try:
        return json.loads(path.read_text()).get('image')
    except (OSError, ValueError):
        return None


# ------------------------------------------------------------------ slots


def slot_dir():
    return starts.state_dir() / 'runner-slots'


def _heavy_guard(host_id, want, directory, log):
    """The machine-wide heavy-job cap around a compile slot of a local host; nothing for other slot pools.

    A caller-chosen `directory` is a private pool (tests, ssh sessions), never the host's compile slots.
    """
    if directory is not None or host_id not in LOCAL_HOST_IDS:
        return nullcontext(want)
    return local_load.heavy(f'compile on {host_id}', want=want, log=log)


@contextmanager
def slot(host_id, limit, wait=DEFAULT_SLOT_WAIT, log=None, directory=None, poll=0.5):
    """Hold one of `limit` slots of a host for the duration of the block; wait for one if all are taken.

    The locks are flock()ed files, released by the kernel if the holder dies, so a crashed
    attempt never blocks a host. Yields the seconds spent waiting.
    """
    with _heavy_guard(host_id, 1, directory, log):
        directory = Path(directory) if directory else slot_dir()
        directory.mkdir(parents=True, exist_ok=True)
        started = time.monotonic()
        said = False
        while True:
            for i in range(limit):
                handle = open(directory / f'{host_id}.{i}.lock', 'w')
                try:
                    fcntl.flock(handle, fcntl.LOCK_EX | fcntl.LOCK_NB)
                except OSError:
                    handle.close()
                    continue
                try:
                    yield time.monotonic() - started
                finally:
                    fcntl.flock(handle, fcntl.LOCK_UN)
                    handle.close()
                return
            if time.monotonic() - started > wait:
                raise RunnerError(f'{host_id}: all {limit} slots stayed busy for {wait} s')
            if not said and log:
                log(f'{host_id}: all {limit} slots busy; waiting for one')
                said = True
            time.sleep(poll)


@contextmanager
def slots(host_id, limit, want, wait=DEFAULT_SLOT_WAIT, log=None, directory=None, poll=0.5):
    """Hold one slot (waiting for it like `slot`) plus up to want-1 more that are free right now.

    Yields how many are held. Extra slots are taken only without waiting, so two callers that
    each want several can never hold part of a set and wait on each other.
    """
    with _heavy_guard(host_id, want, directory, log) as granted:
        want = min(want, granted)
        with _held_slots(host_id, limit, want, wait, log, directory, poll) as held:
            yield held


@contextmanager
def _held_slots(host_id, limit, want, wait, log, directory, poll):
    directory = Path(directory) if directory else slot_dir()
    with slot(host_id, limit, wait=wait, log=log, directory=directory, poll=poll):
        extra = []
        try:
            for i in range(limit):
                if len(extra) >= want - 1:
                    break
                handle = open(directory / f'{host_id}.{i}.lock', 'w')
                try:
                    fcntl.flock(handle, fcntl.LOCK_EX | fcntl.LOCK_NB)
                except OSError:
                    handle.close()
                    continue
                extra.append(handle)
            yield 1 + len(extra)
        finally:
            for handle in extra:
                fcntl.flock(handle, fcntl.LOCK_UN)
                handle.close()


def slots_busy(host_id, limit, directory=None):
    """How many of a host's slots are held right now."""
    directory = Path(directory) if directory else slot_dir()
    busy = 0
    for i in range(limit):
        path = directory / f'{host_id}.{i}.lock'
        if not path.exists():
            continue
        with open(path, 'w') as handle:
            try:
                fcntl.flock(handle, fcntl.LOCK_EX | fcntl.LOCK_NB)
                fcntl.flock(handle, fcntl.LOCK_UN)
            except OSError:
                busy += 1
    return busy


# ------------------------------------------------------------------ transports


class LocalTransport:
    """This machine: copies and subprocesses, with the host's Wine settings in the environment."""

    def __init__(self, host):
        self.host = host

    def env(self):
        env = dict(os.environ)
        if self.host.get('wine_bin'):
            env['PATH'] = self.host['wine_bin'] + os.pathsep + env.get('PATH', '')
        if self.host.get('wineprefix'):
            env['WINEPREFIX'] = self.host['wineprefix']
        if self.host.get('loader') == 'wine':
            wine_env.noninteractive(env)
        else:
            env.setdefault('WINEDEBUG', '-all')
        # Prep markers live with the host's work, so a cached toolchain check is per host and boot.
        env['SR_PREP_MARKER_DIR'] = str(Path(self.host['work']) / '.prep')
        return env

    def prepare(self):
        Path(self.host['work']).mkdir(parents=True, exist_ok=True, mode=0o700)
        (Path(self.host['work']) / '.prep').mkdir(exist_ok=True)
        if self.host.get('loader') == 'wine' and self.host.get('wineprefix'):
            # Parallel first launches on a prefix that does not exist yet deadlock inside Wine; one
            # creator holds a lock while the others wait for the finished prefix.
            env = self.env()
            wine = shutil.which('wine64', path=env.get('PATH')) or shutil.which('wine', path=env.get('PATH'))
            if wine:
                wine_env.ensure_prefix(wine, self.host['wineprefix'], env)
                wine_env.keep_server(wine, env)

    def put(self, paths, remote_dir):
        for path in paths:
            shutil.copyfile(path, Path(remote_dir) / Path(path).name)

    def mkdir(self, path):
        Path(path).mkdir(parents=True, exist_ok=True)

    def get(self, remote_file, local_file):
        shutil.copyfile(remote_file, local_file)

    def run(self, argv, timeout):
        try:
            proc = subprocess.run(argv, capture_output=True, text=True, env=self.env(), timeout=timeout)
        except subprocess.TimeoutExpired:
            return 124, '', 'timeout'
        return proc.returncode, proc.stdout, proc.stderr

    def join(self, *parts):
        return str(Path(*parts))


class SshTransport:
    """A host reached with `ssh -F <config> <host>`; files go by scp, never in a command line."""

    def __init__(self, host, log=None):
        self.host = host
        self.log = log or (lambda message: None)
        # The selected config is shared by worktrees and by clones using SR_RUNNERS_CONFIG.
        # SR_VERIFIER_STATE can explicitly choose the same state for independent checkouts.
        self.state = (starts.state_dir() if os.environ.get('SR_VERIFIER_STATE')
                      else config_path().resolve().parent)
        # One multiplexed connection: a fresh session to Windows OpenSSH costs seconds, and a run
        # makes five. The socket path stays short (sockets are limited to about 100 bytes); ssh
        # creates it owner-only.
        self.base = ['-F', host['ssh_config'], '-o', 'BatchMode=yes', '-o', 'ControlMaster=auto',
                     '-o', f'ControlPath={host.get("control_dir", "/tmp")}/sr-cm-%C', '-o', 'ControlPersist=120',
                     # A host that vanishes mid-transfer leaves scp waiting on a dead socket; ConnectTimeout
                     # only covers the first connect, so the keepalive ends the wait in under a minute.
                     '-o', 'ServerAliveInterval=15', '-o', 'ServerAliveCountMax=3']
        self.prepared = False
        self._lock = threading.Lock()

    def prepare(self):
        """Create the work root once (scp needs the parent of a run directory to exist).

        `mkdir <path>` with backslashes means the same in PowerShell, cmd and (as one odd name)
        nowhere else that matters; an existing directory makes it fail harmlessly.
        """
        with self._lock:
            if self.prepared:
                return
            self.mkdir(self.host['work'])
            self.prepared = True

    def mkdir(self, path):
        self.run(['mkdir', path.replace('/', '\\') if ':' in path else path], 60)

    def _scp(self, *args, timeout=900):
        proc = self._call('scp', ['scp', *self.base, '-q', *args], timeout,
                          env=dict(os.environ, COPYFILE_DISABLE='1'))
        if proc.returncode != 0:
            raise RunnerError(f'{self.host["host_id"]}: scp failed (exit {proc.returncode}): '
                              f'{(proc.stderr or "").strip()[-200:]}')

    def _transport_error(self, operation, attempt, reason):
        event = {'at': time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime()),
                 'host_id': self.host['host_id'], 'operation': operation,
                 'attempt': attempt, 'kind': 'transport_error', 'reason': reason}
        self.state.mkdir(parents=True, exist_ok=True)
        with open(self.state / 'transport-errors.jsonl', 'a') as handle:
            fcntl.flock(handle, fcntl.LOCK_EX)
            handle.write(json.dumps(event, sort_keys=True) + '\n')
        self.log(f'{self.host["host_id"]}: transport error ({operation}, attempt '
                 f'{attempt}/{TRANSPORT_ATTEMPTS}): {reason}')

    def _call(self, operation, command, timeout, **kwargs):
        """Retry only connection failures, never an SSH command's comparison/build exit.

        Reuse the exact command/run identity: the agent refuses an existing run directory,
        so a connection lost after launch cannot execute the comparator a second time.
        Release the session slot during backoff; compile slots are a separate resource.
        """
        for attempt in range(1, TRANSPORT_ATTEMPTS + 1):
            try:
                with slot(self.host['host_id'], self.host.get('max_sessions', DEFAULT_MAX_SESSIONS),
                          directory=self.state / 'runner-sessions', log=self.log):
                    proc = subprocess.run(command, capture_output=True, text=True, timeout=timeout, **kwargs)
                reason = None
                if proc.returncode == 255:
                    reason = 'connection failed (exit 255)'
                elif operation == 'scp' and proc.returncode != 0:
                    # scp implementations can use exit 1 for a broken connection. SSH's exit 1
                    # can be a comparator mismatch, so its stderr never triggers a retry.
                    reason = next((s for s in ('connection reset', 'connection closed', 'broken pipe')
                                   if s in (proc.stderr or '').lower()), None)
                if reason is None:
                    return proc
            except OSError as exc:
                if exc.errno not in (errno.ECONNRESET, errno.ECONNABORTED, errno.EPIPE):
                    raise
                reason = 'connection reset' if exc.errno == errno.ECONNRESET else 'connection closed'
            self._transport_error(operation, attempt, reason)
            if attempt < TRANSPORT_ATTEMPTS:
                time.sleep(2 ** (attempt - 1))
        raise TransportError(f'{self.host["host_id"]}: {operation} transport error after '
                             f'{TRANSPORT_ATTEMPTS} attempts: {reason}')

    def put(self, paths, remote_dir):
        """One scp for all files: per-file round trips dominate on Windows OpenSSH."""
        self._scp(*[str(p) for p in paths], f'{self.host["ssh_host"]}:{remote_dir}/')

    def get(self, remote_file, local_file):
        self._scp(f'{self.host["ssh_host"]}:{remote_file}', str(local_file))

    def run(self, argv, timeout):
        for token in argv:
            if not SAFE_TOKEN.fullmatch(token):
                raise RunnerError(f'refusing to send {token!r} on an ssh command line')
        try:
            proc = self._call('ssh', ['ssh', *self.base, self.host['ssh_host'], ' '.join(argv)], timeout + 30)
        except subprocess.TimeoutExpired:
            return 124, '', 'timeout'
        return proc.returncode, proc.stdout, proc.stderr

    def join(self, *parts):
        return '/'.join(p.rstrip('/') for p in parts)


def transport_for(host, log=None):
    return LocalTransport(host) if host['backend'] == 'local' else SshTransport(host, log=log)


# ------------------------------------------------------------------ hosts


def describe(host):
    """One line naming a host the way records may: id, machine, backend and loader, no paths."""
    return f'{host["host_id"]} (machine {host["machine"]}, {host["backend"]}, {host["loader"]})'


class AgentHost:
    """pipeline.Host's interface (run, fetch) for a local or ssh host, one fresh copy per run."""

    def __init__(self, host, task, label=None, transport=None, log=None, timeout=DEFAULT_TIMEOUT, fresh_prep=False):
        self.host, self.task = host, task
        # A run whose host facts go into a record hashes the toolchain itself instead of trusting
        # the per-boot marker, so the hashes the record names were measured during that run.
        self.fresh_prep = fresh_prep
        self.label = label or host['host_id']
        self.machine = host['host_id']
        self.transport = transport or transport_for(host, log=log)
        self.log = log or (lambda msg: None)
        self.timeout = timeout
        self.timings = {}
        self.waited = 0.0
        self.facts = None
        self._run = None
        # When set and the host names an llvm-objdump, the run also aligns the failing functions there
        # (tools/verifier/host_agent.py), so the caller reads the summaries instead of computing them.
        self.align = False

    def _python(self):
        return list(self.host['python']) if self.host['backend'] == 'ssh' else [sys.executable]

    def _bundle(self, files, stage_root, name):
        """(tar, agent copy) to upload: the repository copy with its spec, and host_agent.py."""
        import pipeline
        stage = Path(stage_root)
        stage.mkdir(parents=True, exist_ok=True)
        spec = pipeline.unit_spec(self.task, files, self.label)
        if self.fresh_prep:
            spec['fresh_prep'] = True
        return make_bundle(stage, name, {f'repo/{rel}': src for rel, src in files.items()},
                           {'repo/.unit/spec.json': json.dumps(spec, sort_keys=True).encode()})

    def run(self, files, stage_root, fresh=True, timeout=None):
        """(exit code, sanitized stdout) of unit_build.py on this host; always a fresh copy."""
        timeout = timeout or self.timeout
        name = f'{self.task["task_id"]}-{uuid.uuid4().hex[:12]}'
        start = time.monotonic()
        paths = self._bundle(files, stage_root, name)
        code = 2
        try:
            with slot(self.host['host_id'], self.host['max_parallel'], log=self.log) as waited:
                self.waited += waited
                self.transport.prepare()
                self.transport.put(paths, self.host['work'])
                self._run = name
                self.timings['upload'] = self.timings.get('upload', 0) + time.monotonic() - start - waited
                t0 = time.monotonic()
                extra = ['--objdump', self.host['objdump']] if self.align and self.host.get('objdump') else []
                code, out, err = self.transport.run(self._agent(name, 'run', '--bundle', self._remote(name + '.tar'),
                                                                '--msvc', self.host['msvc'], '--image',
                                                                self.host['image'], '--loader', self.host['loader'],
                                                                '--label', self.label, *toolchain_args(self.host),
                                                                *extra), timeout)
                self.timings['run'] = self.timings.get('run', 0) + time.monotonic() - t0
        finally:
            for path in paths:
                Path(path).unlink(missing_ok=True)
        if code == 124:
            self.clean()
            raise RunnerError(f'{self.label}: run timed out after {timeout}s')
        return code, out

    def _remote(self, *parts):
        return self.transport.join(self.host['work'], *parts)

    def _agent(self, name, command, *args):
        # -I: the agent runs from the work directory, where an uploaded or left-over module named
        # like a standard one must not be imported in its place.
        return self._python() + ['-I', self._remote(name + '.py'), command, '--run', self._remote(name), *args]

    def fetch(self, dest):
        """Unpack work/<label> of the last run into `dest` (replaced), then remove the run on the host."""
        if self._run is None:
            raise RunnerError(f'{self.label}: nothing to fetch')
        start = time.monotonic()
        dest = Path(dest)
        part = dest.with_name(dest.name + '.part')
        shutil.rmtree(part, ignore_errors=True)
        dest.parent.mkdir(parents=True, exist_ok=True)
        archive = dest.with_name(dest.name + '.out.tar')
        try:
            self.transport.get(self._remote(self._run + '.out.tar'), archive)
            unpack(archive, part)
        except TransportError:
            shutil.rmtree(part, ignore_errors=True)
            self.clean()
            raise
        except (OSError, RunnerError, tarfile.TarError):
            shutil.rmtree(part, ignore_errors=True)
            self.clean()
            raise RunnerError(f'{self.label}: no results to fetch (the run wrote no output archive)') from None
        finally:
            archive.unlink(missing_ok=True)
        shutil.rmtree(dest, ignore_errors=True)
        part.rename(dest)
        self.timings['fetch'] = time.monotonic() - start
        try:
            self.facts = json.loads((dest / 'result.json').read_text()).get('host_facts')
        except (OSError, ValueError):
            self.facts = None
        self.clean()
        return dest

    def clean(self):
        """Remove the last run's files on the host; a failure leaves them to the agent's pruning."""
        if self._run is None:
            return
        try:
            self.transport.run(self._agent(self._run, 'clean'), 120)
        except (RunnerError, OSError, subprocess.SubprocessError):
            pass
        self._run = None


class BatchHost:
    """Several units on one local or ssh host in one upload, one agent command and one fetch.

    Each unit is still a fresh copy checked against its own spec and compiled and compared by
    unit_build.py on its own, with the same host facts per unit as AgentHost gives; only the
    transport is shared, which on an ssh host saves four sessions per unit.
    """

    def __init__(self, host, transport=None, log=None, timeout=DEFAULT_TIMEOUT, fresh_prep=False):
        self.host = host
        self.fresh_prep = fresh_prep
        self.label = host['host_id']
        self.transport = transport or transport_for(host, log=log)
        self.log = log or (lambda msg: None)
        self.timeout = timeout
        self.timings = {}

    def _remote(self, *parts):
        return self.transport.join(self.host['work'], *parts)

    def _python(self):
        return list(self.host['python']) if self.host['backend'] == 'ssh' else [sys.executable]

    def run(self, units, stage_root, dests):
        """{task id: (exit code, unit directory, host facts) or RunnerError} for `units`, a list of
        (task, files); unit results are unpacked into dests[task id] (replaced)."""
        import pipeline
        ids = [task['task_id'] for task, _ in units]
        if len(set(ids)) != len(ids):
            raise RunnerError(f'{self.label}: a unit is listed twice in one batch')
        if any(tid.endswith('.agent.json') for tid in ids):
            raise RunnerError(f'{self.label}: a unit id ends in .agent.json')
        name = f'batch-{uuid.uuid4().hex[:12]}'
        stage = Path(stage_root)
        stage.mkdir(parents=True, exist_ok=True)
        files, blobs = {}, {'units.json': json.dumps(ids).encode()}
        for task, unit_files in units:
            spec = pipeline.unit_spec(task, unit_files, self.label)
            if self.fresh_prep:
                spec['fresh_prep'] = True
            files.update({f'{task["task_id"]}/repo/{rel}': src for rel, src in unit_files.items()})
            blobs[f'{task["task_id"]}/repo/.unit/spec.json'] = json.dumps(spec, sort_keys=True).encode()
        start = time.monotonic()
        paths = make_bundle(stage, name, files, blobs)
        launched = False
        try:
            self.transport.prepare()
            launched = True
            self.transport.put(paths, self.host['work'])
            self.timings['upload'] = self.timings.get('upload', 0) + time.monotonic() - start
            # Slots cover only the compile and compare, so another batch's transfer overlaps them.
            with slots(self.host['host_id'], self.host['max_parallel'], self.host['max_parallel'],
                       log=self.log) as jobs:
                t0 = time.monotonic()
                # A batch runs ceil(units / jobs) units one after another per job.
                timeout = self.timeout * -(-len(units) // jobs)
                code, out, err = self.transport.run(
                    self._python() + ['-I', self._remote(name + '.py'), 'batch', '--run', self._remote(name),
                                      '--bundle', self._remote(name + '.tar'), '--msvc', self.host['msvc'],
                                      '--image', self.host['image'], '--loader', self.host['loader'],
                                      '--label', self.label, '--jobs', str(jobs), *toolchain_args(self.host)], timeout)
                self.timings['run'] = self.timings.get('run', 0) + time.monotonic() - t0
            if code != 0:
                raise RunnerError(f'{self.label}: batch agent exit {code}' + (' (timeout)' if code == 124 else '')
                                  + f' {(out or "").strip()[-200:]}')
            t0 = time.monotonic()
            archive = stage / f'{name}.out.tar'
            part = stage / f'{name}.out'
            try:
                self.transport.get(self._remote(name + '.out.tar'), archive)
                unpack(archive, part)
            except TransportError:
                shutil.rmtree(part, ignore_errors=True)
                raise
            except (OSError, RunnerError, tarfile.TarError):
                shutil.rmtree(part, ignore_errors=True)
                raise RunnerError(f'{self.label}: no batch results to fetch') from None
            finally:
                archive.unlink(missing_ok=True)
            self.timings['fetch'] = self.timings.get('fetch', 0) + time.monotonic() - t0
            results = {}
            for tid in ids:
                try:
                    agent = json.loads((part / f'{tid}.agent.json').read_text())
                except (OSError, ValueError):
                    results[tid] = RunnerError(f'{self.label}: no result for {tid} in the batch')
                    continue
                dest = Path(dests[tid])
                shutil.rmtree(dest, ignore_errors=True)
                dest.parent.mkdir(parents=True, exist_ok=True)
                src = part / tid
                if src.is_dir():
                    src.rename(dest)
                else:
                    dest.mkdir()
                try:
                    facts = json.loads((dest / 'result.json').read_text()).get('host_facts')
                except (OSError, ValueError):
                    facts = None
                results[tid] = (agent.get('exit'), dest, facts)
            shutil.rmtree(part, ignore_errors=True)
            return results
        finally:
            for path in paths:
                Path(path).unlink(missing_ok=True)
            if launched:
                try:
                    self.transport.run(self._python() + ['-I', self._remote(name + '.py'), 'clean', '--run',
                                                         self._remote(name)], 120)
                except (RunnerError, OSError, subprocess.SubprocessError):
                    pass


def make_bundle(stage, name, files, blobs=None):
    """Write <stage>/<name>.tar (files {archive name: local path} and blobs {archive name: bytes})
    and <stage>/<name>.py (the agent); returns both paths.

    xz-compressed (readers detect it): every unit of a batch carries the same tools and symbol map,
    which xz's large window stores once, and over a slow link to an ssh host the transfer, not the
    compile, is the largest cost of a run."""
    archive = Path(stage) / f'{name}.tar'
    with tarfile.open(archive, 'w:xz', format=tarfile.PAX_FORMAT) as tar:
        for arc, src in sorted(files.items()):
            tar.add(str(src), arcname=arc, recursive=False)
        for arc, data in sorted((blobs or {}).items()):
            info = tarfile.TarInfo(arc)
            info.size, info.mode, info.mtime = len(data), 0o644, int(time.time())
            tar.addfile(info, io.BytesIO(data))
    agent = Path(stage) / f'{name}.py'
    shutil.copyfile(AGENT, agent)
    return [archive, agent]


def unpack(archive, dest):
    """Extract a results archive with tarfile's `data` filter: no links out, no absolute paths."""
    Path(dest).mkdir(parents=True)
    with tarfile.open(archive) as tar:
        tar.extractall(dest, filter='data')


def probe(host, transport=None, timeout=300):
    """{'toolchain', 'image', 'cpus', 'os', 'loader', 'python', 'running'} as the host reports it."""
    if host['backend'] == 'ci-hash':
        return {'toolchain': 'dispatch-required', 'image': 'published-hashes', 'cpus': None,
                'os': 'windows', 'loader': 'native', 'python': '3.13', 'running': None}
    transport = transport or transport_for(host)
    name = f'probe-{uuid.uuid4().hex[:12]}'
    python = list(host['python']) if host['backend'] == 'ssh' else [sys.executable]
    remote = transport.join(host['work'], name)
    with tempfile.TemporaryDirectory() as tmp:
        blobs = {'pinned.sha256': HERE / 'pinned.sha256', 'target.json': REPO / 'builds' / 'target.json'}
        for tid in (host.get('toolchains') or {}):
            if (HERE / 'pinned' / f'{tid}.sha256').is_file():
                blobs[f'pinned-{tid}.sha256'] = HERE / 'pinned' / f'{tid}.sha256'
        paths = make_bundle(tmp, name, blobs)
        transport.prepare()
        transport.put(paths, host['work'])
    agent = [*python, '-I', remote + '.py']
    try:
        code, out, err = transport.run(agent + ['probe', '--run', remote, '--bundle', remote + '.tar', '--msvc',
                                                host['msvc'], '--image', host['image'], '--loader', host['loader'],
                                                *toolchain_args(host)], timeout)
    finally:
        transport.run(agent + ['clean', '--run', remote], 120)
    fields = dict(line.split('=', 1) for line in out.splitlines() if '=' in line)
    if code != 0 or 'TOOLCHAIN' not in fields:
        raise RunnerError(f'{host["host_id"]}: probe gave no result (exit {code}) {(err or "").strip()[-200:]}')
    return {'toolchain': fields['TOOLCHAIN'], 'image': fields.get('IMAGE'),
            'cpus': int(fields['CPUS']) if fields.get('CPUS', '').isdigit() else None,
            'os': fields.get('OS'), 'loader': fields.get('LOADER'), 'python': fields.get('PYTHON'),
            'running': int(fields['RUNNING']) if fields.get('RUNNING', '').isdigit() else None,
            'compiler_sha256': json.loads(fields['COMPILER']) if fields.get('COMPILER') else {},
            'toolchains': json.loads(fields['TOOLCHAINS']) if fields.get('TOOLCHAINS') else {}}


# ------------------------------------------------------------------ selection


def reachable(host, timeout=8):
    """True when the host can take an attempt now: a local host always, an ssh host if it answers."""
    if host['backend'] == 'local':
        return True
    if host['backend'] != 'ssh':
        return False
    try:
        proc = subprocess.run(['ssh', '-F', host['ssh_config'], '-o', 'BatchMode=yes',
                               '-o', f'ConnectTimeout={timeout}', host['ssh_host'], 'echo ok'],
                              capture_output=True, text=True, timeout=timeout + 5)
    except (OSError, subprocess.TimeoutExpired):
        return False
    return proc.returncode == 0 and 'ok' in proc.stdout


def choose_attempt(config, environ=None, probe_fn=None):
    """(host name, warnings): SR_ATTEMPT_HOST, else the first reachable attempt_prefer entry, else `attempt`.

    A Wine pick while a configured ssh host answers is warned about: that host is usually the
    faster one and a long drafting session on the slow one is easy to miss.
    """
    environ = os.environ if environ is None else environ
    probe_fn = probe_fn or reachable
    hosts, warnings = config['hosts'], []
    forced = environ.get('SR_ATTEMPT_HOST')
    if forced:
        if forced not in hosts or hosts[forced]['backend'] == 'ci-hash':
            raise RunnerError(f'SR_ATTEMPT_HOST={forced!r} is not a configured attempt host '
                              f'({", ".join(n for n, h in hosts.items() if h["backend"] != "ci-hash")})')
        return forced, warnings
    name = None
    for cand in config.get('attempt_prefer', []):
        if hosts[cand]['backend'] == 'boat' or probe_fn(hosts[cand]):
            name = cand
            break
        warnings.append(f'preferred attempt host {cand} is not reachable' + (
            '; wake-up packet sent' if wake(hosts[cand]) else ''))
    if name is None:
        name = config['attempt']
    cap = local_load.limit(environ, config.get(local_load.KEY))
    if cap and hosts[name]['backend'] == 'local':
        # An orchestrator-only machine sends the work away first and runs it here only when no runner answers.
        for other, h in hosts.items():
            if h['backend'] == 'ssh' and probe_fn(h):
                warnings.append(f'this machine is capped at {cap} heavy local jobs (local_max_heavy); the attempt '
                                f'goes to {other} instead of {name}')
                name = other
                break
        else:
            warnings.append(f'no remote runner answers; the attempt runs here on {name}, one of {cap} heavy local slots')
    if hosts[name].get('loader') == 'wine':
        for other, h in hosts.items():
            if other != name and h['backend'] == 'ssh' and probe_fn(h):
                warnings.append(f'attempt runs on {name} (Wine, slow) but {other} is reachable; set '
                                f'SR_ATTEMPT_HOST={other} or put it in attempt_prefer')
                break
    return name, warnings


def wake(host):
    """Send a Wake-on-LAN packet to an ssh host that sets `wake_mac`; True when one was sent.

    Fire and forget: the caller never waits for the machine, so a sleeping host costs the current
    run nothing and is up for the next one.
    """
    mac = host.get('wake_mac')
    if not mac:
        return False
    import socket
    raw = bytes.fromhex(re.sub(r'[:-]', '', mac))
    try:
        with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as sock:
            sock.setsockopt(socket.SOL_SOCKET, socket.SO_BROADCAST, 1)
            sock.sendto(b'\xff' * 6 + raw * 16, ('255.255.255.255', 9))
    except OSError:
        return False
    return True


def choose_compare(config, environ=None, probe_fn=None):
    """(host name or None, warnings): SR_COMPARE_HOST, else the first reachable `compare_prefer` entry.

    None means the caller keeps its ordinary host (the `attempt` one). A preferred host that does not
    answer gets a wake-up packet and is skipped for this run.
    """
    environ = os.environ if environ is None else environ
    probe_fn = probe_fn or reachable
    hosts, warnings = config['hosts'], []
    forced = environ.get('SR_COMPARE_HOST')
    if forced:
        if forced == 'attempt':
            return None, warnings
        if forced not in hosts or hosts[forced]['backend'] != 'ssh':
            raise RunnerError(f'SR_COMPARE_HOST={forced!r} is not a configured ssh host')
        return forced, warnings
    for cand in config.get('compare_prefer', []):
        if probe_fn(hosts[cand]):
            return cand, warnings
        warnings.append(f'preferred compare host {cand} is not reachable' + (
            '; wake-up packet sent' if wake(hosts[cand]) else ''))
    return None, warnings


def for_toolset(config, host, toolset, probe_fn=None):
    """`host` if it can build with `toolset`'s compiler, else another configured local or ssh host that can.

    Raises RunnerError naming the toolset when no host has it, so a unit whose recipe names a compiler
    nobody installed fails before any upload instead of compiling with the wrong one."""
    if supports(host, toolset):
        return host
    probe_fn = probe_fn or reachable
    for name, other in config['hosts'].items():
        if other['backend'] in ('local', 'ssh') and supports(other, toolset) and probe_fn(other):
            return other
    raise RunnerError(f'{toolsets.ToolsetMissing(toolset)}: no configured runner host has a toolchain for compiler {toolset} '
                      f'(runners.json "toolchains" on a local or ssh host; tools/verifier/setup_toolchain_u2.sh)')


def for_attempt(config=None, report=None, toolset=None):
    """The host dict attempts run on, or None for the Boat path (a config whose attempt host is a boat host).

    `report`, if given, receives the config path, its origin and the chosen host, plus warnings.
    A missing config file raises: it never selects Boat.
    """
    config = config if config is not None else load()
    if config is None:
        raise missing_config()
    name, warnings = choose_attempt(config)
    host = config['hosts'][name]
    if report:
        origin = config_origin()
        report(f'runners config: {config_path()} ({origin}); attempt host: {name}')
        if origin == 'another checkout':
            warnings.insert(0, "this checkout has no runners config of its own; the main checkout's is used "
                               '(set SR_RUNNERS_CONFIG to choose another)')
        for w in warnings:
            report(f'WARNING: {w}')
    if host['backend'] == 'boat':
        return None
    if toolset:
        chosen = for_toolset(config, host, toolset)
        if chosen is not host and report:
            report(f'attempt host {chosen["name"]} instead: it has the compiler {toolset} the unit\'s recipe names')
        host = chosen
    return with_image(host)


def with_image(host):
    if host['backend'] == 'ci-hash':
        return host
    if host['backend'] == 'local' and not host.get('image'):
        image = os.environ.get('SR_TARGET_IMAGE') or legacy_image()
        if not image:
            raise RunnerError(f'{host["host_id"]}: no image (runners.json "image" or .local/verifier/config.json)')
        host = dict(host, image=image)
    if not host.get('image'):
        raise RunnerError(f'{host["host_id"]}: no image configured')
    return host


def for_confirm(config=None):
    """The confirm hosts (at least two), checked for independence; None when the config sets no runner confirm.

    A missing config file raises: it never selects the Boat session."""
    config = config if config is not None else load()
    if config is None:
        raise missing_config()
    if not config['confirm']:
        return None
    hosts = [with_image(config['hosts'][name]) for name in config['confirm']]
    problem = independence_problem(hosts)
    if problem:
        raise RunnerError(f'runners config: confirm hosts are not independent: {problem}')
    return hosts


def first_confirm_host(config=None):
    """The registered first host of a CI-confirmed record, or None when no runner confirm is set.

    It is the one confirm host that compiles itself (not the CI hash host). The record binds that
    host's output, so a first-host run must use it and no other, whatever `attempt` prefers.
    """
    hosts = for_confirm(config)
    if hosts is None:
        return None
    firsts = [h for h in hosts if h['backend'] != 'ci-hash']
    if len(firsts) != 1:
        raise RunnerError('runners config: CI confirmation needs exactly one registered first host')
    return firsts[0]


def independence_problem(hosts, facts=None):
    """Why these compile hosts do not meet the independence requirement, or None.

    Two compile hosts at least, on two different machines, with two different loaders (one runs
    the pinned compiler natively, one under Wine). `facts` ({host id: host_facts}) are what the
    hosts reported after compiling; when given, their loaders and operating systems are what is
    checked: each host must report the loader its config names, a `native` host must report
    Windows, and the hosts must report at least two operating systems, so a second Wine host
    relabelled `native`, or two hosts on one OS, do not pass on the config's word alone.
    """
    if len(hosts) < 2:
        return 'needs at least two compile hosts'
    if len({h['machine'] for h in hosts}) < 2:
        return 'all compile hosts are on one machine'
    ci = [h for h in hosts if h.get('backend') == 'ci-hash']
    if ci:
        # This approved hash host has its own fresh compiles and no game input.
        # Native/native is allowed only for this explicit CI-hash pair.
        if len(hosts) != 2 or len(ci) != 1:
            return 'CI hash confirmation needs exactly one independent first host'
        if facts is not None:
            for h in hosts:
                if h.get('backend') == 'ci-hash':
                    continue
                reported = facts.get(h['host_id']) or {}
                if (reported.get('loader') != h['loader']
                        or (reported.get('loader'), reported.get('os')) not in
                        {('native', 'windows'), ('wine', 'macos'), ('wine', 'linux')}):
                    return 'first host reported incompatible loader or operating system'
        return None
    if facts is not None:
        loaders = {(facts.get(h['host_id']) or {}).get('loader') for h in hosts}
    else:
        loaders = {h['loader'] for h in hosts}
    if len(loaders) < 2 or None in loaders:
        return 'the compile hosts do not use two different loaders (native and wine)'
    if facts is not None:
        for h in hosts:
            f = facts.get(h['host_id']) or {}
            if f.get('loader') != h['loader']:
                return f'{h["host_id"]} reported loader {f.get("loader")!r}, its config names {h["loader"]!r}'
            if f.get('loader') == 'native' and f.get('os') != 'windows':
                return f'{h["host_id"]} reported a native compile on {f.get("os")!r}, not windows'
        systems = {(facts.get(h['host_id']) or {}).get('os') for h in hosts}
        if len(systems) < 2 or None in systems:
            return 'the compile hosts do not report two different operating systems'
    return None


# ------------------------------------------------------------------ command line


def status(config=None, log=print, probe_fn=probe):
    config = config if config is not None else load()
    if config is None:
        log(f'runners: {missing_config()}')
        return 1
    log(f'runners: attempt on {config["attempt"]}; confirm on {", ".join(config["confirm"]) or "(Boat session)"}')
    cap = local_load.limit(configured=config.get(local_load.KEY))
    if cap:
        log(f'  this machine: at most {cap} heavy local jobs at once ({local_load.busy(cap)} held now)')
    bad = 0
    for name, host in config['hosts'].items():
        if host['backend'] == 'boat':
            log(f'  {name}: boat (tools/verifier/session status)')
            continue
        busy = slots_busy(host['host_id'], host['max_parallel'])
        try:
            p = probe_fn(with_image(host))
        except (RunnerError, OSError, subprocess.SubprocessError) as exc:
            log(f'  {name}: {describe(host)}: unreachable or broken: {exc}')
            bad += 1
            continue
        extra = p.get('toolchains') or {}
        ok = (p['toolchain'] == 'ok' and p['image'] == 'ok' and p['loader'] == host['loader']
              and all(state == 'ok' for state in extra.values()))
        bad += not ok
        log(f'  {name}: {describe(host)}: toolchain {p["toolchain"]} (pinned.sha256), image {p["image"]} '
            f'(builds/target.json), {p["os"]}, python {p["python"]}, {p["cpus"]} CPUs, slots {busy}/'
            f'{host["max_parallel"]} busy, runs on host {p["running"]}'
            + ''.join(f'; toolchain {tid} {state}' for tid, state in sorted(extra.items())))
    return 1 if bad else 0


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('command', choices=('status', 'check-config'))
    a = p.parse_args()
    try:
        if a.command == 'check-config':
            config = load()
            if config is None:
                raise missing_config()
            print(f'ok: attempt on {config["attempt"]}; confirm on {", ".join(config["confirm"]) or "(Boat session)"}; '
                  + '; '.join(describe(h) if h['backend'] != 'boat' else f'{n} boat'
                              for n, h in config['hosts'].items()))
            return 0
        return status()
    except RunnerError as exc:
        print(f'runners: {exc}', file=sys.stderr)
        return 2


if __name__ == '__main__':
    raise SystemExit(main())
