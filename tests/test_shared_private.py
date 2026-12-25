"""Shared private state across linked worktrees, and dialog-free, race-free Wine launches.

Synthetic repositories and fake wine programs only: no game data, no real Wine, no network.
"""
import os
from pathlib import Path
import shutil
import stat
import subprocess
import sys
import tempfile
import textwrap
import threading
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'verifier'))
import contrib  # noqa: E402
import contrib_decompiler as decompiler  # noqa: E402
import revision_cache  # noqa: E402
import runners  # noqa: E402
import wine_env  # noqa: E402

POSIX = os.name != 'nt'


def git(cwd, *args):
    subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=cwd, check=True,
                   capture_output=True)


def fake_wine(directory, behaviour='ok'):
    """A `wine` that stands in for `wine wineboot --init`.

    Like the real thing it hangs when a second creator arrives while one is running, which is what
    makes the creation lock observable. Every launch is appended to `launches.log` beside it.
    """
    directory = Path(directory)
    directory.mkdir(parents=True, exist_ok=True)
    script = directory / 'wine'
    script.write_text(textwrap.dedent(f'''\
        #!{sys.executable}
        import os, sys, time
        from pathlib import Path
        prefix = Path(os.environ['WINEPREFIX'])
        log = Path(__file__).with_name('launches.log')
        with log.open('a') as fh:
            fh.write(f"{{os.environ.get('WINEDLLOVERRIDES')}}|{{os.environ.get('WINEDEBUG')}}\\n")
        busy = prefix.with_name(prefix.name + '.busy')
        try:
            busy.mkdir(parents=True)
        except FileExistsError:
            time.sleep(60)
            sys.exit(99)
        behaviour = {behaviour!r}
        if behaviour == 'fail':
            busy.rmdir()
            sys.exit(3)
        if behaviour == 'slow':
            time.sleep(30)
        time.sleep(0.4)
        (prefix / 'drive_c').mkdir(parents=True, exist_ok=True)
        for name in ('system.reg', 'user.reg', 'userdef.reg'):
            (prefix / name).write_text('x')
        busy.rmdir()
    '''))
    script.chmod(script.stat().st_mode | stat.S_IXUSR)
    return script


class NonInteractiveEnvTests(unittest.TestCase):
    def test_defaults_set_quiet_and_no_installer_dialogs(self):
        env = wine_env.noninteractive({})
        self.assertEqual(env['WINEDLLOVERRIDES'], 'mscoree,mshtml=')
        self.assertEqual(env['WINEDEBUG'], '-all')

    def test_existing_overrides_are_kept_and_extended(self):
        env = wine_env.noninteractive({'WINEDLLOVERRIDES': 'winmm=n,b', 'WINEDEBUG': 'err+all'})
        self.assertEqual(env['WINEDLLOVERRIDES'], 'winmm=n,b;mscoree,mshtml=')
        self.assertEqual(env['WINEDEBUG'], 'err+all')

    def test_an_explicit_choice_for_mono_or_gecko_wins_and_repeat_calls_do_not_grow(self):
        env = wine_env.noninteractive({'WINEDLLOVERRIDES': 'mscoree=b'})
        self.assertEqual(env['WINEDLLOVERRIDES'], 'mscoree=b')
        again = wine_env.noninteractive(wine_env.noninteractive({}))
        self.assertEqual(again['WINEDLLOVERRIDES'], 'mscoree,mshtml=')


class WrapperTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.script = self.tmp / 'bin/x64/wine-msvc.sh'
        self.script.parent.mkdir(parents=True)
        self.script.write_text('#!/usr/bin/env bash\nWINE=$(command -v wine64)\nexport WINEDEBUG=${WINEDEBUG:-"-all"}\nrun\n')
        self.script.chmod(0o755)

    def test_guard_is_added_once_after_the_debug_line_and_keeps_the_mode(self):
        self.assertTrue(wine_env.harden_wrapper(self.tmp))
        text = self.script.read_text()
        self.assertIn('export WINEDEBUG=${WINEDEBUG:-"-all"}\ncase "$WINEDLLOVERRIDES" in', text)
        self.assertTrue(text.endswith('run\n'))
        if POSIX:
            self.assertEqual(self.script.stat().st_mode & 0o777, 0o755)
        self.assertFalse(wine_env.harden_wrapper(self.tmp))
        self.assertEqual(text, self.script.read_text())
        self.assertEqual([p.name for p in self.script.parent.iterdir()], ['wine-msvc.sh'])

    @unittest.skipUnless(POSIX and shutil.which('bash'), 'needs bash')
    def test_hardened_wrapper_exports_the_override_without_doubling_it(self):
        wine_env.harden_wrapper(self.tmp)
        lines = self.script.read_text().splitlines()
        start = next(i for i, line in enumerate(lines) if line.startswith('case "$WINEDLLOVERRIDES"'))
        snippet = self.tmp / 'snippet.sh'
        snippet.write_text('\n'.join(lines[start:start + 4]) + '\n')
        probe = ['bash', '-c', f'. "{snippet}"; printf %s "$WINEDLLOVERRIDES"']
        out = subprocess.run(probe, capture_output=True, text=True, env={'PATH': os.environ['PATH']}).stdout
        self.assertEqual(out, 'mscoree,mshtml=')
        env = {'PATH': os.environ['PATH'], 'WINEDLLOVERRIDES': 'mscoree,mshtml='}
        out = subprocess.run(probe, capture_output=True, text=True, env=env).stdout
        self.assertEqual(out, 'mscoree,mshtml=')

    def test_missing_wrapper_or_marker_is_left_alone(self):
        self.assertFalse(wine_env.harden_wrapper(self.tmp / 'nowhere'))
        self.script.write_text('#!/bin/sh\necho no debug line\n')
        self.assertFalse(wine_env.harden_wrapper(self.tmp))


