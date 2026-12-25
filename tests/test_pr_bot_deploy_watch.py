"""The bot pins a new origin/main itself (MainWatcher) and the service asks for it only when auto-deploying."""
import contextlib
import io
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402
import pr_bot_deploy  # noqa: E402
import pr_bot_service as service  # noqa: E402

ENV = {**os.environ, 'GIT_AUTHOR_NAME': 'f', 'GIT_AUTHOR_EMAIL': 'f@example.invalid',
       'GIT_COMMITTER_NAME': 'f', 'GIT_COMMITTER_EMAIL': 'f@example.invalid'}


def git(cwd, *args):
    return subprocess.run(['git', *args], cwd=cwd, capture_output=True, text=True, check=True, env=ENV).stdout.strip()


class WatcherTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.origin = self.dir / 'origin'
        self.source = self.dir / 'source'
        self.origin.mkdir()
        git(self.origin, 'init', '-q', '-b', 'main')
        self.first = self.commit('first')
        git(self.dir, 'clone', '-q', str(self.origin), str(self.source))
        self.pin = self.dir / 'approved-revision'
        self.pin.write_text(self.first + '\n')
        self.deployed, self.logged, self.allow_stale = [], [], []

    def commit(self, name, relpath=None):
        target = self.origin / (relpath or name)
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(name)
        git(self.origin, 'add', '.')
        git(self.origin, 'commit', '-q', '-m', name)
        return git(self.origin, 'rev-parse', 'HEAD')

    def watcher(self, fail=False, **options):
        def deploy(revision, source, python, pin, allow_stale=False):
            self.deployed.append(revision)
            self.allow_stale.append(allow_stale)
            if fail:
                raise ValueError('it does not start')
            pr_bot_deploy.write_pin(pin, revision)
        return pr_bot_deploy.MainWatcher(self.source, sys.executable, self.pin, deploy_fn=deploy,
                                         log=lambda *a, **k: self.logged.append(a[0]), **options)

    def test_an_unchanged_origin_starts_no_check(self):
        watcher = self.watcher()
        self.assertEqual(watcher.check(), 'current')
        self.assertEqual(self.deployed, [])

    def test_a_new_origin_head_is_checked_and_pinned_once(self):
        watcher = self.watcher()
        second = self.commit('second')
        self.assertEqual(watcher.check(), 'pinned')
        self.assertEqual(self.pin.read_text().strip(), second)
        self.assertEqual(watcher.check(), 'current')
        self.assertEqual(self.deployed, [second])
        self.assertEqual(self.allow_stale, [True])
        self.assertIn(second[:10], self.logged[0])

    def test_the_poll_command_watches_the_service_checkout(self):
        env = {'SR_BOT_SRC': str(self.source), 'SR_BOT_PYTHON': 'python-x'}
        with patch.dict(os.environ, env), patch.object(pr_bot, 'Bot') as bot, \
                patch.object(pr_bot, 'poll', return_value=0), patch.object(pr_bot.signal, 'signal'), \
                patch.object(pr_bot.bot_sources, 'refresh') as refresh, \
                patch.object(pr_bot.bot_awake, 'keep_awake', return_value='x') as awake, \
                patch.object(pr_bot_deploy, 'MainWatcher') as watcher:
            bot.return_value.work = self.dir / 'work'
            bot.return_value.root = self.dir
            self.assertEqual(pr_bot.main(['--poll', '--dry-run']), 0)
            refresh.assert_not_called()  # a dry run writes nothing, clones included
            awake.assert_not_called()
            self.assertEqual(pr_bot.main(['--poll', '--restart-on', str(self.pin)]), 0)
            refresh.assert_called_once_with(self.dir, runner=pr_bot.run_git_in_group)
            awake.assert_called_once()
        self.assertEqual(watcher.call_args.args, (self.source, 'python-x', self.pin.resolve()))

    def test_a_failed_check_retries_after_backoff_or_when_origin_moves(self):
        now, attempts = [1000.0], []

        def deploy(revision, source, python, pin, allow_stale=False):
            attempts.append(revision)
            if len(attempts) < 2:
                raise ValueError('it does not start')
            pr_bot_deploy.write_pin(pin, revision)
        watcher = pr_bot_deploy.MainWatcher(self.source, sys.executable, self.pin, deploy_fn=deploy,
                                            clock=lambda: now[0], log=lambda *a, **k: self.logged.append(a[0]))
        second = self.commit('second')
        self.assertEqual([watcher.check() for _ in range(2)], ['failed', 'failed'])
        self.assertEqual(attempts, [second])
        self.assertEqual(self.pin.read_text().strip(), self.first)
        # Still inside backoff window: does not retry.
        now[0] += pr_bot_deploy.REFUSED_RETRY_AFTER - 1
        self.assertEqual(watcher.check(), 'failed')
        self.assertEqual(attempts, [second])
        # After REFUSED_RETRY_AFTER, retries and clears self.refused on success.
        now[0] += 1
        self.assertEqual(watcher.check(), 'pinned')
        self.assertEqual(attempts, [second, second])
        self.assertIsNone(watcher.refused)
        self.assertEqual(self.pin.read_text().strip(), second)
        # A newer origin/main does not wait for the backoff window.
        watcher_move = self.watcher(fail=True, clock=lambda: now[0])
        third = self.commit('third')
        self.assertEqual(watcher_move.check(), 'failed')
        fourth = self.commit('fourth')
        self.assertEqual(watcher_move.check(), 'failed')
        self.assertEqual(self.deployed, [third, fourth])

    def test_the_dry_run_command_exits_with_its_own_status_when_no_pr_ran(self):
        for failures, ran_nothing, expected in ((0, False, 0), (1, False, 1), (1, True,
                                                pr_bot_deploy.NOTHING_RAN_EXIT)):
            def replay(bot, seed, sample_limit):
                bot.replay_ran_nothing = ran_nothing
                return failures
            with self.subTest(expected=expected), patch.object(pr_bot, 'Bot') as bot, \
                    patch.object(pr_bot, 'dry_run_open_prs', replay):
                bot.return_value.work = self.dir / 'work'
                self.assertEqual(pr_bot.main(['--dry-run']), expected)

    def test_the_dry_run_command_defers_on_transient_gh_failure_during_auth_or_listing(self):
        for stage in ('auth', 'list'):
            for kind, expected in (('server', pr_bot_deploy.NOTHING_RAN_EXIT), ('auth', 1)):
                with self.subTest(stage=stage, kind=kind), patch.object(pr_bot, 'Bot') as bot:
                    bot.return_value.work = self.dir / 'work'
                    exc = pr_bot.GhFailure(f'{kind}: boom', kind)
                    if stage == 'auth':
                        bot.return_value.authenticate.side_effect = exc
                        self.assertEqual(pr_bot.main(['--dry-run']), expected)
                    else:
                        with patch.object(pr_bot, 'dry_run_open_prs', side_effect=exc):
                            self.assertEqual(pr_bot.main(['--dry-run']), expected)

    def test_an_unreachable_origin_is_reported_and_changes_nothing(self):
        watcher = self.watcher()
        git(self.source, 'remote', 'set-url', 'origin', str(self.dir / 'missing'))
        self.assertEqual(watcher.check(), 'unreachable')
        self.assertEqual(self.deployed, [])

    def test_a_missing_pin_file_is_pinned(self):
        watcher = self.watcher()
        self.pin.unlink()
        self.assertEqual(watcher.check(), 'pinned')
        self.assertEqual(self.pin.read_text().strip(), self.first)

    def test_content_only_commits_keep_the_pin_without_a_check(self):
        watcher = self.watcher()
        content = self.commit('unit', 'reconstruction/skyrim/Example.cpp')
        self.assertEqual(watcher.check(), 'current')
        self.assertEqual(self.deployed, [])
        self.assertEqual(self.pin.read_text().strip(), self.first)
        self.assertEqual(len(self.logged), 1)
        self.assertIn(content[:10], self.logged[0])
        # Repeating the same skipped head does not log again.
        self.assertEqual(watcher.check(), 'current')
        self.assertEqual(len(self.logged), 1)
        # Charts, reports, drafts, giveups and inventory updates also keep the pin.
        for path in ('reports/sse-steam-1-7-104/0x100.json', 'data/progress.json', 'docs/progress.svg',
                     'docs/progress-trend.svg', 'docs/leaderboard.svg', 'docs/summary.svg',
                     'docs/cookbook-notes/0x100-note.md',
                     'docs/milestones/rendering.md', 'data/giveups/sse-steam-1-7-104/0x100.json',
                     'data/target-hashes/sse-steam-1-7-104-part-000.json', 'data/ready-queue-part-000.json',
                     'drafts/sse-steam-1-7-104/0x100.cpp', 'README.md'):
            self.commit(path, path)
            self.assertEqual(watcher.check(), 'current')
        self.assertEqual(self.deployed, [])
        self.assertEqual(self.pin.read_text().strip(), self.first)

    def test_bot_or_policy_change_after_content_commits_triggers_a_check(self):
        watcher = self.watcher()
        self.commit('unit', 'reconstruction/skyrim/Example.cpp')
        self.assertEqual(watcher.check(), 'current')
        self.assertEqual(self.deployed, [])
        for path in ('tools/pr_bot.py', 'docs/self-review.md', 'reconstruction/recipes/msvc-19.16.27054-o2.json',
                     'builds/target.json'):
            rev = self.commit(path, path)
            self.assertEqual(watcher.check(), 'pinned')
            self.assertEqual(self.pin.read_text().strip(), rev)
        self.assertEqual(len(self.deployed), 4)

    def test_needs_deploy_fails_safe_when_pinned_commit_is_missing(self):
        self.assertTrue(pr_bot_deploy.needs_deploy(self.source, '0' * 40, self.first))
        self.assertTrue(pr_bot_deploy.needs_deploy(self.source, None, self.first))


