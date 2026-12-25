"""The PR bots' status board (tools/bot_status.py): what a bot posts, which `/update` it obeys, and the outside check."""
import json
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import threading
import time
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import bot_status  # noqa: E402
import pr_bot  # noqa: E402
import pr_bot_deploy  # noqa: E402
from test_pr_bot_robustness import PoolTests  # noqa: E402

OLD, NEW = 'a' * 40, 'b' * 40
T0 = bot_status.parse_time('2026-12-21T12:00:00Z')


def iso(seconds):
    return time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime(seconds))


class FakeGitHub:
    """The board issue, with the permission lookup and the two calls the outside check makes."""

    def __init__(self):
        self.now, self.rows, self.calls, self.next = T0, [], [], 1
        self.access = {'boss': 'admin', 'writer': 'write', 'reader': 'read'}
        self.main, self.compare, self.down = [], {}, False

    def say(self, login, body, edited=False, association='MEMBER', app=None):
        row = dict(id=self.next, body=body, user={'login': login}, created_at=iso(self.now), app=app,
                   updated_at=iso(self.now + (60 if edited else 0)), author_association=association,
                   performed_via_github_app=app)
        self.next += 1
        self.rows.append(row)
        return row

    def as_login(self, login, association='MEMBER'):
        def api(method, path, payload):
            self.calls.append((method, path))
            if self.down:
                raise RuntimeError('HTTP 502 from /srv/someone/x with ghp_abcdef123')
            if path.startswith('collaborators/'):
                if path.split('/')[1] == 'gone':
                    raise LookupError(path)
                return {'permission': self.access.get(path.split('/')[1], 'none')}
            if path.startswith('commits?'):
                until = re.search(r'&until=([^&]+)', path)
                return [r for r in self.main if not until or r['date'] <= until[1]][:1]
            if path.startswith('compare/'):
                sha = path.split('...')[1].split('?')[0]
                if sha not in self.compare:
                    raise LookupError(path)
                return {'status': self.compare[sha]}
            if method == 'POST':
                return self.say(login, payload['body'], association=association)
            if method in ('PATCH', 'DELETE'):
                row = next((r for r in self.rows if str(r['id']) == path.rsplit('/', 1)[1]), None)
                if row is None:
                    raise LookupError(path)
                if method == 'DELETE':
                    self.rows.remove(row)
                    return None
                row.update(body=payload['body'], updated_at=iso(self.now))
                return row
            page, since = int(re.search(r'[?&]page=(\d+)', path)[1]), re.search(r'&since=([^&]+)', path)
            rows = [dict(r) for r in self.rows if not since or r['updated_at'] >= since[1]]
            return rows[(page - 1) * 100:page * 100]
        return api


class Watcher:
    def __init__(self, pin=OLD):
        self.pin, self.looks, self.last_result, self.last_error, self.checking, self.retried = pin, 5, 'current', None, None, 0

    def pinned(self):
        return self.pin

    def retry_now(self):
        self.retried += 1