@unittest.skipUnless(POSIX, 'Wine prefixes are not created on Windows')
class PrefixCreationTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.prefix = self.tmp / 'shared/wineprefix'
        self.env = wine_env.noninteractive({'PATH': os.environ['PATH']})

    def launches(self, wine):
        log = Path(wine).with_name('launches.log')
        return log.read_text().splitlines() if log.exists() else []

    def test_creates_once_with_dialog_free_settings_and_then_is_a_no_op(self):
        wine = fake_wine(self.tmp / 'bin')
        self.assertTrue(wine_env.ensure_prefix(wine, self.prefix, self.env))
        self.assertTrue(wine_env.prefix_ready(self.prefix))
        self.assertFalse(wine_env.ensure_prefix(wine, self.prefix, self.env))
        self.assertEqual(self.launches(wine), ['mscoree,mshtml=|-all'])

    def test_concurrent_first_launches_create_the_prefix_exactly_once(self):
        wine = fake_wine(self.tmp / 'bin')
        results, errors = [], []

        def first_compile():
            try:
                results.append(wine_env.ensure_prefix(wine, self.prefix, self.env, timeout=60))
            except Exception as exc:  # noqa: BLE001 - reported by the assertion below
                errors.append(exc)
        threads = [threading.Thread(target=first_compile) for _ in range(6)]
        started = time.monotonic()
        for thread in threads:
            thread.start()
        for thread in threads:
            thread.join(30)
        self.assertEqual(errors, [])
        self.assertLess(time.monotonic() - started, 20, 'a second creator must wait, not hang in Wine')
        self.assertEqual(sorted(results), [False] * 5 + [True])
        self.assertEqual(len(self.launches(wine)), 1)

    def test_a_kept_server_belongs_to_the_prefix_and_does_not_hold_up_the_caller(self):
        wine = fake_wine(self.tmp / 'bin')
        server, log = wine.with_name('wineserver'), self.tmp / 'server.log'
        # Like the real one, the server goes on in the background with whatever output it was given.
        server.write_text(f'#!/bin/sh\necho "$1 $WINEPREFIX" >> "{log}"\nsleep 20 &\n')
        server.chmod(0o755)
        started = time.monotonic()
        wine_env.keep_server(wine, dict(self.env, WINEPREFIX=str(self.prefix)))
        self.assertLess(time.monotonic() - started, 15)
        self.assertEqual(log.read_text(), f'-p{wine_env.SERVER_IDLE} {self.prefix}\n')

    def test_a_missing_or_failing_server_program_is_no_error(self):
        wine = fake_wine(self.tmp / 'bin')
        bare = {'PATH': str(self.tmp / 'nowhere')}
        wine.with_name('wineserver').unlink(missing_ok=True)
        wine_env.keep_server(wine, bare)
        wine.with_name('wineserver').write_text('#!/bin/sh\nexit 2\n')
        wine.with_name('wineserver').chmod(0o755)
        wine_env.keep_server(wine, bare)

    def test_a_prefix_made_before_the_marker_existed_counts_as_ready(self):
        (self.prefix / 'drive_c').mkdir(parents=True)
        for name in wine_env.LEGACY_FILES:
            (self.prefix / name).write_text('x')
        wine = fake_wine(self.tmp / 'bin')
        self.assertFalse(wine_env.ensure_prefix(wine, self.prefix, self.env))
        self.assertEqual(self.launches(wine), [])

    def test_a_half_made_prefix_is_not_ready(self):
        (self.prefix / 'drive_c').mkdir(parents=True)
        self.assertFalse(wine_env.prefix_ready(self.prefix))

    def test_wine_failure_is_reported_and_leaves_no_ready_marker(self):
        wine = fake_wine(self.tmp / 'bin', 'fail')
        with self.assertRaisesRegex(RuntimeError, 'wineboot --init failed'):
            wine_env.ensure_prefix(wine, self.prefix, self.env)
        self.assertFalse(wine_env.prefix_ready(self.prefix))

    def test_wine_that_never_finishes_times_out(self):
        wine = fake_wine(self.tmp / 'bin', 'slow')
        with self.assertRaisesRegex(TimeoutError, 'took longer'):
            wine_env.ensure_prefix(wine, self.prefix, self.env, timeout=1)
        self.assertFalse(wine_env.prefix_ready(self.prefix))

    def test_waiting_for_another_creator_gives_up_at_the_deadline(self):
        wine = fake_wine(self.tmp / 'bin')
        lock = wine_env._locked(self.prefix.with_name('wineprefix.init.lock'), time.monotonic() + 5)
        self.addCleanup(lock.close)
        with self.assertRaisesRegex(TimeoutError, 'still creating'):
            wine_env.ensure_prefix(wine, self.prefix, self.env, timeout=0.6)
        self.assertEqual(self.launches(wine), [])