class ScratchTests(unittest.TestCase):
    """The start check, with a real repository whose `pr_bot.py` only exits."""

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name).resolve()
        self.source, self.temp, self.pin = self.root / 'source', self.root / 'temp', self.root / 'pin'
        self.temp.mkdir()
        self.git('init', '-q', str(self.source), cwd=self.root)
        (self.source / 'tools').mkdir()
        (self.source / 'tools/pr_bot.py').write_text('raise SystemExit(0)\n', encoding='utf-8')
        self.git('add', '.')
        self.git('-c', 'user.name=t', '-c', 'user.email=t@example.com', '-c', 'commit.gpgsign=false', 'commit', '-qm', 'x')
        self.sha = self.git('rev-parse', 'HEAD').strip()
        self.enterContext(patch.object(tempfile, 'tempdir', str(self.temp)))
        self.out = self.enterContext(contextlib.redirect_stdout(io.StringIO()))
        self.err = self.enterContext(contextlib.redirect_stderr(io.StringIO()))

    def git(self, *args, cwd=None):
        return subprocess.run(['git', *args], cwd=cwd or self.source, check=True, capture_output=True, text=True).stdout

    def deploy(self):
        pr_bot_deploy.deploy(self.sha, self.source, sys.executable, self.pin, allow_stale=True)

    def candidate(self, source):
        (self.source / 'tools/pr_bot.py').write_text(source, encoding='utf-8')
        self.git('-c', 'user.name=t', '-c', 'user.email=t@example.com', '-c', 'commit.gpgsign=false', 'commit', '-qam', 'y')
        self.sha = self.git('rev-parse', 'HEAD').strip()

    def test_a_check_leaves_no_folder_and_no_worktree(self):
        self.deploy()
        self.assertEqual(self.pin.read_text(encoding='utf-8').strip(), self.sha)
        self.assertEqual(list(self.temp.iterdir()), [])
        self.assertEqual(self.git('worktree', 'list', '--porcelain').count('worktree '), 1)

    def test_a_version_that_does_not_start_is_not_pinned_and_says_why(self):
        self.candidate('import no_such_module_x\n')
        with self.assertRaisesRegex(ValueError, "does not start .*No module named 'no_such_module_x'"):
            self.deploy()
        self.assertFalse(self.pin.exists())
        self.assertEqual(list(self.temp.iterdir()), [])

    def test_a_version_that_hangs_at_its_start_is_not_pinned(self):
        self.candidate('import time\ntime.sleep(60)\n')
        with patch.object(pr_bot_deploy, 'START_TIMEOUT', 1), self.assertRaisesRegex(ValueError, 'did not start within 1s'):
            self.deploy()
        self.assertFalse(self.pin.exists())

    def test_this_bot_starts_from_its_tools_folder_alone(self):
        """The check writes nothing else, so an import that reads another folder would hold back every update."""
        with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp:
            shutil.copytree(ROOT / 'tools', Path(tmp) / 'tools', ignore=shutil.ignore_patterns('__pycache__'))
            done = subprocess.run([sys.executable, str(Path(tmp) / 'tools/pr_bot.py'), '--help'], cwd=tmp,
                                  capture_output=True, text=True, timeout=120)
        self.assertEqual(done.returncode, 0, done.stderr[-2000:])


