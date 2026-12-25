"""Exercise account pinning and PR claims without GitHub or verifier hosts."""
from datetime import datetime, timedelta, timezone
from concurrent.futures import ThreadPoolExecutor
import contextlib
import io
import json
import os
from pathlib import Path
import queue
import re
import subprocess
import tempfile
import threading
import time
import unittest
from unittest.mock import Mock, patch

from test_pr_bot import FakeBot, MAINTAINERS
import pr_bot
import pr_claims


class FakeGitHub:
    def __init__(self):
        self.now = datetime(2026, 1, 1, tzinfo=timezone.utc)
        self.assignees = {1: set(), 2: set()}
        self.timeline = {1: [], 2: []}
        self.pushes = []
        self.writes = []
        self.contender = None
        self.event_id = 0

    def activity(self, number, who, event, **fields):
        self.event_id += 1
        self.timeline[number].append(dict(event=event, id=self.event_id, created_at=self.now.isoformat(),
                                         actor={'login': who}, **fields))

    def issue(self, number):
        return dict(number=number, state='open', pull_request={},
                    assignees=[{'login': who} for who in sorted(self.assignees[number])])

    def assign(self, number, who, add=True):
        self.activity(number, who, 'assigned' if add else 'unassigned', assignee={'login': who})
        if add:
            self.assignees[number].add(who)
        else:
            self.assignees[number].discard(who)

    def __call__(self, *args):
        path = args[1] if args[1] != '--paginate' else args[-1]
        if args[1] == '-X':
            method, path = args[2:4]
            number = int(path.split('/')[-2])
            if self.contender and method == 'POST':
                self.assign(number, self.contender)
                self.contender = None
            for arg in args[4:]:
                if arg.startswith('assignees[]='):
                    who = arg.split('=', 1)[1]
                    self.writes.append((number, method, who))
                    self.assign(number, who, add=method == 'POST')
            return self.issue(number)
        if '/issues?' in path:
            who = re.search(r'assignee=([^&]+)', path)[1]
            return [[self.issue(n) for n, assigned in self.assignees.items() if who == '*' or who in assigned]]
        if path.endswith('/timeline?per_page=100'):
            return [list(self.timeline[int(path.split('/')[-2])])]
        if '/events?' in path:
            return [self.pushes]
        if '/pulls/' in path:
            return dict(head=dict(repo=dict(full_name='fork/repo'), ref='work'))
        return self.issue(int(path.rsplit('/', 1)[1]))


