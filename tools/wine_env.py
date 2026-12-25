"""Wine launch settings shared by every tool that starts Wine, and one-time prefix creation.

Two failure modes this module removes:

- A fresh prefix makes Wine offer to download Mono and Gecko in an interactive installer window.
  `WINEDLLOVERRIDES=mscoree,mshtml=` turns both off; the compilers run here need neither.
- Several first launches against one not-yet-created prefix block each other for good (measured:
  six simultaneous compiles on a fresh prefix all hang in `wineboot --init`). `ensure_prefix`
  creates the prefix once under a file lock, so later launches only ever see a finished one.
  Launches against a finished prefix run side by side without any lock.

Nothing here runs on Windows, where compilers run natively.
"""
import os
from pathlib import Path
import shutil
import subprocess
import time

import file_lock

OVERRIDES = 'mscoree,mshtml='
READY_MARKER = '.sr-prefix-ready'
# Registry files Wine writes once a prefix is complete; a prefix made before the marker existed
# counts as ready when all of them and the drive tree are present.
LEGACY_FILES = ('system.reg', 'user.reg', 'userdef.reg')
SERVER_IDLE = 600  # seconds an unused server kept by `keep_server` stays, long enough for the gaps within a PR


def noninteractive(env):
    """Quiet, dialog-free Wine settings in `env` (changed in place and returned).

    An existing WINEDLLOVERRIDES keeps its entries; ours is appended unless it already says
    something about mscoree or mshtml, so a person's explicit choice for those wins.
    """
    env.setdefault('WINEDEBUG', '-all')
    current = env.get('WINEDLLOVERRIDES', '')
    if 'mscoree' not in current and 'mshtml' not in current:
        env['WINEDLLOVERRIDES'] = f'{current};{OVERRIDES}' if current else OVERRIDES
    return env


WRAPPER_GUARD = """case "$WINEDLLOVERRIDES" in
*mscoree*|*mshtml*) ;;
*) export WINEDLLOVERRIDES="${WINEDLLOVERRIDES:+$WINEDLLOVERRIDES;}mscoree,mshtml=" ;;
esac
"""


def harden_wrapper(msvc_root):
    """Make a hand-run msvc-wine wrapper dialog-free too; True when it was changed.

    The wrapper's own `export WINEDEBUG=` line gets the same override guard after it. Idempotent,
    replaced atomically (other compiles may be reading the script), and silent when the toolchain
    is read-only or has no wrapper: callers set the variable in the environment anyway.
    """
    script = Path(msvc_root) / 'bin' / 'x64' / 'wine-msvc.sh'
    try:
        lines = script.read_text().splitlines(keepends=True)
    except (OSError, UnicodeError):
        return False
    if any('WINEDLLOVERRIDES' in line for line in lines):
        return False
    for i, line in enumerate(lines):
        if line.startswith('export WINEDEBUG='):
            lines.insert(i + 1, WRAPPER_GUARD)
            break
    else:
        return False
    temp = script.with_name(script.name + f'.{os.getpid()}.tmp')
    try:
        temp.write_text(''.join(lines))
        temp.chmod(script.stat().st_mode & 0o7777)
        os.replace(temp, script)
    except OSError:
        temp.unlink(missing_ok=True)
        return False
    return True


def prefix_ready(prefix):
    prefix = Path(prefix)
    if (prefix / READY_MARKER).is_file():
        return True
    return (prefix / 'drive_c').is_dir() and all((prefix / name).is_file() for name in LEGACY_FILES)


def _locked(path, deadline):
    """Open `path` and take its exclusive lock, polling until `deadline` (a monotonic time)."""
    path.parent.mkdir(parents=True, exist_ok=True)
    handle = open(path, 'a+b')
    while True:
        try:
            file_lock.flock(handle, file_lock.LOCK_EX | file_lock.LOCK_NB)
            return handle
        except (BlockingIOError, PermissionError):
            if time.monotonic() >= deadline:
                handle.close()
                raise TimeoutError(f'another process is still creating the Wine prefix ({path})')
            time.sleep(0.25)


def _server(wine, env):
    """The wineserver program that belongs to `wine`, or None."""
    server = Path(wine).with_name('wineserver')
    return str(server) if server.is_file() else shutil.which('wineserver', path=env.get('PATH'))


def stop_server(wine, env):
    """Best-effort `wineserver -k` for the prefix in `env`, after a prefix creation that failed."""
    server = _server(wine, env)
    if server:
        try:
            subprocess.run([server, '-k'], env=env, capture_output=True, timeout=30)
        except (OSError, subprocess.SubprocessError):
            pass


def keep_server(wine, env, idle=SERVER_IDLE):
    """Start the server of the prefix in `env` so that it stays until nothing has used it for `idle` seconds.

    By default the server and Wine's own services end 3 seconds after the last program, so a compile that starts later
    than that boots Wine again before the compiler runs. Best effort: a server that already runs is left as it is, and
    without this one each launch starts its own.
    """
    server = _server(wine, env)
    if server:
        try:
            # The server goes on as a daemon, so it must not hold the caller's pipes.
            subprocess.run([server, f'-p{idle}'], env=env, stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL,
                           stderr=subprocess.DEVNULL, timeout=30)
        except (OSError, subprocess.SubprocessError):
            pass


def ensure_prefix(wine, prefix, env, timeout=600):
    """Create the Wine prefix at `prefix` unless it is complete; True when this call created it.

    `wine` is the wine executable. Callers needing no dialogs pass an `env` from `noninteractive`.
    The creation holds `<prefix>.init.lock`; a process arriving meanwhile waits for it and then
    finds the finished prefix. Raises RuntimeError when Wine fails and TimeoutError when waiting
    for another creator (or Wine itself) takes longer than `timeout` seconds.
    """
    prefix = Path(prefix)
    if prefix_ready(prefix):
        return False
    deadline = time.monotonic() + timeout
    lock = _locked(prefix.with_name(prefix.name + '.init.lock'), deadline)
    try:
        if prefix_ready(prefix):
            return False
        launch = dict(env, WINEPREFIX=str(prefix))
        try:
            proc = subprocess.run([str(wine), 'wineboot', '--init'], env=launch, capture_output=True,
                                  text=True, errors='replace', timeout=max(1.0, deadline - time.monotonic()))
        except subprocess.TimeoutExpired:
            stop_server(wine, launch)
            raise TimeoutError(f'creating the Wine prefix took longer than {timeout} s') from None
        except OSError as exc:
            raise RuntimeError(f'cannot run {wine}: {exc}') from None
        if proc.returncode != 0:
            stop_server(wine, launch)
            raise RuntimeError(f'wineboot --init failed ({proc.returncode}): {(proc.stderr or "").strip()[-200:]}')
        # Let the server write its registry files before the prefix is called finished.
        server = Path(wine).with_name('wineserver')
        if server.is_file():
            try:
                subprocess.run([str(server), '-w'], env=launch, capture_output=True, timeout=60)
            except (OSError, subprocess.SubprocessError):
                pass
        (prefix / READY_MARKER).write_text('ok\n')
        return True
    finally:
        file_lock.flock(lock, file_lock.LOCK_UN)
        lock.close()