class WatchHoldTests(unittest.TestCase):
    def test_only_an_explicit_zero_holds_the_pinned_revision(self):
        sys.path.insert(0, str(ROOT / 'tools'))
        import pr_bot
        self.assertTrue(pr_bot.watch_main_held({'SR_BOT_WATCH_MAIN': '0'}))
        self.assertTrue(pr_bot.watch_main_held({'SR_BOT_WATCH_MAIN': ' 0 '}))
        for env in ({}, {'SR_BOT_WATCH_MAIN': ''}, {'SR_BOT_WATCH_MAIN': '1'}, {'SR_BOT_WATCH_MAIN': 'no'}):
            self.assertFalse(pr_bot.watch_main_held(env))


class ServiceArgumentsTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.source = self.root / 'src'
        for path in (self.root, self.source):
            path.mkdir(exist_ok=True)
        git(self.source, 'init', '-q', '-b', 'main')
        (self.source / 'tools').mkdir()
        (self.source / 'tools/pr_bot.py').write_text('')
        git(self.source, 'add', '.')
        git(self.source, 'commit', '-q', '-m', 'x')
        self.head = git(self.source, 'rev-parse', 'HEAD')
        (self.root / 'approved-revision').write_text(self.head + '\n')

    def config(self, auto_deploy):
        path = self.root / 'service.toml'
        path.write_text(f'login = "maintainer"\ncheckout = "{self.root.as_posix()}"\n'
                        f'bot_source = "{self.source.as_posix()}"\n'
                        'runners_config = "r.json"\ntarget_image = "t.exe"\nfunction_table = "f.jsonl"\n'
                        f'auto_deploy = {"true" if auto_deploy else "false"}\n')
        return service.load_config(path)

    def test_only_an_auto_deploying_service_asks_the_bot_to_watch_origin(self):
        for auto, expected in ((False, False), (True, True)):
            with self.subTest(auto_deploy=auto):
                config = self.config(auto)
                if auto:
                    git(self.source, 'remote', 'add', 'origin', str(self.source))
                    ran = self.root / 'deploy-ran'
                    stub = self.root / 'bin'
                    stub.mkdir(exist_ok=True)
                    (stub / 'pr_bot_deploy.py').write_text(f'open({str(ran)!r}, "w").close()\n')
                    # The restart-time check finds origin/main already pinned: no deploy.
                    with patch.object(service, 'SCRIPT', stub / 'pr_bot_service.py'):
                        argv = service.start_command(config, dict(os.environ))
                    self.assertFalse(ran.exists())
                else:
                    argv = service.start_command(config, dict(os.environ))
                self.assertEqual('--watch-main' in argv, expected)
                self.assertIn('--restart-on', argv)
                if expected:
                    self.assertEqual(argv[argv.index('--watch-main') + 1], str(service.WATCH_MAIN_EVERY))

    def test_startup_auto_deploy_skips_content_only_origin_commits(self):
        origin = self.root / 'origin'
        git(self.root, 'clone', '-q', str(self.source), str(origin))
        git(self.source, 'remote', 'add', 'origin', str(origin))
        (origin / 'reconstruction/skyrim').mkdir(parents=True)
        (origin / 'reconstruction/skyrim/Example.cpp').write_text('// unit\n')
        git(origin, 'add', '.')
        git(origin, 'commit', '-q', '-m', 'recomp')
        config = self.config(True)
        ran = self.root / 'deploy-ran'
        stub = self.root / 'bin'
        stub.mkdir(exist_ok=True)
        (stub / 'pr_bot_deploy.py').write_text(f'open({str(ran)!r}, "w").close()\n')
        with patch.object(service, 'SCRIPT', stub / 'pr_bot_service.py'):
            service.start_command(config, dict(os.environ))
        self.assertFalse(ran.exists())
        self.assertEqual((self.root / 'approved-revision').read_text().strip(), self.head)
        # A bot-code commit on origin triggers the startup deploy.
        (origin / 'tools/pr_bot.py').write_text('# changed\n')
        git(origin, 'add', '.')
        git(origin, 'commit', '-q', '-m', 'bot fix')
        with patch.object(service, 'SCRIPT', stub / 'pr_bot_service.py'):
            service.start_command(config, dict(os.environ))
        self.assertTrue(ran.exists())


if __name__ == '__main__':
    unittest.main()