class BoardCase(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work, self.hub, self.logged = Path(tmp.name), FakeGitHub(), []

    def board(self, running=OLD, watcher=None, mode='auto', name='alpha', work=None, login='boss'):
        return bot_status.Board(self.hub.as_login(login), 9, login, work or self.work, running, watcher, mode, name,
                                clock=lambda: self.hub.now, log=lambda *a, **k: self.logged.append(a[0]))

    def status(self, name='alpha'):
        found = [r for r in self.hub.rows if (bot_status.parse(r['body']) or {}).get('name') == name]
        self.assertEqual(len(found), 1, 'a bot keeps exactly one comment')
        return found[0]['body']


class WorkTests(BoardCase):
    def test_the_last_hour_is_posted_once_an_hour_without_host_paths(self):
        board, asked = self.board(watcher=Watcher()), []
        board.summary = lambda: asked.append(1) or [f'Steps finished: {len(asked)}', f'at {self.work}/x -->']
        board.tick()
        self.assertNotIn('The hour before', self.status())
        for _ in range(3):
            self.hub.now += bot_status.WORK_EVERY / 2
            board.tick()
        body = self.status()
        self.assertEqual(len(asked), 1)
        self.assertIn('- Steps finished: 1', body)
        self.assertNotIn(str(self.work), body)
        self.assertEqual(bot_status.parse(body)['work'][0], 'Steps finished: 1')

    def test_a_restart_takes_a_last_summary_and_the_next_process_shows_it(self):
        board = self.board(watcher=Watcher())
        board.summary = lambda: ['Running: #7, writing the result, for 103 min']
        board.keep_work()
        self.assertEqual(self.hub.rows, [])  # nothing is sent on the way out
        after = self.board(watcher=Watcher())
        after.summary = lambda: ['No PR work']
        after.tick()
        self.assertIn('- Running: #7, writing the result, for 103 min\n- The bot stopped here', self.status())
        self.hub.now += bot_status.WORK_EVERY
        after.tick()
        self.assertNotIn('#7', self.status())
        self.assertIn('- No PR work', self.status())

    def ended(self, *, alive=T0, boot=None):
        with unittest.mock.patch.object(bot_status, 'booted', lambda: boot):
            board = self.board(watcher=Watcher())
            board.tick()
        return next((line for line in self.status().splitlines() if 'Run before this one' in line), None)

    def test_the_next_process_shows_why_the_one_before_it_ended(self):
        self.assertIsNone(self.ended())  # a first run has none before it
        self.board(watcher=Watcher()).end(f'it crashed: OSError: {self.work}/x is gone')
        said = self.ended()
        self.assertIn(f'ended {bot_status.utc(self.hub.now)}: it crashed: OSError', said)
        self.assertNotIn(str(self.work), said)

    def test_a_run_cut_off_says_when_it_was_last_alive_and_whether_the_computer_restarted(self):
        self.board(watcher=Watcher()).end('for its regular restart')
        self.ended()  # its check-in removes the older reason
        alive = bot_status.utc(self.hub.now)
        self.hub.now += 3600
        self.assertIn(f'after {alive}: it was stopped from outside or crashed; the computer was not restarted since',
                      self.ended(boot=T0 - 86400))
        self.assertIn('the computer was restarted', self.ended(boot=self.hub.now + 60))
        self.assertIn('or the computer went off', self.ended())

    def test_a_crash_cannot_mention_an_account_and_goes_through_the_bots_own_censor(self):
        board = self.board(watcher=Watcher())
        board.publish = lambda why: why.replace('Secret', '<name>')
        board.end('it crashed: ValueError: @someone Secret')
        said = self.ended()
        self.assertRegex(said, r'\| `ended [^`]*@someone [^`]*` \|$')
        self.assertNotIn('Secret', said)

    def test_the_bots_root_is_hidden_whole_with_a_real_watcher(self):
        root = r'D:\Ann Lee\skyrim'
        watcher = pr_bot_deploy.MainWatcher(self.work / 'src', sys.executable, self.work / 'pin')
        for given in (watcher, None):
            board = bot_status.Board(self.hub.as_login('boss'), 9, 'boss', self.work, OLD, given, name='alpha',
                                     clock=lambda: self.hub.now, roots=[root])
            board.end(rf"it crashed: OSError: No such file: '{root}\tools\x.py'")
            said = board.last_run()
            self.assertIn('No such file', said)
            for hidden in ('Ann', 'Lee'):
                self.assertNotIn(hidden, said)

    def test_a_reason_that_cannot_be_saved_does_no_harm(self):
        board = self.board(watcher=Watcher())
        board.save = lambda **_: 1 / 0
        board.end('x')
        self.assertTrue(any('ZeroDivisionError' in line for line in self.logged))

    def test_this_computer_says_when_it_was_started(self):
        boot = bot_status.booted()
        self.assertIsNotNone(boot)
        self.assertLess(boot, time.time())

    def test_a_second_restart_without_work_keeps_the_summary_of_the_first(self):
        first = self.board(watcher=Watcher())
        first.summary = lambda: ['Running: #7, writing the result, for 103 min']
        first.keep_work()
        self.hub.now += 60
        second = self.board(watcher=Watcher())
        second.summary = bot_status.WorkMeter({}).lines
        second.keep_work()
        third = self.board(watcher=Watcher())
        third.tick()
        self.assertIn('- Running: #7, writing the result, for 103 min', self.status())

    def test_a_last_summary_that_fails_or_a_damaged_one_does_no_harm(self):
        board = self.board(watcher=Watcher())
        board.summary = lambda: 1 / 0
        board.keep_work()
        self.assertTrue(any('ZeroDivisionError' in line for line in self.logged))
        board.save(work='x', work_at=5)
        self.board(watcher=Watcher()).tick()
        self.assertNotIn('The hour before', self.status())

    def test_a_failing_summary_does_not_stop_the_check_in(self):
        board = self.board(watcher=Watcher())
        board.summary = lambda: 1 / 0
        self.hub.now += bot_status.WORK_EVERY
        board.tick()
        self.assertIn('**alpha**', self.status())
        self.assertTrue(any('ZeroDivisionError' in line for line in self.logged))

    def test_the_summary_names_steps_running_prs_and_review_calls(self):
        meter = bot_status.WorkMeter({'review': 'AI review'}, clock=lambda: self.hub.now)
        meter.add('review', 9000)  # over an hour ago by the time it is asked
        self.hub.now += 4000
        meter.add('review', 60)
        meter.add('review', 600)
        lines = meter.lines([dict(pr=7, stage='review', done=2, total=5, started_at=self.hub.now - 1200)],
                            [(0, 100, True, 'm'), (0, 3000, False, 'm')])
        self.assertEqual(lines[0], 'Steps finished: AI review 2x, 11 min in all, longest 10 min')
        self.assertEqual(lines[1], 'Running: #7, AI review (2 of 5 done), for 20 min')
        self.assertEqual(lines[2], 'AI review calls (m): 2, typically 50 min, longest 50 min, 1 failed')
        self.assertTrue(lines[3].startswith('Machine: '))
        self.assertEqual(bot_status.WorkMeter({}).lines()[0], 'No PR work')

    def test_the_summary_says_how_long_the_computer_slept(self):
        meter = bot_status.WorkMeter({}, clock=lambda: self.hub.now)
        meter.slept(9000)  # ended over an hour ago by the time it is asked
        self.hub.now += 4000
        self.assertEqual(len(meter.lines()), 2)
        meter.slept(900)
        meter.slept(1500)
        lines = meter.lines()
        self.assertEqual(lines[0], bot_status.IDLE)  # `keep_work` looks for it there
        self.assertEqual(lines[1], 'Computer asleep or bot frozen: 2x, 40 min in all, longest 25 min')


class PostTests(BoardCase):
    def test_one_comment_is_edited_and_only_when_something_changed_or_it_is_old(self):
        watcher = Watcher()
        board = self.board(watcher=watcher)
        board.tick()
        self.assertIn('**alpha** (`boss`)', self.status())
        self.assertIn('up to date', self.status())
        writes = lambda: [c for c in self.hub.calls if c[0] in ('POST', 'PATCH')]
        self.assertEqual(len(writes()), 1)
        self.hub.now += 120
        board.tick()
        self.assertEqual(len(writes()), 1)
        watcher.checking = NEW
        board.tick()
        self.assertEqual(len(writes()), 2)
        self.assertIn('switching to', self.status())
        self.hub.now += bot_status.POST_EVERY
        board.tick()
        self.assertEqual(len(writes()), 3)

    def test_a_restart_and_a_lost_state_file_keep_the_same_comment_and_a_deleted_one_is_replaced(self):
        first = self.board(watcher=Watcher())
        first.tick()
        self.board(running=NEW, watcher=Watcher(NEW)).tick()
        self.assertIn(NEW[:10], self.status())
        state = json.loads((self.work / 'bot-status.json').read_text())
        (self.work / 'bot-status.json').write_text(json.dumps({'id': state['id']}))
        self.board(watcher=Watcher()).tick()
        self.status()
        self.hub.rows.clear()
        self.hub.now += bot_status.POST_EVERY
        board = self.board(watcher=Watcher())
        board.tick()
        self.status()

    def test_two_bots_on_one_login_have_their_own_comments_and_default_names(self):
        for index in range(2):
            self.board(watcher=Watcher(), name=None, work=self.work / str(index)).tick()
        names = {bot_status.parse(r['body'])['name'] for r in self.hub.rows}
        self.assertEqual(len(names), 2)
        self.assertTrue(all(n.startswith('bot-') for n in names))

    def test_a_failed_update_shows_its_error_without_paths_tokens_or_table_breaks(self):
        watcher = Watcher()
        watcher.last_result = 'failed'
        watcher.last_error = (r'ValueError: dry run failed (KeyError: build_id | D:\bots\someone\x.py /srv/me/y '
                              'ghp_secret123 me@example.com --> `x`)')
        self.board(watcher=watcher).tick()
        body = self.status()
        self.assertIn('KeyError: build_id / <path>', body)
        for hidden in ('someone', '/srv/me', 'secret123', 'example.com'):
            self.assertNotIn(hidden, body)
        self.assertEqual(body.count('-->'), 1)
        self.assertIsNotNone(bot_status.parse(body))

    def test_an_ending_that_cannot_be_censored_is_still_told_apart_from_a_crash(self):
        def broken(text):
            raise ValueError('bad list')
        board = self.board(watcher=Watcher())
        board.publish = broken
        board.end('it crashed: Secret')
        saved = ''.join(p.read_text() for p in self.work.rglob('*.json'))
        self.assertIn('for a reason that could not be shown', saved)
        self.assertNotIn('Secret', saved)

    def test_a_failed_review_can_mention_nobody(self):
        text = bot_status.render(dict(name='a', login='b', running=OLD, started=T0, state='x', work_at='now',
                                      work=['Steps finished: none', 'Failed review, 2x: ask @someone, see #12 at <path>']),
                                 T0)
        self.assertIn('- Failed review, 2x: `ask @someone, see #12 at <path>`', text)
        self.assertIn('- Steps finished: none', text)

    def test_a_github_failure_is_logged_once_censored_and_never_raised(self):
        self.hub.down = True
        board = self.board(watcher=Watcher())
        board.tick()
        board.tick()
        self.assertEqual(len(self.logged), 1)
        self.assertIn('HTTP 502', self.logged[0])
        self.assertNotIn('someone', self.logged[0])
        self.hub.down = False
        board.tick()
        self.status()


class CommandTests(BoardCase):
    def ready(self, **options):
        self.watcher = options.pop('watcher', Watcher())
        board = self.board(watcher=self.watcher, **options)
        board.tick()
        self.hub.now += 120
        return board

    def test_who_and_what_is_obeyed(self):
        for login, body, extra, obeyed in (
                ('boss', '/update', {}, True), ('writer', '/update', {}, True), ('writer', ' /update ALPHA\n', {}, True),
                ('reader', '/update', {}, False), ('stranger', '/update', {}, False),
                ('boss', '/update beta', {}, False), ('boss', 'please /update', {}, False),
                ('boss', '/update alpha --force', {}, False), ('boss', '/update\nrm -rf', {}, False),
                ('boss', f'/update {NEW}', {}, False), ('boss', '/update', {'edited': True}, False),
                ('boss', '/update', {'app': {'id': 1}}, False)):
            with self.subTest(login=login, body=body, extra=extra), tempfile.TemporaryDirectory() as tmp:
                self.hub = FakeGitHub()
                board = self.ready(work=Path(tmp))
                self.hub.say(login, body, **extra)
                board.tick()
                self.assertEqual((board.hurry, self.watcher.retried), (obeyed, int(obeyed)))

    def test_an_update_older_than_the_first_start_is_not_run(self):
        self.hub.say('boss', '/update')
        board = self.board(watcher=Watcher())
        board.tick()
        self.assertFalse(board.hurry)

    def test_an_approved_update_that_waits_for_the_running_prs_is_shown(self):
        board = self.ready()
        self.assertNotIn('an update is approved', self.status())
        self.watcher.pin = NEW
        board.tick()
        self.assertIn('an update is approved', self.status())

    def test_the_answer_comes_after_the_restart_with_the_revision_that_runs(self):
        board = self.ready()
        self.hub.say('writer', '/update')
        board.tick()
        self.assertIn('by `writer`', self.status())
        self.assertIn('working on it', self.status())
        self.watcher.pin = NEW
        board.tick(draining=True)
        self.assertIn('restarting', self.status())
        self.assertNotIn('updated from', self.status())
        after = self.board(running=NEW, watcher=Watcher(NEW))
        after.tick()
        self.assertIn('updated from', self.status())
        self.assertFalse(after.hurry)

    def test_nothing_newer_is_said_only_after_a_look_that_started_after_the_command(self):
        board = self.ready()
        self.hub.say('boss', '/update')
        board.tick()
        self.watcher.looks += 1  # may have been under way when the command came
        board.tick()
        self.assertIn('working on it', self.status())
        self.watcher.looks += 1
        board.tick()
        self.assertIn('nothing newer to run', self.status())
        self.assertFalse(board.hurry)
        self.assertFalse(board.restart)

    def test_a_failed_update_keeps_the_request_open_also_over_a_restart(self):
        board = self.ready()
        self.hub.say('boss', '/update')
        board.tick()
        self.watcher.looks += 2
        self.watcher.last_result, self.watcher.last_error = 'failed', 'ValueError: it does not start'
        board.tick()
        self.assertIn('working on it', self.status())
        self.assertIn('it does not start', self.status())
        watcher = Watcher()
        again = self.board(watcher=watcher)
        again.tick()
        self.assertEqual((again.hurry, watcher.retried), (True, 1))

    def test_one_command_never_restarts_a_bot_twice(self):
        for options in (dict(watcher=None, mode='restart'), dict(watcher=Watcher(NEW))):
            with self.subTest(options=options), tempfile.TemporaryDirectory() as tmp:
                self.hub = FakeGitHub()
                board = self.board(work=Path(tmp), **options)
                board.tick()
                self.hub.say('boss', '/update')
                board.tick()
                if options['watcher']:
                    options['watcher'].looks += 2
                    board.tick()
                self.assertTrue(board.restart)
                again = self.board(work=Path(tmp), **options)
                again.tick()
                self.assertFalse(again.restart)
                self.assertIn('but still runs', self.status())

    def test_a_held_or_manual_bot_says_so_and_stays_up(self):
        for mode, words in (('held', 'held on this revision'), ('manual', 'automatic updates are not set up')):
            with self.subTest(mode=mode), tempfile.TemporaryDirectory() as tmp:
                self.hub = FakeGitHub()
                board = self.board(work=Path(tmp), watcher=None, mode=mode)
                board.tick()
                self.hub.say('boss', '/update')
                board.tick()
                self.assertFalse(board.restart)
                self.assertIn('not possible: ' + words, self.status())

    def test_a_permission_lookup_that_fails_leaves_the_command_for_the_next_look(self):
        board = self.ready()
        self.hub.say('boss', '/update')
        self.hub.say('reader', '/update')
        good = board.api

        def broken(method, path, payload):
            if path.startswith('collaborators/reader'):  # after the first command was already accepted
                raise RuntimeError('HTTP 502')
            return good(method, path, payload)
        board.api = broken
        board.tick()
        self.assertFalse(board.hurry)
        board.api = good
        board.tick()
        self.assertTrue(board.hurry)


    def test_a_command_from_an_account_that_is_gone_stops_nothing(self):
        board = self.ready()
        self.hub.say('gone', '/update')
        self.hub.say('boss', '/update').update(user=None)
        board.tick()
        self.assertFalse(board.hurry)
        self.hub.say('boss', '/update')
        board.tick()
        self.assertTrue(board.hurry)
        self.assertEqual(self.logged, ['board: /update from boss'])

    def test_a_bot_that_cannot_read_commands_still_checks_in(self):
        board = self.ready()
        board.read_commands = lambda: 1 / 0
        self.hub.now += bot_status.POST_EVERY
        board.tick()
        self.assertIn(f'Checked in | {bot_status.utc(self.hub.now)}', self.status())

    def test_a_failed_save_loses_no_command(self):
        board = self.ready()
        self.hub.say('boss', '/update')
        with patch.object(Path, 'replace', side_effect=PermissionError('in use')):
            board.tick()
        self.assertFalse(board.hurry)
        board.tick()
        self.assertTrue(board.hurry)
        self.assertEqual(self.watcher.retried, 1)

    def test_a_command_behind_a_hundred_other_comments_is_read_and_old_ones_are_not_fetched_again(self):
        board = self.ready()
        for _ in range(130):
            self.hub.say('stranger', 'hello')
        self.hub.say('boss', '/update')
        board.tick()
        self.assertTrue(board.hurry)
        self.hub.now += 60
        self.hub.say('stranger', 'hello')
        board.tick()
        self.hub.calls.clear()
        board.tick()
        self.assertEqual(len([c for c in self.hub.calls if '/comments?' in c[1]]), 1)

    def test_after_the_board_moved_the_bot_writes_and_listens_on_the_new_issue(self):
        self.ready()
        old, self.hub = self.hub, FakeGitHub()
        self.hub.next = 500
        self.hub.say('boss', '/update')
        moved = bot_status.Board(self.hub.as_login('boss'), 10, 'boss', self.work, OLD, Watcher(), name='alpha',
                                 clock=lambda: self.hub.now, log=lambda *a, **k: self.logged.append(a[0]))
        moved.tick()
        self.status()
        self.assertFalse(moved.hurry)  # asked before this bot looked at that issue
        self.assertEqual({path.split('/')[1] for method, path in self.hub.calls if method == 'POST'}, {'10'})
        self.assertEqual(len(old.rows), 1)


class WiringTests(unittest.TestCase):
    """pr_bot.main hands the poll loop a board that knows how this bot is started."""

    def board(self, *argv, **env):
        with tempfile.TemporaryDirectory() as tmp, patch.dict(os.environ, env), patch.object(pr_bot, 'Bot') as bot, \
                patch.object(pr_bot, 'poll', return_value=0) as poll, patch.object(pr_bot.signal, 'signal'), \
                patch.object(pr_bot.bot_awake, 'keep_awake', return_value='x'), \
                patch.object(pr_bot.bot_sources, 'refresh'), patch.object(pr_bot_deploy, 'MainWatcher'):
            for name in ('SR_BOT_SRC', 'SR_BOT_WATCH_MAIN', 'SR_BOT_BOARD', 'SR_BOT_NAME'):
                if name not in env:
                    os.environ.pop(name, None)
            bot.return_value.work, bot.return_value.root = Path(tmp) / 'work', Path(tmp)
            bot.return_value.code_sha, bot.return_value.login = OLD, 'boss'
            self.assertEqual(pr_bot.main(['--poll', *argv]), 0)
            return poll.call_args.kwargs['board']

    def test_only_a_bot_that_is_restarted_anyway_may_exit_for_an_update(self):
        for argv, env, mode in (
                ([], {}, 'manual'),
                (['--restart-after', '3600'], {}, 'restart'),
                (['--restart-after', '3600'], {'SR_BOT_WATCH_MAIN': '0'}, 'restart'),
                (['--restart-on', 'pin'], {}, 'manual'),
                (['--restart-on', 'pin'], {'SR_BOT_SRC': 'src', 'SR_BOT_WATCH_MAIN': '0'}, 'held'),
                (['--restart-on', 'pin'], {'SR_BOT_SRC': 'src'}, 'auto')):
            with self.subTest(argv=argv, env=env):
                board = self.board(*argv, **env)
                self.assertEqual((board.mode, board.watcher is not None, board.running), (mode, mode == 'auto', OLD))

    def test_a_dry_run_or_a_bot_that_opted_out_has_no_board(self):
        self.assertIsNone(self.board('--dry-run'))
        self.assertIsNone(self.board(SR_BOT_BOARD='0'))
        self.assertEqual(self.board(SR_BOT_NAME='mini').name, 'mini')


class CensorTests(unittest.TestCase):
    def test_names_with_spaces_and_network_addresses_do_not_leak(self):
        users, home = 'C:\\' + 'Users', '/' + 'home'  # in parts, or the leak scan takes them for real paths
        text = bot_status.censor(f'ValueError: {users}\\John Smith\\bot\\x.py and D:\\My Bots\\work\\y.py, {home}/jo/z.py; '
                                 r"10.1.2.3:22 fe80::1:2:3:4 at 12:30:05", roots=[r'D:\My Bots\work'])
        for hidden in ('John', 'Smith', 'My', 'Bots', 'jo/', '10.1', 'fe80'):
            self.assertNotIn(hidden, text)
        self.assertIn('12:30:05', text)
        self.assertIn('ValueError: <path>', text)

    def test_provider_accounts_and_keys_do_not_leak(self):
        body = 'a1B2c3D4e5F6g7H8i9J0k1L2'
        for prefix in ('org-', 'proj_', 'AI' + 'za', 'Bearer ', 'Bearer ey' + 'J', 's' + 'k-'):
            self.assertNotIn(body, bot_status.censor(f'429 rate limit for {prefix}{body} reached'), prefix)
        plain = 'the org-wide limit: Bearer authentication failed'
        self.assertEqual(bot_status.censor(plain), plain)
        for spelled in ('user-', 'acct_', 'req_', 'x-api-key: ', '?key=', 'Bearer: ', 'api_key=', 'access_token=',
                        'OPENAI_API_KEY=', 'apiKey: ', '{"api_key": "', '{\\"key\\":\\"', 'password=', 'client_secret='):
            self.assertNotIn('A1b2C3d4E5f6G7h8I9', bot_status.censor(f'429 at {spelled}A1b2C3d4E5f6G7h8I9'), spelled)
        for gap in ('', ' '):
            self.assertNotIn('123456789012', bot_status.censor(f"quota for 'project_number:{gap}123456789012'"))
        for plain in ('invalid token: unexpected_end_of_input', 'API key: authentication_failed_error'):
            self.assertEqual(bot_status.censor(plain), plain)

    def test_no_error_text_can_close_the_hidden_row(self):
        for closing in ('-->', '---->>', '--!>'):
            row = dict(name='mini', login='boss', running='a' * 40, started=0, state='ok', error=f'{closing} ask @someone')
            hidden = bot_status.render(row, 0).splitlines()[-1]
            self.assertEqual(hidden.count('>'), 1, closing)
            self.assertEqual(json.loads(bot_status.MARK.fullmatch(hidden)[1]), row)


class WatcherTests(unittest.TestCase):
    def test_a_retry_asked_for_during_a_check_that_then_fails_is_not_held_back(self):
        seen = []

        def deploy(revision, *args, **options):
            seen.append(revision)
            if len(seen) == 1:
                watcher.retry_now()
            raise ValueError('it does not start')

        def run(argv, **options):
            fetch_fails = 'fetch' in argv and down
            text = NEW if 'rev-parse' in argv else 'tools/pr_bot.py\0' if 'diff' in argv else ''
            return subprocess.CompletedProcess(argv, int(bool(fetch_fails)), text, '')
        with tempfile.TemporaryDirectory() as tmp:
            pin = Path(tmp) / 'pin'
            pin.write_text(OLD)
            down = []
            watcher = pr_bot_deploy.MainWatcher(tmp, sys.executable, pin, deploy_fn=deploy, run=run,
                                                log=lambda *a, **k: None)
            for _ in range(3):
                pr_bot.watch_main(watcher)
            self.assertEqual(len(seen), 2, 'one retry at once, then the delay holds again')
            down.append(1)
            self.assertEqual(pr_bot.watch_main(watcher), 'unreachable')
            down.clear()
            self.assertEqual(pr_bot.watch_main(watcher), 'failed')
            self.assertIn('it does not start', watcher.last_error)

    def test_retry_now_tries_a_refused_head_and_the_error_is_kept_until_it_passes(self):
        seen, broken, head = [], [True], [NEW]

        def deploy(revision, *args, **options):
            seen.append((revision, watcher.checking))
            if broken[0]:
                raise ValueError('it does not start (KeyError)')

        def run(argv, **options):
            text = head[0] if 'rev-parse' in argv else 'tools/pr_bot.py\0' if 'diff' in argv else ''
            return subprocess.CompletedProcess(argv, 0, text, '')
        with tempfile.TemporaryDirectory() as tmp:
            pin = Path(tmp) / 'pin'
            pin.write_text(OLD)
            watcher = pr_bot_deploy.MainWatcher(tmp, sys.executable, pin, deploy_fn=deploy, run=run,
                                                log=lambda *a, **k: None)
            self.assertEqual([pr_bot.watch_main(watcher) for _ in range(2)], ['failed', 'failed'])
            self.assertEqual(seen, [(NEW, NEW)])
            self.assertIsNone(watcher.checking)
            self.assertIn('KeyError', watcher.last_error)
            watcher.retry_now()
            broken[0] = False
            self.assertEqual(pr_bot.watch_main(watcher), 'pinned')
            self.assertEqual((len(seen), watcher.last_error, watcher.looks), (2, None, 3))


class LoopBoard:
    def keep_work(self):
        self.kept = True

    def end(self, why):
        self.ended = why

    def __init__(self, hurry=False, restart=False):
        self.hurry, self.restart, self.ticks = hurry, restart, []

    def due(self):
        return True

    def tick(self, draining):
        self.ticks.append(draining)


class LoopTests(PoolTests):
    """The poll loop with a board. Only the tests below run: the inherited ones belong to their own module."""

    def drain(self, board, landing=False, elapsed=bot_status.HURRIED_DRAIN + 1, timeout=40000):
        release, first = threading.Event(), threading.Event()
        self.addCleanup(release.set)
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        now, forced, ticks = [0.0], [], []
        restart, board.restart = board.restart, False

        def arrived(pr, tree):
            first.set()
            release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(1), arrived)
        bot.land_lock = threading.Lock()
        bot.work.mkdir(parents=True, exist_ok=True)
        if landing:
            bot.land_lock.acquire()

        def sleep(seconds):
            ticks.append(1)
            if len(ticks) == 1:
                first.wait(5)
                board.restart = restart  # asked for while a PR runs
                if not restart:
                    marker.write_text('new')
            elif len(ticks) == 3:
                now[0] = elapsed
            elif len(ticks) == 6:
                release.set()
            self.assertLess(len(ticks), 500)
            time.sleep(0.01)
        self.assertEqual(pr_bot.poll(bot, 0, restart_on=marker, drain_timeout=timeout, workers=1, sleep=sleep,
                                     clock=lambda: now[0], board=board,
                                     force_exit=lambda: forced.append(bot.land_lock.locked())), 0)
        self.assertTrue(all(forced), 'nothing can start to land between the cut and the exit')
        return bool(forced)

    def test_a_drain_is_cut_short_only_after_an_update_and_never_during_a_landing(self):
        board = LoopBoard()
        self.assertFalse(self.drain(board))
        self.assertTrue(board.kept)  # an ordinary restart too
        self.assertEqual(board.ended, 'to start on a new revision')
        board = LoopBoard(hurry=True)
        self.assertTrue(self.drain(board))
        self.assertTrue(board.kept)  # its last summary, before the exit
        self.assertRegex(board.ended, r'^to start on a new revision, cutting off 1 PR after a wait of \d+ min$')
        self.assertFalse(self.drain(LoopBoard(hurry=True), landing=True))
        self.assertTrue(self.drain(LoopBoard(hurry=True), landing=True, elapsed=40001))

    def test_without_a_set_wait_every_drain_is_short_but_never_cuts_a_landing(self):
        self.assertTrue(self.drain(LoopBoard(), timeout=None))
        self.assertFalse(self.drain(LoopBoard(), timeout=None, elapsed=bot_status.HURRIED_DRAIN - 1))
        self.assertFalse(self.drain(LoopBoard(), timeout=None, landing=True))
        self.assertTrue(self.drain(LoopBoard(), timeout=None, landing=True, elapsed=10 ** 6))

    def test_a_requested_restart_drains_and_exits_and_the_board_hears_of_the_drain(self):
        board = LoopBoard(hurry=True, restart=True)
        self.assertFalse(self.drain(board, elapsed=10))
        self.assertIn(True, board.ticks)
        self.assertEqual(board.ended, 'to restart, as an update command asked')

    def test_a_crash_and_ctrl_c_leave_their_reason(self):
        for error, reason in ((RuntimeError('no such lane'), 'it crashed: RuntimeError: no such lane'),
                              (KeyboardInterrupt(), 'its operator pressed Ctrl+C')):
            board, bot = LoopBoard(), self.pool_bot(lambda *a: [], lambda *a: None)
            bot.work.mkdir(parents=True, exist_ok=True)

            def sleep(seconds):
                raise error
            with self.assertRaises(type(error)):
                pr_bot.poll(bot, 0, workers=1, sleep=sleep, board=board)
            self.assertTrue(board.ended.startswith(reason), board.ended)

    def test_a_stop_signal_leaves_its_reason_and_a_held_lock_cannot_keep_the_bot(self):
        said, held = [], threading.Event()
        self.addCleanup(held.set)
        for note in (said.append, lambda why: held.wait(30)):
            with unittest.mock.patch.object(pr_bot, 'END_NOTE', [note]), \
                    unittest.mock.patch.object(pr_bot, 'kill_live_groups'), \
                    unittest.mock.patch.object(pr_bot.os, '_exit') as left:
                began = time.monotonic()
                pr_bot.stop_on_sigterm()
                self.assertLess(time.monotonic() - began, 10)
                left.assert_called_once()
        self.assertEqual(len(said), 1)
        self.assertIn('told to stop', said[0])

    def test_a_stop_signal_ends_the_bot_also_when_no_thread_can_start(self):
        with unittest.mock.patch.object(pr_bot, 'kill_live_groups'), \
                unittest.mock.patch.object(pr_bot.threading.Thread, 'start', side_effect=RuntimeError('no thread')), \
                unittest.mock.patch.object(pr_bot.os, '_exit', side_effect=SystemExit) as left:
            self.assertRaises(SystemExit, pr_bot.stop_on_sigterm)
        left.assert_called_once()