class PrClaimTests(unittest.TestCase):
    def setUp(self):
        self.api = FakeGitHub()
        self.maintainers = frozenset({'first', 'second'})
        self.first = self.manager('first')
        self.second = self.manager('second')

    def manager(self, who, cap=10):
        return pr_claims.Claims(self.api, 'test/repo', who, self.maintainers, cap=cap, clock=lambda: self.api.now)

    def test_only_maintainer_assignments_count_and_live_claim_is_exclusive(self):
        self.api.assign(1, 'contributor')
        claim, lapsed = self.first.take(1)
        self.assertEqual(claim.holder, 'first')
        self.assertFalse(lapsed)
        self.assertEqual(self.api.assignees[1], {'contributor', 'first'})
        self.first.require(1, claim)
        with self.assertRaisesRegex(pr_claims.ClaimError, 'claimed by first'):
            self.second.take(1)
        self.assertEqual(self.api.writes, [(1, 'POST', 'first')])
        self.assertEqual(self.second.take(2)[0].holder, 'second')

    def test_assignment_contender_rolls_back_only_its_own_assignment(self):
        self.api.contender = 'first'
        with self.assertRaisesRegex(pr_claims.ClaimError, 'contended'):
            self.second.take(1)
        self.assertEqual(self.api.assignees[1], {'first'})
        self.assertEqual(self.api.writes, [(1, 'POST', 'second'), (1, 'DELETE', 'second')])

    def test_holder_activity_renews_and_other_authors_do_not(self):
        claim, _ = self.first.take(1)
        self.api.now += timedelta(hours=23)
        self.api.activity(1, 'first', 'commented', updated_at=self.api.now.isoformat(),
                          body=pr_claims.STICKY)
        self.api.now += timedelta(hours=23)
        self.api.activity(1, 'contributor', 'commented', updated_at=self.api.now.isoformat())
        self.first.require(1, claim)
        self.api.now += timedelta(hours=1)
        self.assertTrue(self.second.take(1)[1])

    def test_review_and_actor_attributed_push_renew(self):
        claim, _ = self.first.take(1)
        self.api.now += timedelta(hours=20)
        self.api.activity(1, 'first', 'reviewed', submitted_at=self.api.now.isoformat())
        self.api.now += timedelta(hours=20)
        self.api.pushes.append(dict(type='PushEvent', actor={'login': 'first'},
                                    created_at=self.api.now.isoformat(), payload={'ref': 'refs/heads/work'}))
        self.api.now += timedelta(hours=12)
        self.first.require(1, claim)

    def test_lapse_takeover_and_release(self):
        old, _ = self.first.take(1)
        self.api.now += timedelta(hours=24)
        new, lapsed = self.second.take(1)
        self.assertTrue(lapsed)
        self.assertEqual(new.holder, 'second')
        self.assertEqual(self.api.writes[-2:], [(1, 'DELETE', 'first'), (1, 'POST', 'second')])
        with self.assertRaisesRegex(pr_claims.ClaimError, 'lost or expired'):
            self.first.require(1, old)
        self.second.release(1)
        self.assertEqual(self.api.assignees[1], set())

    def remove_idle(self, api=None):
        with contextlib.redirect_stdout(io.StringIO()) as out, contextlib.redirect_stderr(out):
            code = pr_claims.remove_idle(api or self.api, 'test/repo', clock=lambda: self.api.now)
        return code, out.getvalue()

    def test_an_idle_assignment_is_removed_whoever_holds_it_and_an_active_one_stays(self):
        self.api.assign(1, 'first')
        self.api.assign(1, 'visitor')
        self.api.assign(2, 'second')
        self.api.now += pr_claims.IDLE_LIMIT - timedelta(minutes=1)
        self.assertEqual(self.remove_idle(), (0, ''))
        self.api.activity(2, 'second', 'commented')
        self.api.activity(1, 'visitor', 'commented')
        self.api.now += timedelta(minutes=1)
        code, said = self.remove_idle()
        self.assertEqual((code, self.api.writes), (0, [(1, 'DELETE', 'first')]))
        self.assertIn('PR #1: removed the assignment of first', said)
        self.assertEqual(self.api.assignees, {1: {'visitor'}, 2: {'second'}})

    def test_a_push_or_activity_during_the_check_keeps_the_assignment(self):
        self.api.assign(1, 'first')
        self.api.now += pr_claims.IDLE_LIMIT
        self.api.pushes = [dict(type='PushEvent', actor={'login': 'first'}, created_at=self.api.now.isoformat(),
                                payload={'ref': 'refs/heads/work'})]
        self.remove_idle()
        self.api.pushes, reads = [], []

        def comes_back(*args):
            if args[-1].endswith('/timeline?per_page=100'):
                reads.append(1)
                if len(reads) == 2:
                    self.api.activity(1, 'first', 'commented')
            return self.api(*args)
        self.remove_idle(comes_back)
        self.assertEqual((len(reads), self.api.writes), (2, []))

    def test_a_pr_that_cannot_be_read_does_not_keep_the_others(self):
        self.api.assign(1, 'first')
        self.api.assign(2, 'second')
        self.api.now += pr_claims.IDLE_LIMIT

        def broken(*args):
            if '/issues/1/timeline' in args[-1]:
                raise RuntimeError('HTTP 502')
            return self.api(*args)
        code, said = self.remove_idle(broken)
        self.assertEqual((code, self.api.writes), (1, [(2, 'DELETE', 'second')]))
        self.assertIn('PR #1: could not be checked: HTTP 502', said)

    def test_release_mine_unassigns_only_this_login_and_reports_each_handover_once(self):
        self.first.take(1)
        self.first.take(2)
        self.api.assign(2, 'second')
        self.api.assign(1, 'contributor')
        self.api.now += timedelta(hours=26)
        original_pages = self.first.pages
        bot = Mock(login='first', pr_claims=self.first)

        def duplicate_page(endpoint):
            rows = original_pages(endpoint)
            return rows + rows + [dict(number=3, assignees=[{'login': 'first'}])]

        with patch.object(pr_bot, 'Bot', return_value=bot), patch.object(self.first, 'pages', side_effect=duplicate_page):
            with contextlib.redirect_stdout(io.StringIO()) as output:
                self.assertEqual(pr_bot.claims_cli(['release', '--mine']), 0)
                self.assertEqual(pr_bot.claims_cli(['release', '--mine']), 0)
        self.assertEqual(output.getvalue().splitlines(),
                         ['Released PR #1 for handover', 'Released PR #2 for handover', 'No open PR claims to release'])
        self.assertEqual(self.api.assignees, {1: {'contributor'}, 2: {'second'}})
        self.assertEqual(self.api.writes[-2:], [(1, 'DELETE', 'first'), (2, 'DELETE', 'first')])

    def test_cap_allows_existing_claims_and_unblocks_after_lapse(self):
        first = self.manager('first', cap=1)
        claim, _ = first.take(1)
        self.assertEqual(first.take(1), (claim, False))
        with self.assertRaisesRegex(pr_claims.ClaimError, 'limit 1'):
            first.take(2)
        self.api.now += timedelta(hours=24)
        self.assertEqual(first.take(2)[0].holder, 'first')

    def test_merge_rechecks_assignment_after_other_merge_checks(self):
        bot = pr_bot.Bot()
        bot.pr_claims = self.first
        bot.check_head = lambda *args: None
        bot.refuse_repeats_from_main = lambda *args: None

        def moved():
            self.first.release(1)
            self.second.take(1)
            return None

        bot.main_watch.red_sha = moved
        with bot.claim_pr({'number': 1}), patch.object(subprocess, 'run') as runner:
            with self.assertRaisesRegex(pr_claims.ClaimError, 'lost or expired'):
                bot.merge_pr(1, 'a' * 40, 'title', 'body', judged=None)
            runner.assert_not_called()

    def test_claim_recheck_also_guards_ci_worker_writes(self):
        bot = pr_bot.Bot()
        bot.pr_claims = self.first
        with bot.claim_pr({'number': 1}), patch.object(subprocess, 'run') as runner:
            self.first.release(1)
            self.second.take(1)
            with ThreadPoolExecutor(max_workers=1) as worker:
                attempt = worker.submit(bot.run, ['gh', 'run', 'rerun', '1'])
                with self.assertRaisesRegex(pr_claims.ClaimError, 'lost or expired'):
                    attempt.result()
            runner.assert_not_called()

    def test_poll_skips_another_operators_pr_and_claims_only_an_available_slot(self):
        self.second.take(1)
        seen = []
        with tempfile.TemporaryDirectory() as path:
            bot = FakeBot(Path(path))
            bot.pr_claims = self.first
            bot.maintainers = self.maintainers
            rows = [dict(number=n, author={'login': 'contributor'}, headRefOid='a' * 40,
                         baseRefName='main', isDraft=False, mergeable='MERGEABLE') for n in (1, 2, 3)]
            bot.gh_json = lambda *args: rows if args[:2] == ('pr', 'list') else dict(rows[1], state='OPEN')
            bot.warm = lambda pr: seen.append(('warm', pr['number']))
            bot.attempt = lambda pr: seen.append(('work', pr['number']))
            bot.close_done_claims = lambda: ([], [])
            bot.sweep_probes = lambda: []
            with contextlib.redirect_stdout(io.StringIO()) as output:
                pr_bot.poll(bot, 0, workers=1, sleep=lambda _: None, rounds=1)
        self.assertIn('claimed by second', output.getvalue())
        self.assertEqual(seen, [('warm', 2), ('work', 2)])
        self.assertEqual(self.api.writes, [(1, 'POST', 'second'), (2, 'POST', 'first')])


    def claim_bot(self, path, rows):
        bot = FakeBot(Path(path))
        bot.pr_claims = self.first
        bot.login = 'first'
        bot.maintainers = self.maintainers

        def listed(n):
            row = next(r for r in rows if r['number'] == n)
            return dict(row, assignees=[{'login': who} for who in sorted(self.api.assignees[n])])
        bot.gh_json = lambda *args: ([listed(r['number']) for r in rows] if args[:2] == ('pr', 'list')
                                     else dict(listed(int(args[2])), state='OPEN'))
        bot.close_done_claims = lambda: ([], [])
        bot.sweep_probes = lambda: []
        return bot

    @staticmethod
    def row(number, mergeable='MERGEABLE'):
        return dict(number=number, author={'login': 'contributor'}, headRefOid=chr(96 + number) * 40,
                    baseRefName='main', isDraft=False, mergeable=mergeable)

    def test_at_the_cap_the_poll_names_who_waits(self):
        self.first = self.manager('first', cap=1)
        self.first.take(1)  # held for a head that still has work to do
        rows = [self.row(1), self.row(2)]
        seen = []
        with tempfile.TemporaryDirectory() as path:
            bot = self.claim_bot(path, rows)
            state = pr_bot.State(bot.work / 'state', 1, rows[0]['headRefOid'])
            state.set('failure', dict(signature='x', count=1, next=0, posted=False))  # retried at once
            bot.warm = lambda pr: None
            bot.attempt = lambda pr: seen.append(pr['number'])
            with contextlib.redirect_stdout(io.StringIO()) as output:
                # Two slots, so #2 is turned away by the claim cap and not by a busy slot.
                pr_bot.poll(bot, 0, workers=2, sleep=lambda _: None, rounds=1)
        self.assertEqual(seen, [1])
        self.assertIn('first holds 1 PR claims (limit 1); 1 PR(s) wait for a claim: #2', output.getvalue())
        self.assertEqual(self.api.assignees[1], {'first'})

    def test_at_the_cap_a_head_backing_off_gives_its_claim_to_the_next_pr(self):
        # #3048: a head waiting out the backoff after repeated identical failures held its claim, so the cap
        # starved intake and the other bot could not try the head on its own host.
        self.first = self.manager('first', cap=1)
        self.first.take(1)
        rows = [self.row(1), self.row(2)]
        seen = []
        with tempfile.TemporaryDirectory() as path:
            bot = self.claim_bot(path, rows)
            state = pr_bot.State(bot.work / 'state', 1, rows[0]['headRefOid'])
            state.set('failure', dict(signature='HostFailure: x', count=9, next=2 ** 40, posted=True))  # backing off
            bot.warm = lambda pr: None
            bot.attempt = lambda pr: seen.append(pr['number'])
            with contextlib.redirect_stdout(io.StringIO()):
                pr_bot.poll(bot, 0, workers=1, sleep=lambda _: None, rounds=1)
        self.assertEqual(seen, [2])
        self.assertEqual(self.api.assignees[1], set())
        self.assertEqual(self.api.assignees[2], {'first'})

    def test_a_held_self_review_is_rechecked_while_the_only_slot_is_busy(self):
        rows = [self.row(2), self.row(1)]
        checked, release = [], threading.Event()
        with tempfile.TemporaryDirectory() as path:
            bot = self.claim_bot(path, rows)
            state = pr_bot.State(bot.work / 'state', 1, rows[1]['headRefOid'])
            state.set('summary', dict(pr=1, blocked='self-review', self_review='missing', merge=False, verdicts={}))
            bot.warm = lambda pr: None
            bot.attempt = lambda pr: release.wait(5) and None  # PR 2 holds the only slot
            state.set('self_review_said', pr_bot.self_review_hold_text(1, 'missing', None))
            bot.notice_repair = lambda pr, state: None  # the sticky audit is covered elsewhere
            bot.self_review_view = lambda pr: (checked.append(pr['number']), ('missing', None, None))[1]

            def sleep(_):
                release.set()
            with contextlib.redirect_stdout(io.StringIO()):
                pr_bot.poll(bot, 0, workers=1, sleep=sleep, rounds=1)
        self.assertEqual(checked, [1])
        self.assertEqual(self.api.assignees[1], set())  # an unchanged verdict takes no claim

    def test_a_head_the_author_goes_back_to_gets_its_status_once_the_worker_is_done(self):
        rejected, other = 'a' * 40, 'b' * 40
        row = dict(self.row(1), headRefOid=rejected)
        ticks, during, audited = [], [], []
        started, release, finished = threading.Event(), threading.Event(), threading.Event()
        with tempfile.TemporaryDirectory() as path:
            bot = self.claim_bot(path, [row])
            state = pr_bot.State(bot.work / 'state', 1, rejected)
            state.set('rejection', 'wrong header')
            state.set('rejected', dict(reason='header', code=bot.code_sha))
            bot.comments = [dict(id=1, login='first', body=pr_bot.sticky_body(rejected, 'wrong header'))]
            bot.warm = lambda pr: None

            def attempt(pr):  # the bot takes the other head and is slow
                bot.note_claim_activity(1)
                started.set()
                release.wait(5)
                finished.set()
            bot.attempt = attempt

            def sleep(_):
                ticks.append(1)
                if len(ticks) == 1:  # the status was read once and is right; now the author pushes
                    audited.extend(bot.notice_audited)
                    row['headRefOid'] = other
                    return
                started.wait(5)
                row['headRefOid'] = rejected
                if len(ticks) == 4:
                    during.append(bot.comments[-1]['body'])
                    release.set()
                if release.is_set():
                    finished.wait(5)
                time.sleep(0.05)
            with contextlib.redirect_stdout(io.StringIO()):
                pr_bot.poll(bot, 0, workers=1, sleep=sleep, rounds=9)
        self.assertEqual(audited, [(1, rejected)])
        self.assertIn('earlier version (aaaaaaaa)', during[0])  # not written under the worker's claim
        self.assertIn('Bot status for head aaaaaaaa', bot.comments[-1]['body'])
        self.assertIn('wrong header', bot.comments[-1]['body'])
        self.assertEqual(self.api.assignees[1], set())

    def test_a_comment_that_cannot_be_read_does_not_hold_up_the_other_prs(self):
        for kind in ('server', 'client'):
            with self.subTest(kind=kind), tempfile.TemporaryDirectory() as path:
                rows, seen, reads = [self.row(1), self.row(2)], [], []
                bot = self.claim_bot(path, rows)
                state = pr_bot.State(bot.work / 'state', 1, rows[0]['headRefOid'])
                state.set('rejection', 'wrong header')
                state.set('rejected', dict(reason='header', code=bot.code_sha))
                bot.warm = lambda pr: None
                bot.attempt = lambda pr: seen.append(pr['number'])
                real = bot.bot_comments

                def comments(number):
                    reads.append(number)
                    if number == 1:
                        raise pr_bot.GhFailure('gh failed', kind)
                    return real(number)
                bot.bot_comments = comments
                with patch.object(pr_bot.GhBackoff, 'remaining', return_value=0.0), \
                        patch.object(pr_bot, 'close_overdue_prs', return_value=[]), \
                        contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
                    pr_bot.poll(bot, 0, workers=1, sleep=lambda _: time.sleep(0.02), rounds=4)
                self.assertIn(2, seen)
                self.assertEqual(reads.count(1), 1)

    def test_a_status_that_cannot_be_written_does_not_hold_up_the_other_prs(self):
        rows = [self.row(1), self.row(2)]
        seen, tries = [], []
        with tempfile.TemporaryDirectory() as path:
            bot = self.claim_bot(path, rows)
            state = pr_bot.State(bot.work / 'state', 1, rows[0]['headRefOid'])
            state.set('rejection', 'wrong header')
            state.set('rejected', dict(reason='header', code=bot.code_sha))
            bot.warm = lambda pr: None
            bot.attempt = lambda pr: seen.append(pr['number'])

            def say(number, body, create=True):
                tries.append(number)
                raise pr_bot.GhFailure('gh failed: HTTP 422', 'client')
            bot.say = say
            with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
                pr_bot.poll(bot, 0, workers=1, sleep=lambda _: time.sleep(0.02), rounds=4)
        self.assertIn(2, seen)
        self.assertEqual(tries, [1])
        self.assertEqual(self.api.assignees[1], set())