class SharedStoreTests(unittest.TestCase):
    """A linked worktree resolves heavyweight private state to the main checkout's `.local`."""

    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.main = self.tmp / 'main'
        self.main.mkdir()
        git(self.main, 'init', '-q', '-b', 'main')
        (self.main / 'f').write_text('x')
        git(self.main, 'add', 'f')
        git(self.main, 'commit', '-q', '-m', 'c')
        (self.main / '.local/contrib').mkdir(parents=True)
        self.linked = self.tmp / 'linked'
        git(self.main, 'worktree', 'add', '-q', '-b', 'w', str(self.linked))
        # What an app-created worker gets: a `.local` of its own with links and config, nothing heavy.
        (self.linked / '.local/contrib').mkdir(parents=True)

    def ctx(self, repo=None, platform='linux', **env):
        return contrib.Ctx(repo=repo or self.linked, env={'PATH': '', **env}, platform=platform, interactive=False)

    def test_worktree_shares_the_main_checkouts_store_but_keeps_its_own_tasks(self):
        ctx = self.ctx()
        self.assertEqual(ctx.shared, self.main / '.local/contrib')
        self.assertEqual(ctx.shared_local, self.main / '.local')
        self.assertEqual(ctx.private, self.linked / '.local/contrib')

    def test_main_checkout_and_a_plain_clone_use_their_own_store(self):
        ctx = self.ctx(self.main)
        self.assertEqual(ctx.shared, ctx.private)
        self.assertEqual(ctx.shared, self.main / '.local/contrib')
        plain = self.tmp / 'plain'
        plain.mkdir()
        git(plain, 'init', '-q')
        self.assertEqual(self.ctx(plain).shared, plain / '.local/contrib')

    def test_explicit_private_roots_win(self):
        other = self.tmp / 'other-local'
        (other / 'contrib').mkdir(parents=True)
        ctx = self.ctx(SR_LOCAL_DIR=str(other))
        self.assertEqual(ctx.shared, other.resolve() / 'contrib')
        ctx = self.ctx(SR_SHARED_DIR=str(self.tmp / 'elsewhere'))
        self.assertEqual(ctx.shared, self.tmp / 'elsewhere/contrib')
        ctx = contrib.Ctx(repo=self.linked, env={'PATH': ''}, private=self.tmp / 'priv')
        self.assertEqual(ctx.shared, self.tmp / 'priv')

    def test_worktree_without_a_local_directory_already_shares_everything(self):
        shutil.rmtree(self.linked / '.local')
        ctx = self.ctx()
        self.assertEqual(ctx.private, ctx.shared)
        self.assertEqual(ctx.shared, (self.main / '.local/contrib').resolve())

    def test_wine_prefix_defaults_to_the_shared_store_and_an_env_prefix_wins(self):
        ctx = self.ctx()
        contrib.apply_wine_env(ctx)
        self.assertEqual(ctx.env['WINEPREFIX'], str(self.main / '.local/contrib/wineprefix'))
        self.assertEqual(ctx.env['WINEDLLOVERRIDES'], 'mscoree,mshtml=')
        self.assertEqual(ctx.env['WINEDEBUG'], '-all')
        ctx = self.ctx(WINEPREFIX=str(self.tmp / 'mine'), WINEDLLOVERRIDES='winmm=n')
        contrib.apply_wine_env(ctx)
        self.assertEqual(ctx.env['WINEPREFIX'], str(self.tmp / 'mine'))
        self.assertEqual(ctx.env['WINEDLLOVERRIDES'], 'winmm=n;mscoree,mshtml=')

    def test_check_result_cache_is_shared_unless_a_directory_is_configured(self):
        shared = (self.main / '.local/revision-cache').resolve()
        self.assertEqual(revision_cache.directory(self.linked), shared)
        self.assertEqual(revision_cache.directory(self.main), shared)
        plain = self.tmp / 'plain'
        plain.mkdir()
        git(plain, 'init', '-q')
        self.assertEqual(revision_cache.directory(plain), plain / '.local/revision-cache')
        git(self.main, 'config', 'skyrim.revisionCacheDirectory', str(self.tmp / 'lane'))
        self.assertEqual(revision_cache.directory(self.linked), self.tmp / 'lane')

    def test_a_first_source_fetch_in_a_worktree_lands_in_the_main_checkouts_store(self):
        rel = '.local/sources/Example'
        self.assertEqual(contrib.source_clone_dir(self.ctx(), rel), self.main / '.local/sources/Example')
        (self.main / '.local/sources/Example').mkdir(parents=True)
        self.assertEqual(contrib.source_clone_dir(self.ctx(), rel), (self.main / '.local/sources/Example').resolve())
        (self.linked / '.local/sources/Example').mkdir(parents=True)
        self.assertEqual(contrib.source_clone_dir(self.ctx(), rel), self.linked / '.local/sources/Example')
        other = self.tmp / 'other-local'
        other.mkdir()
        self.assertEqual(contrib.source_clone_dir(self.ctx(SR_LOCAL_DIR=str(other)), '.local/sources/New'),
                         other.resolve() / 'sources/New')

    def test_redacted_output_hides_the_main_checkouts_store_too(self):
        ctx = self.ctx()
        ctx.redact = True
        text = f'prefix {self.main / ".local/contrib/wineprefix"} in {self.linked}'
        self.assertEqual(ctx.scrub(text).replace(os.sep, '/'), 'prefix <local>/contrib/wineprefix in <repo>')

    def test_windows_runs_no_wine_setup(self):
        ctx = self.ctx(platform='win32')
        contrib.apply_wine_env(ctx)
        self.assertNotIn('WINEPREFIX', ctx.env)
        self.assertNotIn('WINEDLLOVERRIDES', ctx.env)

    def test_installs_go_to_the_shared_store_not_the_worktree(self):
        ctx = self.ctx()
        self.assertEqual(contrib.toolchain_root(ctx), self.main / '.local/contrib/msvc')
        self.assertEqual(decompiler.directory(ctx), self.main / '.local/contrib/decompiler')
        self.assertEqual(contrib.private_wine_bin(ctx).parts[:len(ctx.shared.parts)], ctx.shared.parts)

    def test_an_existing_toolchain_in_the_shared_store_is_found_from_the_worktree(self):
        cl = self.main / '.local/contrib/msvc/VC/Tools/MSVC/14.16/bin/Hostx64/x64'
        cl.mkdir(parents=True)
        self.assertEqual(contrib.toolchain_root(self.ctx()), self.main / '.local/contrib/msvc')

    @unittest.skipUnless(POSIX, 'fake wine is a POSIX script')
    def test_first_compile_in_a_new_worktree_creates_the_shared_prefix_once_without_dialogs(self):
        tail = Path(contrib.MAC_WINE['app']) / 'Contents/Resources/wine/bin'
        wine = fake_wine(self.main / '.local/toolchains/wine-1' / tail)
        second = self.tmp / 'second'
        git(self.main, 'worktree', 'add', '-q', '-b', 'w2', str(second))
        (second / '.local/contrib').mkdir(parents=True)
        for repo in (self.linked, second):
            ctx = self.ctx(repo, platform='darwin')
            contrib.apply_wine_env(ctx)
            contrib.ensure_wine_prefix(ctx, ctx.env)
            self.assertTrue(wine_env.prefix_ready(self.main / '.local/contrib/wineprefix'))
            self.assertFalse((repo / '.local/contrib/wineprefix').exists())
        self.assertEqual(wine.with_name('launches.log').read_text().splitlines(), ['mscoree,mshtml=|-all'])

    @unittest.skipUnless(POSIX, 'fake wine is a POSIX script')
    def test_prefix_creation_failure_stops_with_a_pointer_to_doctor(self):
        tail = Path(contrib.MAC_WINE['app']) / 'Contents/Resources/wine/bin'
        fake_wine(self.main / '.local/toolchains/wine-1' / tail, 'fail')
        ctx = self.ctx(platform='darwin')
        contrib.apply_wine_env(ctx)
        with self.assertRaises(contrib.Stop) as caught:
            contrib.ensure_wine_prefix(ctx, ctx.env)
        self.assertEqual(caught.exception.code, contrib.MISSING)
        self.assertIn('Wine prefix', caught.exception.message)


class DecompilerSharingTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.ctx = contrib.Ctx(repo=ROOT, private=self.tmp / 'contrib', as_json=True,
                               env={'PATH': ''}, platform='linux')
        self.project = self.tmp / 'contrib/decompiler/projects/p'
        self.project.mkdir(parents=True)
        (self.project / 'state.json').write_text('{"state": "ready"}')

    @unittest.skipUnless(POSIX, 'advisory lock probing differs on Windows')
    def test_decompiles_of_one_shared_project_never_overlap(self):
        active, peak, calls, guard = [0], [0], [0], threading.Lock()

        def fake_run(cmd, **kw):
            with guard:
                active[0] += 1
                calls[0] += 1
                peak[0] = max(peak[0], active[0])
            time.sleep(0.15)
            with guard:
                active[0] -= 1
            return subprocess.CompletedProcess(cmd, 0)

        errors = []

        def one(rva):
            try:
                decompiler.decompile(self.ctx, rva, self.tmp / f'out{rva}')
            except contrib.Stop:
                pass  # no decompiler output is produced; only the overlap matters here
            except Exception as exc:  # noqa: BLE001
                errors.append(exc)
        with mock.patch.object(decompiler, 'identity', return_value=('/x/Game.exe', self.project)), \
                mock.patch.object(decompiler, 'launch_command', return_value=(['x'], {})), \
                mock.patch.object(decompiler, 'project_alias') as alias, \
                mock.patch.object(self.ctx, 'run', side_effect=fake_run):
            alias.return_value.__enter__.return_value = self.project
            alias.return_value.__exit__.return_value = False
            threads = [threading.Thread(target=one, args=(rva,)) for rva in (0x100, 0x200, 0x300)]
            for thread in threads:
                thread.start()
            for thread in threads:
                thread.join(30)
        self.assertEqual(errors, [])
        self.assertEqual(peak[0], 1)
        self.assertEqual(calls[0], 3)