for name in dir(PoolTests):
    if name.startswith('test_'):
        setattr(LoopTests, name, None)
del PoolTests  # or unittest would collect it here again


class OutsideCheckTests(BoardCase):
    def setUp(self):
        super().setUp()
        self.api = self.hub.as_login('github-actions[bot]', 'NONE')
        self.hub.main = [{'sha': 'e' * 40, 'date': iso(T0 - 3600)}, {'sha': 'c' * 40, 'date': iso(T0 - 2 * 86400)}]
        self.hub.compare = {OLD: 'behind', NEW: 'ahead'}

    def check(self, **options):
        self.out = []
        return {row[1]: row[3] for row in bot_status.check(self.api, 9, self.hub.now, out=self.out.append, **options)}

    def warnings(self):
        return [r['body'] for r in self.hub.rows if bot_status.WARNING_MARK.search(r['body'])]

    def test_quiet_and_outdated_bots_are_named_and_a_new_one_gets_a_new_comment(self):
        self.board(running=NEW, watcher=Watcher(NEW)).tick()
        self.assertEqual(self.check(post=True), {})
        self.assertEqual(self.warnings(), [])
        self.board(running=OLD, watcher=Watcher(), name='beta', work=self.work / 'b').tick()
        self.assertIn('lacks a bot change', self.check(post=True)['beta'])
        self.assertEqual(len(self.warnings()), 1)
        first = max(r['id'] for r in self.hub.rows)
        self.check(post=True)
        self.assertEqual(max(r['id'] for r in self.hub.rows), first, 'the same trouble must not notify again')
        self.hub.now += bot_status.QUIET_AFTER + 60
        self.assertEqual(set(self.check(post=True)), {'alpha', 'beta'})
        self.assertEqual(len(self.warnings()), 1)
        self.assertGreater(max(r['id'] for r in self.hub.rows), first)
        self.hub.now += bot_status.RETIRED_AFTER
        self.assertEqual(self.check(post=True), {})
        self.assertIn('checking in and up to date', self.warnings()[0])

    def test_only_a_change_older_than_the_limit_counts_and_a_missing_author_stops_nothing(self):
        self.board(running=OLD, watcher=Watcher()).tick()
        self.hub.say('boss', 'x').update(user=None)
        self.assertEqual(set(self.check()), {'alpha'})
        self.assertIn(('GET', f'compare/{"c" * 40}...{OLD}?per_page=1'), self.hub.calls)
        self.hub.main.pop()
        self.assertEqual(self.check(), {})

    def test_a_revision_nobody_can_look_up_is_not_called_behind(self):
        self.board(running='d' * 40, watcher=Watcher()).tick()
        self.assertEqual(self.check(), {})

    def test_a_status_comment_by_an_outsider_or_for_another_login_is_ignored(self):
        self.board(running=OLD, watcher=Watcher()).tick()
        body = self.hub.rows[0]['body']
        self.hub.rows.clear()
        self.hub.say('boss', body, association='NONE')
        self.hub.say('writer', body)
        self.hub.say('boss', '<!-- bot-status v1 {"id": "<b>", "name": "x", "running": 1} -->')
        self.assertEqual(self.check(), {})

    def test_only_update_comments_older_than_a_day_are_deleted(self):
        self.board(running=NEW, watcher=Watcher(NEW)).tick()
        kept = [self.hub.say('boss', body)['id'] for body in (
            'please run /update', '/update alpha now', '/update\n\nthanks', '/updates', 'C:/Program Files/Git/update')]
        old = [self.hub.say(login, body)['id'] for login, body in (
            ('boss', '/update'), ('writer', '/update alpha '), ('stranger', '/update'))]
        self.hub.now += bot_status.COMMAND_KEPT - 60
        recent = self.hub.say('boss', '/update')['id']
        self.check(post=True)
        self.assertLessEqual({*kept, *old, recent}, {r['id'] for r in self.hub.rows})
        self.hub.now += 120
        self.check()
        self.assertLessEqual(set(old), {r['id'] for r in self.hub.rows}, 'only --post may delete')
        self.check(post=True)
        left = {r['id'] for r in self.hub.rows}
        self.assertFalse(left & set(old))
        self.assertLessEqual({*kept, recent}, left)
        self.assertTrue(self.status(), 'the bot comment stays')

    def test_an_update_comment_that_is_already_gone_stops_nothing(self):
        rows = [self.hub.say('boss', '/update') for _ in range(2)]
        self.hub.now += bot_status.COMMAND_KEPT + 60
        gone = dict(rows[0])
        self.hub.rows.remove(rows[0])
        bot_status.drop_old_commands(self.api, [gone, rows[1]], self.hub.now)
        self.assertEqual(self.hub.rows, [])

    def test_a_comment_that_cannot_be_deleted_keeps_neither_the_warning_nor_the_others(self):
        self.board(running=OLD, watcher=Watcher()).tick()
        stuck, other = (self.hub.say('boss', '/update')['id'] for _ in range(2))
        self.hub.now += bot_status.COMMAND_KEPT + 60
        api = self.api

        def refusing(method, path, payload):
            if (method, path) == ('DELETE', f'issues/comments/{stuck}'):
                raise RuntimeError('DELETE failed: HTTP 403')
            return api(method, path, payload)
        self.api = refusing
        with self.assertRaisesRegex(RuntimeError, f'^1 old .*comment {stuck}: .*HTTP 403'):
            self.check(post=True)
        self.assertEqual(len(self.warnings()), 1)
        left = {r['id'] for r in self.hub.rows}
        self.assertIn(stuck, left)
        self.assertNotIn(other, left)

    def test_a_deleted_command_that_a_bot_took_is_still_answered(self):
        watcher = Watcher()
        self.board(watcher=watcher).tick()
        self.hub.say('boss', '/update')
        self.hub.now += bot_status.TICK_EVERY
        self.board(watcher=watcher).tick()
        self.hub.now += bot_status.COMMAND_KEPT + 60
        self.check(post=True)
        self.assertFalse([r for r in self.hub.rows if r['body'] == '/update'])
        self.board(running=NEW, watcher=Watcher(NEW)).tick()
        self.assertIn('updated from', self.status())

    def test_without_post_nothing_is_written(self):
        self.board(running=OLD, watcher=Watcher()).tick()
        self.hub.calls.clear()
        self.assertTrue(self.check())
        self.assertEqual({method for method, _ in self.hub.calls}, {'GET'})


