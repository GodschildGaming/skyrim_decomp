"""Service configuration, portable unit definitions, and deploy sampling with fakes."""
import contextlib
import io
import json
import os
from pathlib import Path
import plistlib
import shutil
import subprocess
import sys
import tempfile
import time
import unittest
from unittest.mock import Mock, patch
import xml.etree.ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot
import pr_bot_service as service


class ServiceTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.path = self.root / 'service.toml'

    def config(self, platform='win32'):
        service.init(self.path, root=self.root, platform=platform)
        self.path.write_text(self.path.read_text().replace('login = ""', 'login = "maintainer"')
                             .replace('target_image = ""', 'target_image = "target.exe"'))
        return service.load_config(self.path)

    def test_init_writes_private_platform_config_without_overwriting(self):
        for platform in ('win32', 'linux', 'darwin'):
            with self.subTest(platform=platform):
                path = self.root / platform / 'service.toml'
                service.init(path, root=self.root, platform=platform)
                with self.assertRaisesRegex(ValueError, 'already exists'):
                    service.init(path, root=self.root, platform=platform)
                raw = json.loads(path.with_name('service-runners.json').read_text())
                self.assertEqual(raw['confirm'], ['local', 'ci'])
                self.assertEqual(raw['hosts']['local']['loader'], 'native' if platform == 'win32' else 'wine')
                self.assertEqual('wineprefix' in raw['hosts']['local'], platform != 'win32')
                self.assertEqual('wine_bin' in raw['hosts']['local'], platform == 'darwin')
                self.assertEqual(raw['hosts']['ci']['backend'], 'ci-hash')

    def test_a_new_host_takes_compiles_by_its_core_count(self):
        self.assertEqual([service.local_load.compile_jobs(n) for n in (1, 2, 4, 8, 16, 24, 128)], [2, 2, 2, 4, 8, 8, 8])
        with patch.object(service.os, 'cpu_count', return_value=12):
            self.assertEqual(service.runners_template('linux')['hosts']['local']['max_parallel'], 6)

    def test_configuration_rejects_invalid_limits_and_shared_auto_deploy_checkout(self):
        self.config()
        text = self.path.read_text()
        for changed, expected in ((text.replace('dry_run_sample = 10', 'dry_run_sample = 0'), 'positive'),
                                  (text.replace('auto_deploy = false', 'auto_deploy = true'), 'separate')):
            self.path.write_text(changed)
            with self.assertRaisesRegex(ValueError, expected):
                service.load_config(self.path)

    def mock_git(self, user='maintainer', identity=True):
        def run(argv, **kwargs):
            if argv[:2] == ['git', 'var']:
                return subprocess.CompletedProcess(argv, 0 if identity else 128)
            if argv[1:3] == ['auth', 'token']:
                self.assertNotIn('GH_TOKEN', kwargs['env'])
                self.assertEqual(argv[-1], 'maintainer')
                return subprocess.CompletedProcess(argv, 0, 'synthetic-token\n', '')
            if argv[1:3] == ['api', 'user']:
                self.assertEqual(kwargs['env']['GH_TOKEN'], 'synthetic-token')
                return subprocess.CompletedProcess(argv, 0, user + '\n', '')
            self.assertEqual(argv[-1], '/?')
            return subprocess.CompletedProcess(argv, 0)
        return Mock(side_effect=run)

    def test_identity_refusal_sleeps_and_never_starts_a_worker(self):
        config = self.config()
        sleep, replace = Mock(), Mock()
        with patch.object(service, 'start_command') as start:
            self.assertEqual(service.run_service(config, 'win32', sleep, self.mock_git('other'), replace), 1)
        sleep.assert_called_once_with(30)
        start.assert_not_called()
        replace.assert_not_called()

    def test_windows_checks_runnable_compiler_without_wine(self):
        config = self.config()
        runner = self.mock_git()
        which = lambda exe, **kwargs: exe if exe in ('git', 'codex') else None
        found = service.check(config, 'win32', runner, which)
        self.assertIn('target_image is missing', found)
        self.assertTrue(any('cl.exe' in p for p in found))
        self.assertFalse(any('Wine' in p for p in found))
        for path in (self.root / '.git', self.root / 'tools/pr_bot.py', config.image, config.table,
                     self.root / '.local/config/export_pack.json',
                     self.root / '.local/contrib/msvc/VC/Tools/MSVC/fake/bin/Hostx64/x64/cl.exe'):
            path.parent.mkdir(parents=True, exist_ok=True)
            path.touch()
        (self.root / '.local/contrib/msvc/Windows Kits/10/Include').mkdir(parents=True)
        self.assertEqual(service.check(config, 'win32', runner, which), [])
        self.assertEqual(runner.call_args.args[0][-1], '/?')
        self.assertEqual([p[:30] for p in service.check(config, 'win32', self.mock_git(identity=False), which)],
                         ['Git has no name and email to co'[:30]])

    def test_a_git_identity_of_the_checkout_alone_does_not_count(self):
        git = shutil.which('git')
        empty = self.root / 'empty'
        empty.touch()
        env = {key: value for key, value in os.environ.items() if not key.startswith('GIT_') and key != 'EMAIL'}
        env.update(GIT_CONFIG_GLOBAL=str(empty), GIT_CONFIG_NOSYSTEM='1', GIT_CONFIG_COUNT='1',
                   GIT_CONFIG_KEY_0='user.useConfigOnly', GIT_CONFIG_VALUE_0='true')
        for args in (['init', '-q'], ['config', 'user.name', 'A'], ['config', 'user.email', 'a@example.com']):
            subprocess.run([git, '-C', str(self.root), *args], env=env, check=True)
        old = os.getcwd()
        self.addCleanup(os.chdir, old)
        os.chdir(self.root)
        self.assertEqual(subprocess.run([git, 'var', 'GIT_AUTHOR_IDENT'], env=env, capture_output=True).returncode, 0)
        self.assertFalse(service.has_git_identity(git, env))
        empty.write_text('[user]\n\tname = A\n\temail = a@example.com\n')
        self.assertTrue(service.has_git_identity(git, env))
        os.chdir(old)

    def test_linux_and_mac_checks_require_wine(self):
        for platform in ('linux', 'darwin'):
            with self.subTest(platform=platform):
                self.path = self.root / platform / 'service.toml'
                config = self.config(platform)
                issues = service.check(config, platform, self.mock_git(), lambda exe, **kwargs: None)
                self.assertTrue(any('Wine is missing' in item for item in issues))
                self.assertTrue(any('reviewer CLI' in item for item in issues))

    def test_service_check_honours_agy_review_backend(self):
        self.config('linux')
        self.path.write_text(self.path.read_text() + 'SR_REVIEW_BACKEND = "agy"\n')
        config = service.load_config(self.path)
        missing = service.check(config, 'linux', self.mock_git(),
                                lambda exe, **kwargs: exe if exe in ('git', 'wine', 'codex') else None)
        self.assertTrue(any('reviewer CLI (agy)' in item for item in missing))
        present = service.check(config, 'linux', self.mock_git(),
                                lambda exe, **kwargs: exe if exe in ('git', 'wine', 'agy') else None)
        self.assertFalse(any('reviewer CLI' in item for item in present))
        self.path.write_text(self.path.read_text().replace('SR_REVIEW_BACKEND = "agy"', 'SR_REVIEW_BACKEND = "bogus"'))
        bad = service.check(service.load_config(self.path), 'linux', self.mock_git(), lambda exe, **kwargs: exe)
        self.assertTrue(any('SR_REVIEW_BACKEND' in item for item in bad))
        self.path.write_text(self.path.read_text().replace('"bogus"', '"claude"'))
        refused = service.check(service.load_config(self.path), 'linux', self.mock_git(), lambda exe, **kwargs: exe)
        self.assertTrue(any('does not review through the Claude CLI' in item for item in refused))

    def test_an_installed_claude_does_not_stand_in_for_a_missing_codex(self):
        found = service.check(self.config('linux'), 'linux', self.mock_git(),
                              lambda exe, **kwargs: None if exe == 'codex' else exe)
        self.assertTrue(any('reviewer CLI (codex)' in item for item in found))

    def test_the_bot_reads_and_writes_utf_8_on_every_system(self):
        env = self.config().env()
        done = subprocess.run([sys.executable, '-c', 'import sys; print(sys.flags.utf8_mode)'], env=env,
                              capture_output=True, text=True, check=True)
        self.assertEqual(done.stdout.strip(), '1')

    def test_service_definitions_preserve_arguments_and_restart(self):
        args = ['python', 'path with a space/service.py', '--config', 'private config.toml', 'run']
        mac = plistlib.loads(service.service_definition('darwin', 'fake-service', args))
        self.assertEqual(mac['ProgramArguments'], args)
        self.assertTrue(mac['KeepAlive'])
        self.assertEqual(mac['ThrottleInterval'], 30)
        linux = service.service_definition('linux', 'fake-service', args + ['%i/$TEST']).decode()
        self.assertIn('"path with a space/service.py"', linux)
        self.assertIn('"%%i/$$TEST"', linux)
        self.assertIn('Restart=always\nRestartSec=30s', linux)
        xml = ET.fromstring(service.service_definition('win32', 'fake-service', args, r'DOMAIN\operator'))
        self.assertEqual(xml.findtext('.//{*}LogonType'), 'InteractiveToken')
        self.assertEqual(xml.findtext('.//{*}LogonTrigger/{*}UserId'), r'DOMAIN\operator')
        self.assertEqual(xml.findtext('.//{*}RestartOnFailure/{*}Interval'), 'PT1M')
        self.assertIn('"private config.toml"', xml.findtext('.//{*}Arguments'))

    def test_the_windows_task_uses_the_python_without_a_window_when_there_is_one(self):
        python = self.root / 'python.exe'
        self.assertEqual(service.task_python(str(python), 'win32'), str(python))
        (self.root / 'pythonw.exe').touch()
        self.assertEqual(service.task_python(str(python), 'win32'), str(self.root / 'pythonw.exe'))
        self.assertEqual(service.task_python(str(python), 'linux'), str(python))

    @unittest.skipUnless(sys.platform == 'win32' and Path(sys.executable).with_name('pythonw.exe').is_file(),
                         'needs Windows and pythonw.exe')
    def test_the_hidden_service_has_no_window_and_ends_with_all_it_started(self):
        script, seen = self.root / 'service_stub.py', self.root / 'seen.txt'
        script.write_text(
            'import ctypes, pathlib, subprocess, sys, time\n'
            f'sys.path.insert(0, {str(ROOT / "tools")!r})\n'
            'import pr_bot_service as service\n'
            'service.SCRIPT = pathlib.Path(__file__)\n'
            'if sys.stdout is None:\n'
            '    assert len(sys.argv) == 1\n'  # the second process must not start a third
            '    raise SystemExit(service.main(["run"]))\n'
            'child = subprocess.Popen([sys.executable, "-c", "import time; time.sleep(60)"],\n'
            '                         creationflags=subprocess.CREATE_NEW_PROCESS_GROUP)\n'
            'window = ctypes.windll.kernel32.GetConsoleWindow()\n'
            'part = pathlib.Path(__file__).with_name("part.txt")\n'
            'part.write_text(f"{ctypes.windll.user32.IsWindowVisible(window)} {child.pid}")\n'
            'part.replace(part.with_name("seen.txt"))\n'
            'time.sleep(60)\n', encoding='utf-8')
        outer = subprocess.Popen([str(Path(sys.executable).with_name('pythonw.exe')), str(script)])
        try:
            deadline = time.monotonic() + 30
            while not seen.is_file() and time.monotonic() < deadline:
                time.sleep(0.1)
            visible, pid = seen.read_text().split()
        finally:
            outer.kill()  # what ending the task does: only the process the task started
            outer.wait()
        self.assertEqual(visible, '0')
        deadline = time.monotonic() + 15
        while time.monotonic() < deadline:
            listed = subprocess.run(['tasklist.exe', '/fi', f'PID eq {pid}', '/fo', 'csv', '/nh'],
                                    capture_output=True, text=True).stdout
            if f'"{pid}"' not in listed:
                return
            time.sleep(0.2)
        self.fail('a process the service started outlived it')

    def test_stop_disables_windows_task_and_ends_it_using_current_config(self):
        config = self.config()
        unit = self.root / 'task.xml'
        unit.touch()
        query = ['status']
        with patch.object(service, 'service_status', side_effect=[(True, True), (True, False)]), \
                patch.object(subprocess, 'run') as run:
            service.set_running(config, unit, query, False, 'win32')
        self.assertEqual([call.args[0] for call in run.call_args_list],
                         [['schtasks.exe', '/change', '/tn', config.name, '/disable'],
                          ['schtasks.exe', '/end', '/tn', config.name]])
        self.assertTrue(unit.is_file())
        self.assertTrue(config.path.is_file())

    def test_start_reenables_a_stopped_linux_unit(self):
        config = self.config('linux')
        unit = self.root / 'test.service'
        unit.touch()
        with patch.object(service, 'service_status', return_value=(True, False)), \
                patch.object(subprocess, 'run') as run:
            service.set_running(config, unit, ['status'], True, 'linux')
        run.assert_called_once_with(['systemctl', '--user', 'enable', '--now', 'test.service'],
                                    check=True, timeout=30)

    def _make_git_source(self, name, pr_bot_text):
        src = self.root / name
        src.mkdir(parents=True, exist_ok=True)
        git_env = {'GIT_AUTHOR_NAME': 'f', 'GIT_AUTHOR_EMAIL': 'f@example.invalid',
                   'GIT_COMMITTER_NAME': 'f', 'GIT_COMMITTER_EMAIL': 'f@example.invalid',
                   'PATH': subprocess.os.environ.get('PATH', '')}
        subprocess.run(['git', '-C', str(src), 'init', '-q', '-b', 'main'], check=True, env=git_env)
        (src / 'tools').mkdir(exist_ok=True)
        (src / 'tools/pr_bot.py').write_text(pr_bot_text, encoding='utf-8')
        subprocess.run(['git', '-C', str(src), 'add', '-A'], check=True, env=git_env)
        subprocess.run(['git', '-C', str(src), 'commit', '-q', '-m', 'init'], check=True, env=git_env)
        sha = subprocess.check_output(['git', '-C', str(src), 'rev-parse', 'HEAD'], text=True, env=git_env).strip()
        origin = self.root / f'{name}-origin.git'
        subprocess.run(['git', 'init', '-q', '--bare', '-b', 'main', str(origin)], check=True, env=git_env)
        subprocess.run(['git', '-C', str(src), 'remote', 'add', 'origin', str(origin)], check=True, env=git_env)
        subprocess.run(['git', '-C', str(src), 'push', '-q', 'origin', 'main'], check=True, env=git_env)
        return src, sha, git_env

    def _stale_pin_config(self):
        """An auto-deploy config whose source is pinned one commit behind origin/main."""
        src, sha, git_env = self._make_git_source('src', '# pinned revision\n')
        (src / 'tools/pr_bot.py').write_text('# newer revision\n', encoding='utf-8')
        subprocess.run(['git', '-C', str(src), 'commit', '-q', '-am', 'next'], check=True, env=git_env)
        newer = subprocess.check_output(['git', '-C', str(src), 'rev-parse', 'HEAD'], text=True, env=git_env).strip()
        subprocess.run(['git', '-C', str(src), 'push', '-q', 'origin', 'main'], check=True, env=git_env)
        subprocess.run(['git', '-C', str(src), 'checkout', '-q', '--detach', sha], check=True, env=git_env)
        service.init(self.path, root=self.root, platform='darwin')
        self.path.write_text(
            self.path.read_text()
            .replace('login = ""', 'login = "maintainer"')
            .replace('bot_source = "."', f'bot_source = {json.dumps(str(src))}')
            .replace('target_image = ""', 'target_image = "target.exe"')
            .replace('auto_deploy = false', 'auto_deploy = true')
        )
        config = service.load_config(self.path)
        config.pin.write_text(sha + '\n', encoding='utf-8')
        return config, src, sha, newer

    def _start_with_deploy(self, config, deploy):
        """start_command with pr_bot_deploy.py replaced by `deploy(argv)`; git runs for real."""
        real_run = subprocess.run

        def run(argv, *args, **kwargs):
            if any('pr_bot_deploy.py' in str(part) for part in argv):
                return deploy(argv)
            return real_run(argv, *args, **kwargs)

        with patch.object(subprocess, 'run', side_effect=run):
            return service.start_command(config, config.env())

    def test_startup_replays_a_newer_main_before_running_the_new_pin(self):
        config, src, sha, newer = self._stale_pin_config()
        deployed = []

        def head():
            return subprocess.check_output(['git', '-C', str(src), 'rev-parse', 'HEAD'], text=True).strip()

        def deploy(argv):
            deployed.append((argv[-1], head()))
            config.pin.write_text(newer + '\n', encoding='utf-8')
            return subprocess.CompletedProcess(argv, 0)

        self._start_with_deploy(config, deploy)
        self.assertEqual(deployed, [(newer, sha)])
        self.assertEqual(head(), newer)

    def test_startup_deploy_failure_logs_the_reason_and_keeps_the_previous_pin(self):
        config, _, sha, newer = self._stale_pin_config()

        def deploy(argv):
            raise subprocess.CalledProcessError(1, argv)

        err = io.StringIO()
        with contextlib.redirect_stderr(err):
            self._start_with_deploy(config, deploy)
        self.assertEqual(config.pin.read_text().strip(), sha)
        self.assertIn(newer, err.getvalue())
        self.assertIn('CalledProcessError', err.getvalue())
        self.assertIn(sha, err.getvalue())

    def test_startup_deploy_validates_dry_run_timeout_and_keeps_pin_on_bad_env(self):
        config, _, sha, newer = self._stale_pin_config()
        seen_timeouts = []
        real_run = subprocess.run

        def run(argv, *args, **kwargs):
            if any('pr_bot_deploy.py' in str(part) for part in argv):
                seen_timeouts.append(kwargs.get('timeout'))
                config.pin.write_text(newer + '\n', encoding='utf-8')
                return subprocess.CompletedProcess(argv, 0)
            return real_run(argv, *args, **kwargs)

        err = io.StringIO()
        with contextlib.redirect_stderr(err), patch.object(subprocess, 'run', side_effect=run):
            service.start_command(config, {**config.env(), 'SR_BOT_DRY_RUN_TIMEOUT': '0'})
        self.assertEqual(seen_timeouts, [])
        self.assertEqual(config.pin.read_text().strip(), sha)
        self.assertIn('ValueError', err.getvalue())

        with patch.object(subprocess, 'run', side_effect=run):
            service.start_command(config, {**config.env(), 'SR_BOT_DRY_RUN_TIMEOUT': '7200'})
        self.assertEqual(seen_timeouts, [7500])
        self.assertEqual(config.pin.read_text().strip(), newer)