@unittest.skipUnless(POSIX, 'Wine hosts are POSIX')
class VerifierHostTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.wine = fake_wine(self.tmp / 'wine/bin')
        # Stands in for the real one, which a machine with Wine has on its PATH.
        server, self.servers = self.wine.with_name('wineserver'), self.tmp / 'servers.log'
        server.write_text(f'#!/bin/sh\necho "$1 $WINEPREFIX" >> "{self.servers}"\n')
        server.chmod(0o755)
        self.host = {'loader': 'wine', 'wine_bin': str(self.wine.parent), 'wineprefix': str(self.tmp / 'host/wineprefix'),
                     'work': str(self.tmp / 'host/work')}

    def test_env_is_dialog_free_for_wine_hosts_only(self):
        env = runners.LocalTransport(self.host).env()
        self.assertEqual(env['WINEDLLOVERRIDES'].split(';')[-1], 'mscoree,mshtml=')
        self.assertEqual(env['WINEPREFIX'], self.host['wineprefix'])
        native = runners.LocalTransport({'loader': 'native', 'work': self.host['work']}).env()
        self.assertNotIn('WINEDLLOVERRIDES', {k: v for k, v in native.items() if k not in os.environ})

    def test_parallel_prepares_create_the_host_prefix_once(self):
        transport = runners.LocalTransport(self.host)
        errors = []

        def prepare():
            try:
                transport.prepare()
            except Exception as exc:  # noqa: BLE001
                errors.append(exc)
        threads = [threading.Thread(target=prepare) for _ in range(4)]
        for thread in threads:
            thread.start()
        for thread in threads:
            thread.join(30)
        self.assertEqual(errors, [])
        self.assertTrue(wine_env.prefix_ready(self.host['wineprefix']))
        self.assertEqual(len(self.wine.with_name('launches.log').read_text().splitlines()), 1)

    def test_every_run_asks_for_a_server_that_outlives_the_gap_to_the_next(self):
        transport = runners.LocalTransport(self.host)
        transport.prepare()
        transport.prepare()
        self.assertEqual(self.servers.read_text().splitlines()[-2:],
                         [f'-p{wine_env.SERVER_IDLE} {self.host["wineprefix"]}'] * 2)


if __name__ == '__main__':
    unittest.main()