class OperatorTests(unittest.TestCase):
    @staticmethod
    def user(argv, **kwargs):
        if argv[1:3] != ['api', 'user']:
            raise AssertionError(argv)
        return subprocess.CompletedProcess(argv, 0, b'Second-Maintainer\n', b'')

    def test_pin_refuses_startup_before_poll_or_work_dir_write(self):
        with tempfile.TemporaryDirectory() as path, patch.dict(os.environ, {
            'GH_TOKEN': 'fake', 'SR_BOT_LOGIN': 'first-maintainer',
        }, clear=True), patch.object(subprocess, 'run', side_effect=self.user) as runner:
            work = Path(path) / 'bot'
            self.assertEqual(pr_bot.main(['--poll', '--work', str(work)]), 1)
            self.assertFalse(work.exists())
            runner.assert_called_once()

    def test_selected_token_is_frozen_before_resolving_identity(self):
        env, calls = {'SR_BOT_LOGIN': 'SECOND-MAINTAINER'}, []

        def run(argv, **kwargs):
            calls.append(argv[1:3])
            if argv[1:3] == ['auth', 'token']:
                return subprocess.CompletedProcess(argv, 0, b'fake\n', b'')
            self.assertEqual(env['GH_TOKEN'], 'fake')
            return self.user(argv)

        self.assertEqual(pr_bot.operator_login(run, env), 'second-maintainer')
        self.assertEqual(calls, [['auth', 'token'], ['api', 'user']])

    def test_maintainers_api_filters_permissions_and_shares_result_with_workers(self):
        rows = [[dict(login='Second-Maintainer', permissions={'maintain': True}),
                 dict(login='writer', permissions={'push': True})],
                [dict(login='Admin', permissions={'admin': True})]]
        with patch.dict(os.environ, {'GH_TOKEN': 'fake'}, clear=True):
            bot = pr_bot.Bot()
            with patch.object(bot, 'run', side_effect=self.user), patch.object(bot, 'gh_json', return_value=rows) as api:
                bot.authenticate()
                self.assertEqual(bot.for_slot(1).maintainers, {'second-maintainer', 'admin'})
                self.assertIs(bot.for_slot(1).pr_claims, bot.pr_claims)
                api.assert_called_once()

    def test_configured_maintainers_add_to_the_github_list_and_replace_only_a_failed_lookup(self):
        rows = [[dict(login='New-Maintainer', permissions={'maintain': True})]]
        setting = {'GH_TOKEN': 'fake', 'SR_MAINTAINERS': ' Second-Maintainer, ADMIN, '}
        for lookup, expected, said in (
                ({'return_value': rows}, {'second-maintainer', 'admin', 'new-maintainer'}, 'lacks new-maintainer'),
                ({'side_effect': pr_bot.GhFailure}, {'second-maintainer', 'admin'}, 'only SR_MAINTAINERS')):
            with self.subTest(said=said), patch.dict(os.environ, setting, clear=True):
                bot = pr_bot.Bot()
                with (patch.object(bot, 'run', side_effect=self.user), patch.object(bot, 'gh_json', **lookup),
                      contextlib.redirect_stderr(io.StringIO()) as err):
                    bot.authenticate()
                self.assertEqual(bot.maintainers, expected)
                self.assertEqual(bot.pr_claims.maintainers, expected)
                self.assertIn(said, err.getvalue())
        with patch.dict(os.environ, {'GH_TOKEN': 'fake'}, clear=True):
            bot = pr_bot.Bot(dry_run=True)
            with patch.object(bot, 'run', side_effect=self.user), patch.object(bot, 'gh_json', side_effect=pr_bot.GhFailure):
                bot.authenticate()
                self.assertEqual(bot.maintainers, pr_bot.repo_slug.LEGACY_MAINTAINERS)

    def test_poll_clears_git_locks_only_in_its_own_trees_and_only_when_it_holds_the_poll_lock(self):
        with tempfile.TemporaryDirectory() as path:
            bot = Mock(work=Path(path))
            stale = [bot.work / name / '.git/index.lock' for name in ('tree', 'tree-1')]
            other = bot.work / 'source/.git/index.lock'
            for lock in (*stale, other):
                lock.parent.mkdir(parents=True)
                lock.touch()
            with (patch.object(pr_bot, '_poll', return_value=0) as poll, contextlib.redirect_stdout(io.StringIO()),
                  contextlib.redirect_stderr(io.StringIO())):
                with patch.object(pr_bot.fcntl, 'flock', side_effect=OSError):
                    self.assertEqual(pr_bot.poll(bot, 0), 1)
                self.assertTrue(all(lock.exists() for lock in stale))
                poll.side_effect = lambda *args: self.assertFalse(any(lock.exists() for lock in stale)) or 0
                self.assertEqual(pr_bot.poll(bot, 0), 0)
            poll.assert_called_once()
            self.assertTrue(other.exists())

    def whoami(self, access, *, token=True, maintainers='second-maintainer', accounts=1):
        calls = []

        def run(argv, **kwargs):
            calls.append(argv)
            if argv[1:3] == ['api', 'user']:
                if not token:
                    return subprocess.CompletedProcess(argv, 1, b'', b'not authenticated')
                return self.user(argv)
            if argv[1:3] == ['auth', 'status']:
                self.assertNotIn('GH_TOKEN', kwargs['env'])
                return subprocess.CompletedProcess(argv, 0, str(accounts).encode(), b'')
            if f'repos/{pr_bot.REPOSITORY}/collaborators?per_page=100' in argv:
                return subprocess.CompletedProcess(argv, 1, b'', b'not allowed to list collaborators')
            endpoint = f'repos/{pr_bot.REPOSITORY}/collaborators/second-maintainer/permission'
            self.assertEqual(argv, ['gh', 'api', endpoint, '-i'])
            return subprocess.CompletedProcess(argv, 0, json.dumps(access).encode(), b'')

        with (patch.dict(os.environ, {'GH_TOKEN': 'fake', 'SR_MAINTAINERS': maintainers}, clear=True),
              patch.object(subprocess, 'run', side_effect=run),
              contextlib.redirect_stdout(io.StringIO()) as out,
              contextlib.redirect_stderr(io.StringIO()) as err):
            code = pr_bot.claims_cli(['whoami'])
        return code, out.getvalue(), err.getvalue(), calls

    def test_whoami_confirms_admin_or_maintain_and_warns_about_multiple_accounts(self):
        for access, permission in (({'permission': 'admin'}, 'admin'),
                                   ({'permission': 'maintain'}, 'maintain'),
                                   ({'permission': 'write', 'role_name': 'maintain'}, 'maintain')):
            with self.subTest(access=access):
                code, out, err, calls = self.whoami(access, accounts=2)
                self.assertEqual(code, 0)
                self.assertIn(f'Login second-maintainer | permission {permission} | maintainer yes', out)
                self.assertIn('SR_BOT_LOGIN and GH_TOKEN', err)
                self.assertEqual([call[1] for call in calls], ['api', 'api', 'api', 'auth'])

    def test_whoami_requires_rights_and_bot_membership(self):
        code, out, err, calls = self.whoami({'permission': 'write', 'role_name': 'write'})
        self.assertEqual(code, 1)
        self.assertIn('permission write | maintainer no', out)
        self.assertIn('ask for maintain rights', err)
        self.assertEqual(len(calls), 2)
        code, out, err, calls = self.whoami({'permission': 'admin'}, maintainers='another')
        self.assertEqual(code, 1)
        self.assertIn('permission admin | maintainer no', out)
        self.assertIn('outside the bot maintainer set', err)
        self.assertEqual(len(calls), 3)

    def test_whoami_does_not_query_permission_for_an_unauthenticated_user(self):
        code, out, err, calls = self.whoami({}, token=False)
        self.assertEqual(code, 1)
        self.assertFalse(out)
        self.assertIn('gh auth login', err)
        self.assertEqual([call[1:3] for call in calls], [['api', 'user']])

    def test_sticky_handover_hides_prior_maintainers_comment_and_retains_one_lapse_note(self):
        with tempfile.TemporaryDirectory() as path:
            bot = FakeBot(Path(path))
            bot.maintainers = MAINTAINERS
            bot.comments = [dict(id=1, node_id='old', login='Second-Maintainer', body=pr_bot.STICKY + '\nOld'),
                            dict(id=2, node_id='spoof', login='contributor', body=pr_bot.STICKY + '\nSpoof')]
            bot.note_claim_activity(1, lapsed=True)
            bot.note_claim_activity(1, lapsed=True)
            bot.say(1, pr_bot.sticky_body('a' * 40, 'Current result'))
            live, = bot.bot_comments(1)
            self.assertIn('Current result', live['body'])
            self.assertEqual(live['body'].count(pr_claims.LAPSED_COMMENT), 1)
            self.assertTrue(bot.comments[0]['minimized'])
            self.assertNotIn('minimized', bot.comments[1])

    def test_the_step_line_is_replaced_kept_by_a_claim_note_and_gone_with_the_result(self):
        import contrib_feedback
        head = 'a' * 40
        entry = dict(pr=1, stage='compare', done=3, total=9, started_at=0)
        for before in (None, pr_bot.sticky_body(head, 'Nothing was merged.', meta=dict(head=head, kind='settled'))):
            with self.subTest(before=before), tempfile.TemporaryDirectory() as path:
                bot = FakeBot(Path(path))
                bot.maintainers = MAINTAINERS
                bot.clock = lambda: 1320
                bot.gh_json = Mock(return_value=dict(headRefOid=head))
                if before:
                    bot.comments = [dict(id=1, node_id='x', login=bot.login, body=before)]
                body = lambda: bot.bot_comments(1)[-1]['body']
                bot.note_step(dict(entry, stage='prepare', total=1))
                bot.note_step(entry)
                bot.note_claim_activity(1)
                self.assertEqual(body().count('<!-- pr-step -->'), 1)
                self.assertIn('comparing functions (3 of 9 done), for 22 min so far', body())
                # The line starts with a comment, which GitHub shows as raw HTML: no Markdown in it.
                self.assertNotIn('**', pr_claims.STEP.search(body())[0])
                self.assertIn('<strong>Working on it:</strong>', body())
                self.assertEqual(len(bot.bot_comments(1)), 1)
                if before:
                    self.assertEqual(pr_bot.visible_sticky(body()), pr_bot.visible_sticky(before))
                    self.assertEqual(contrib_feedback.parse_sticky(body())['text'],
                                     contrib_feedback.parse_sticky(before)['text'])
                bot.clear_step(1)
                self.assertNotIn('pr-step', body())
                bot.note_step(entry)
                bot.say(1, pr_bot.sticky_body(head, 'Merged and recorded.'))
                self.assertNotIn('pr-step', body())
                self.assertIn('Merged and recorded.', body())

    def test_a_slow_step_post_never_replaces_the_result(self):
        for write in ('say', 'tell_rejection'):
            with self.subTest(write=write), tempfile.TemporaryDirectory() as path:
                bot, head = FakeBot(Path(path)), 'a' * 40
                bot.maintainers = MAINTAINERS
                progress = pr_bot.Progress(Path(path), 1, head, post=bot.note_step, clock=lambda: 0)
                progress.began = -1000
                bot.progress_by_tag = {'1-aaaaaaaa': progress}
                progress.begin('compare', 4)
                writing, go, plain = threading.Event(), threading.Event(), bot.write_sticky

                def slow(number, comments, body, *args, **options):
                    if 'pr-step' in body:
                        writing.set()
                        go.wait(20)
                    return plain(number, comments, body, *args, **options)
                bot.write_sticky = slow
                progress.start_posting(tick=0.01)
                self.assertTrue(writing.wait(20))
                result = (lambda: bot.say(1, pr_bot.sticky_body(head, 'The verdict.')) if write == 'say' else
                          bot.tell_rejection(dict(number=1, headRefOid=head), 'The verdict.', reason='scope'))
                teller = threading.Thread(target=result)
                teller.start()
                teller.join(0.2)
                self.assertTrue(teller.is_alive(), 'the result waits for the post that is under way')
                go.set()
                teller.join(20)
                progress.posts.clear()
                progress.post_step()
                live, = bot.bot_comments(1)
                self.assertIn('The verdict.', live['body'])
                self.assertNotIn('pr-step', live['body'])

    def test_a_result_that_was_there_already_does_not_count_as_written(self):
        with tempfile.TemporaryDirectory() as path:
            bot = FakeBot(Path(path))
            bot.maintainers = MAINTAINERS
            progress = pr_bot.Progress(Path(path), 1, 'a' * 40)
            bot.progress_by_tag = {'1-aaaaaaaa': progress}
            body = pr_bot.sticky_body('a' * 40, 'The verdict.')
            bot.say(1, body, create=False)
            self.assertFalse(progress.said)
            bot.say(1, body)
            self.assertTrue(progress.said)
            bot.say(1, body)
            self.assertFalse(progress.said)

    def test_another_bots_step_line_is_not_kept(self):
        with tempfile.TemporaryDirectory() as path:
            bot = FakeBot(Path(path))
            bot.maintainers = MAINTAINERS
            other = next(who for who in sorted(MAINTAINERS) if who.casefold() != bot.login.casefold())
            bot.comments = [dict(id=1, node_id='x', login=other, body=pr_bot.STICKY + '\n\nPR claim active.'
                                 '\n\n<!-- pr-step -->**Working on it:** AI review')]
            bot.note_claim_activity(1)
            self.assertNotIn('pr-step', bot.bot_comments(1)[-1]['body'])

    def test_a_claim_note_does_not_repeat_the_status_of_an_earlier_head(self):
        import contrib_feedback
        old, new = 'a' * 40, 'b' * 40
        status = pr_bot.sticky_body(old, 'Nothing was merged.\n- 0x1000:\n  - wrong', meta=dict(head=old, kind='settled'))
        failure = pr_bot.GhFailure('gh failed', 'network')
        for owner in sorted(MAINTAINERS):  # another bot's comment, and this bot's own
            for live, kept in ((new, False), (old, True), (failure, True), (ValueError('bad JSON'), True)):
                with self.subTest(owner=owner, live=live), tempfile.TemporaryDirectory() as path:
                    bot = FakeBot(Path(path))
                    bot.maintainers = MAINTAINERS
                    bot.comments = [dict(id=1, node_id='old', login=owner, body=status)]
                    bot.gh_json = Mock(side_effect=[live] if isinstance(live, Exception) else [dict(headRefOid=live)] * 2)
                    bot.note_claim_activity(1)
                    body = bot.bot_comments(1)[-1]['body']
                    self.assertRegex(body, pr_claims.ACTIVITY)
                    self.assertEqual('Nothing was merged.' in body, kept)
                    if kept:
                        self.assertEqual(pr_bot.parse_bot_state(body).get('head'), old)
                        continue
                    self.assertIn('earlier version (aaaaaaaa)', body)
                    self.assertEqual(pr_bot.parse_bot_state(body), {})
                    # The contributor's tool must not take it for a result of either head.
                    self.assertIsNone(contrib_feedback.parse_sticky(body)['head'])
                    bot.note_claim_activity(1, lapsed=True)
                    self.assertIn('earlier version (aaaaaaaa)', bot.bot_comments(1)[-1]['body'])
                    bot.say(1, pr_bot.sticky_body(new, 'Merged and recorded.'))
                    self.assertIn('Bot status for head bbbbbbbb', bot.bot_comments(1)[-1]['body'])


if __name__ == '__main__':
    unittest.main()