class SampleTests(unittest.TestCase):
    def test_recent_sample_and_all_current_saved_errors_across_pages(self):
        class Bot:
            maintainers = {'maintainer'}

            def gh_json(self, *args):
                if args[0] == 'api':
                    self.path = args[-1]
                    return [[row(n) for n in range(115, 15, -1)], [row(n) for n in range(15, 0, -1)]]
                n = int(args[2])
                seen.append(n)
                return dict(state='OPEN', mergeable='MERGEABLE', headRefOid=sha(n))

        def row(n):
            return dict(number=n, head={'sha': sha(n)}, base={'ref': 'main'}, user={'login': 'author'})

        def sha(n):
            return f'{n:012x}' + '0' * 28

        seen = []
        bot = Bot()
        with tempfile.TemporaryDirectory() as path:
            directory = Path(path)
            for n, head in ((2, 2), (4, 4), (3, 1000)):
                (directory / f'pr{n}-{sha(head)[:12]}.json').write_text(json.dumps({'blocked': 'bot-error'}))
            prs = pr_bot.dry_run_sample(bot, directory, 10)
        self.assertIn('sort=updated&direction=desc', bot.path)
        self.assertEqual(seen, list(range(115, 105, -1)) + [4, 2])
        self.assertEqual([pr['number'] for pr in prs], seen)

    def test_small_prs_come_first_and_every_large_one_is_kept(self):
        def sample(files, limit=2):
            """(small PRs, large PRs, PRs looked up) for `files`, the changed files of each PR, newest first."""
            looked = []

            class Bot:
                maintainers = {'maintainer'}

                def gh_json(self, *args):
                    if args[0] == 'api':
                        return [[dict(number=n, head={'sha': f'{n:040x}'}, base={'ref': 'main'},
                                      user={'login': 'author'}) for n in range(1, len(files) + 1)]]
                    n = int(args[2])
                    looked.append(n)
                    return dict(state='OPEN', mergeable='MERGEABLE', headRefOid=f'{n:040x}', changedFiles=files[n - 1])
            with tempfile.TemporaryDirectory() as path:
                prs = pr_bot.dry_run_sample(Bot(), Path(path), limit)
            return *([pr['number'] for pr in prs if bool(pr.get('large')) == big] for big in (False, True)), looked

        most = pr_bot.REPLAY_MAX_FILES
        self.assertEqual(sample([3792, most, most + 1, 2, 2]), ([2, 4], [1, 3], [1, 2, 3, 4]))
        self.assertEqual(sample([900, 300, 500, 400]), ([], [1, 2, 3, 4], [1, 2, 3, 4]))
        # A long list of large PRs costs a bounded number of lookups.
        self.assertEqual(len(sample([900] * 80)[2]), pr_bot.REPLAY_LOOKS)


if __name__ == '__main__':
    unittest.main()