class ApiAndWorkflowTests(unittest.TestCase):
    def test_the_gh_call_names_its_method_and_a_missing_object_is_told_apart(self):
        seen = []

        def run(argv, input=None, timeout=None, check=None):
            seen.append((argv, input))
            missing = argv[-1].endswith('404')
            return subprocess.CompletedProcess(argv, int(missing), b'{"id": 3}', b'gh: Not Found (HTTP 404)')
        api = bot_status.gh_api(run)
        self.assertEqual(api('GET', 'issues/9/comments?x=1', None), {'id': 3})
        self.assertFalse(pr_bot.is_write(seen[0][0]))
        api('PATCH', 'issues/comments/3', {'body': 'x'})
        self.assertTrue(pr_bot.is_write(seen[1][0]))
        self.assertEqual(json.loads(seen[1][1]), {'body': 'x'})
        with self.assertRaises(LookupError):
            api('GET', 'issues/404', None)
        broken = bot_status.gh_api(lambda argv, **options: subprocess.CompletedProcess(
            argv, 1, b'', b'gh: Server Error for issues/404 (HTTP 502)'))
        with self.assertRaisesRegex(RuntimeError, 'HTTP 502'):
            broken('GET', 'issues/404', None)

    def test_the_board_can_be_moved_or_turned_off(self):
        self.assertGreater(bot_status.board_issue({}), 0)
        self.assertEqual(bot_status.board_issue({'SR_BOT_BOARD': '0'}), 0)
        self.assertEqual(bot_status.board_issue({'SR_BOT_BOARD': '12'}), 12)

    def test_the_hourly_check_runs_from_main_with_only_the_rights_it_needs(self):
        text = (ROOT / '.github/workflows/bot-status.yml').read_text()
        self.assertIn('schedule:', text)
        self.assertNotIn('pull_request', text)
        self.assertNotIn('issue_comment', text)
        self.assertIn('permissions:\n  contents: read\n  issues: write\n', text)
        self.assertIn('python3 tools/bot_status.py check --post', text)


if __name__ == '__main__':
    unittest.main()
