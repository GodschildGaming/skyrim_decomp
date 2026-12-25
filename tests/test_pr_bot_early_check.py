"""The always-open early check: a waiting PR is told what its author can fix before a slot is free for it."""
import contextlib
import io
import queue
import sys
import threading
import time
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tests')]

import pr_bot  # noqa: E402
import pr_claims  # noqa: E402
from test_pr_bot_replay import Replay, ReplayBot, unit, unit_path  # noqa: E402

NO_FUNCTIONS = {'reconstruction/fx/Empty.cpp': '// Original fixture code.\nint value;\n'}


class FakeClaims:
    """Claims without GitHub: who holds what, in the order it happened."""

    def __init__(self, cap=10):
        self.cap, self.held, self.log, self.full = cap, set(), [], False

    def take(self, number, steal=False):
        if self.full:
            raise pr_claims.ClaimLimit('operator is at the claim limit')
        self.held.add(number)
        self.log.append(('take', number))
        return 'claim', False

    def require(self, number, claim):
        if number not in self.held:
            raise pr_claims.ClaimError(f'PR #{number} is not claimed')

    def release(self, number, missing_ok=False):
        self.held.discard(number)
        self.log.append(('release', number))
        return True


class EarlyCheck(Replay):
    def setUp(self):
        super().setUp()
        self.claims = self.bot.pr_claims = FakeClaims()
        self.gh = pr_bot.GhBackoff()

    def early(self, number, bot=None):
        """One early check of the PR as listed now; the log text."""
        slots = queue.Queue()
        slot = (bot or self.bot).for_slot('early')
        slot.early_only = True
        slots.put(slot)
        out = io.StringIO()
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(out):
            pr_bot.early_check(slots, self.gh, self.w.github.view(number))
        self.assertEqual(slots.qsize(), 1)
        return out.getvalue()

    def due(self, number, **row):
        pr = {**self.w.github.view(number), **row}
        return pr_bot.early_due(self.bot, pr, self.w.state(self.bot, number), time.time())

    def writes(self):
        return [call for call in self.w.github.calls if pr_bot.is_write(['gh', *call])]


class FindingTests(EarlyCheck):
    def test_a_waiting_pr_is_answered_while_the_only_slot_is_busy(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, NO_FUNCTIONS, author='bob')
        checked, in_time = threading.Event(), []
        attempt, check = ReplayBot.attempt, pr_bot.early_check

        def busy(bot, pr, now=None):
            in_time.append((pr['number'], checked.wait(30)))
            return attempt(bot, pr, now)

        def early(*args):
            try:
                check(*args)
            finally:
                checked.set()
        with mock.patch.object(ReplayBot, 'attempt', busy), mock.patch.object(pr_bot, 'early_check', early), \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            pr_bot.poll(self.bot, 1, workers=1, at_once=1, sleep=lambda s: None, rounds=1)
        self.assertEqual(in_time, [(7, True)])
        self.assertTrue(self.merged(7))
        self.assertIn('names no function in the pinned target', self.w.sticky(8)[0])
        self.assertEqual({number for number, _ in self.w.compiled}, {7})
        self.assertNotIn(8, self.claims.held)

    def test_a_running_look_takes_no_place_from_a_normal_slot(self):
        for number, rva in ((7, 0x1000), (8, 0x2000), (9, 0x3000)):
            self.w.make_pr(number, {unit_path(rva): unit(rva)})
        looking, nine, ended = threading.Event(), threading.Event(), threading.Event()
        started, looked, work = [], [], pr_bot.work_one

        def attempt(bot, pr, now=None):
            started.append(pr['number'])
            if pr['number'] == 9:
                nine.set()
            else:
                looking.wait(10)

        def early(slots, gh, pr):
            looking.set()
            looked.append((pr['number'], nine.wait(10)))

        def work_one(*args):
            work(*args)
            ended.set()

        def sleep(seconds):
            ended.wait(10)
            time.sleep(0.2)  # until the ended work also shows as done
        with mock.patch.object(ReplayBot, 'attempt', attempt), mock.patch.object(pr_bot, 'early_check', early), \
                mock.patch.object(pr_bot, 'work_one', work_one), \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            pr_bot.poll(self.bot, 1, workers=1, at_once=1, sleep=sleep, rounds=2)
        self.assertEqual((started, looked), ([7, 9], [(8, True)]))  # and 8 did not start during its look

    def test_no_early_check_starts_during_a_fault(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, NO_FUNCTIONS)
        for faults, looks in (({}, 1), ({7: 'disk full'}, 0)):
            with self.subTest(faults=faults), mock.patch.object(ReplayBot, 'attempt', return_value=None), \
                    mock.patch.object(pr_bot, 'open_work', return_value=(faults, set(), set())), \
                    mock.patch.object(pr_bot, 'announce_fault'), \
                    mock.patch.object(pr_bot, 'early_check') as early, \
                    contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
                pr_bot.poll(self.bot, 1, workers=1, at_once=1, sleep=lambda s: None, rounds=1)
                self.assertEqual(early.call_count, looks)

    def test_a_conflict_that_went_away_is_looked_for_again(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        clean = self.w.github.view(8)
        listed = {**clean, 'mergeable': 'CONFLICTING'}
        for now in ('UNKNOWN', 'MERGEABLE'):  # GitHub may still be working it out
            with self.subTest(now=now):
                with mock.patch.object(self.w.github, 'view', side_effect=[listed, {**clean, 'mergeable': now}]):
                    self.early(8)
                self.assertEqual((self.w.sticky(8), self.claims.log), ([], []))
                self.assertTrue(self.due(8))  # its other checks have not run yet
        self.assertIn('nothing found', self.early(8))
        self.assertFalse(self.due(8))
        self.assertTrue(self.due(8, mergeable='CONFLICTING'))

    def test_a_conflict_that_went_away_at_the_claim_limit_is_forgotten(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.claims.full = True
        self.w.github.prs[8]['mergeable'] = 'CONFLICTING'
        self.early(8)
        self.assertEqual(self.w.state(self.bot, 8).get('early')['found'], 'conflict')
        self.w.github.prs[8]['mergeable'] = 'MERGEABLE'
        self.assertIn('nothing found', self.early(8))
        self.assertTrue(self.due(8, mergeable='CONFLICTING'))

    def test_the_claim_stays_while_another_process_has_the_pr(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        with mock.patch.object(ReplayBot, 'pr_lock', lambda bot, number: contextlib.nullcontext(False)):
            self.early(8)
        self.assertEqual((self.w.sticky(8), self.claims.held), ([], {8}))

    def test_a_finding_is_said_once_and_ends_like_a_normal_rejection(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        self.assertTrue(self.due(8))
        self.assertIn('early check found rva-headers', self.early(8))
        self.assertEqual(len(self.w.sticky(8)), 1)
        self.assertEqual(self.w.state(self.bot, 8).get('rejected')['reason'], 'rva-headers')
        self.assertEqual(self.claims.log, [('take', 8), ('release', 8)])
        self.assertFalse(self.due(8))
        self.w.push_to_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.assertTrue(self.due(8))  # a push is looked at again

    def test_a_missing_self_review_is_said(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)}, self_reviewed='f' * 40)
        self.early(8)
        self.assertIn('self-review', self.w.sticky(8)[0])
        self.assertEqual(self.w.state(self.bot, 8).get('summary')['blocked'], 'self-review')
        self.assertEqual(self.claims.held, set())
        self.assertFalse(self.due(8))  # the recheck lane has it now

    def test_a_conflict_is_said_also_when_it_comes_after_the_first_look(self):
        self.w.move_main({unit_path(0x3000): unit(0x3000)})
        self.w.make_pr(8, {unit_path(0x3000): unit(0x3000).replace('return 1', 'return 2')})
        self.early(8)
        self.assertEqual((self.w.sticky(8), self.due(8)), ([], False))
        self.w.move_main({unit_path(0x3000): unit(0x3000).replace('return 1', 'return 3')})
        self.w.github.prs[8]['mergeable'] = 'CONFLICTING'
        self.assertTrue(self.due(8))
        self.early(8)
        self.assertIn('conflicts with main', self.w.sticky(8)[0])
        self.assertFalse(self.due(8))

    def test_at_the_claim_limit_the_finding_waits_and_is_not_looked_for_again(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        self.claims.full = True
        self.early(8)
        self.assertEqual(self.w.sticky(8), [])
        self.assertTrue(self.due(8))
        self.claims.full = False
        with mock.patch.object(ReplayBot, 'early_probe', side_effect=AssertionError('looked again')):
            self.early(8)
        self.assertEqual(len(self.w.sticky(8)), 1)

    def test_a_head_that_moved_during_the_look_gets_no_answer(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        probe = ReplayBot.early_probe

        def moved(bot, pr):
            found = probe(bot, pr)
            self.w.push_to_pr(8, {unit_path(0x1000): unit(0x1000)})
            return found
        with mock.patch.object(ReplayBot, 'early_probe', moved):
            self.early(8)
        self.assertEqual((self.w.sticky(8), self.claims.log), ([], []))


class NoFindingTests(EarlyCheck):
    def test_a_clean_pr_is_left_alone(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.assertIn('nothing found', self.early(8))
        self.assertEqual((self.writes(), self.claims.log, self.w.compiled), ([], [], []))
        self.assertEqual(set(self.w.state(self.bot, 8).data), {'early'})  # a normal slot starts from nothing
        self.assertEqual(list((self.bot.work / 'early').rglob('*.json')), [])
        self.assertFalse((self.bot.work / 'dry').exists())
        self.assertFalse(self.due(8))
        self.w.poll(self.bot)
        self.assertTrue(self.merged(8))

    def test_a_pr_outside_the_function_lane_is_left_to_a_slot(self):
        self.w.make_pr(8, {'docs/cookbook-notes/a.md': '# note\n'})
        self.assertIn('nothing found', self.early(8))
        self.assertEqual((self.writes(), self.claims.log), ([], []))

    def test_only_a_pr_that_nobody_works_on_is_due(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        self.bot.maintainers = frozenset({self.bot.login, 'peer'})
        self.assertTrue(self.due(8, assignees=[{'login': 'someone'}]))
        self.assertFalse(self.due(8, assignees=[{'login': 'peer'}]))
        for key, value in (('failure', dict(signature='x')), ('bot_error', dict(signature='x', count=1)),
                           ('decision', dict(merge=True))):
            state = self.w.state(self.bot, 8)
            state.set(key, value)
            self.assertFalse(self.due(8), key)
            state.drop(key)


class UnpublishedRowTests(EarlyCheck):
    """A PR may define functions whose target rows the bot publishes itself, on a normal slot."""

    def setUp(self):
        super().setUp()
        self.published = {0x1000}
        for patch in (mock.patch.object(ReplayBot, 'target_rvas', lambda bot: set(self.published)),
                      mock.patch.object(ReplayBot, 'ensure_rows', lambda *a: self.published.add(0x2000))):
            patch.start()
            self.addCleanup(patch.stop)

    def test_a_missing_row_is_no_finding(self):
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)})
        self.assertIn('nothing found', self.early(8))
        self.assertEqual((self.w.sticky(8), self.published), ([], {0x1000}))

    def test_an_answer_that_was_no_longer_needed_leaves_nothing_for_the_normal_slot(self):
        self.w.make_pr(8, {unit_path(rva): unit(rva) for rva in (0x1000, 0x2000)})
        with mock.patch.object(ReplayBot, 'early_probe', return_value='conflict'):  # gone by the time of the answer
            self.early(8)
        self.assertEqual(self.claims.log, [('take', 8), ('release', 8)])
        self.assertTrue(self.due(8, mergeable='CONFLICTING'))
        self.assertEqual(set(self.w.state(self.bot, 8).data), {'early'})
        self.assertEqual((self.w.sticky(8), self.claims.held), ([], set()))
        self.w.poll(self.bot)
        self.assertTrue(self.merged(8))
        self.assertEqual({int(r) for r in self.w.state(self.bot, 8).get('decision')['verdicts']}, {0x1000, 0x2000})


class PublishedRowTests(EarlyCheck):
    """With its target rows on main a PR passes every early stage, so only the early stops keep it from going on."""

    def setUp(self):
        super().setUp()
        patch = mock.patch.object(ReplayBot, 'target_rvas', lambda bot: {0x1000, 0x3000})
        patch.start()
        self.addCleanup(patch.stop)

    def answer_goes_no_further(self, number):
        """Run the live answer although nothing is wrong, as when the finding is gone by then."""
        with mock.patch.object(ReplayBot, 'early_probe', return_value='conflict'), \
                mock.patch.object(ReplayBot, 'leak_scan') as scan, \
                mock.patch.object(ReplayBot, 'process_deletion') as deletion, \
                mock.patch.object(ReplayBot, 'process_comment_only') as comment:
            log = self.early(number)
        self.assertIn('early check found conflict', log)
        self.assertEqual([m.called for m in (scan, deletion, comment)], [False] * 3)
        self.assertEqual((self.w.compiled, self.w.reviewers.calls, self.w.github.merges, self.w.sticky(number)),
                         ([], [], [], []))
        self.assertEqual(set(self.w.state(self.bot, number).data), {'early'})
        self.assertEqual(self.claims.held, set())

    def test_a_clean_pr_is_neither_scanned_nor_compiled(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        with mock.patch.object(ReplayBot, 'leak_scan') as scan:
            self.assertIn('nothing found', self.early(8))
        self.assertFalse(scan.called)
        self.answer_goes_no_further(8)

    def test_a_comment_change_is_left_to_a_slot(self):
        self.w.move_main({unit_path(0x3000): unit(0x3000)})
        self.w.make_pr(8, {unit_path(0x3000): unit(0x3000).replace('Original', 'The original')})
        with mock.patch.object(ReplayBot, 'comment_lane', return_value='comment'):
            self.answer_goes_no_further(8)

    def test_a_deletion_is_left_to_a_slot(self):
        self.w.move_main({unit_path(0x3000): unit(0x3000)})
        self.w.make_pr(8, {unit_path(0x3000): unit(0x3000).replace('Original', 'The original')})
        with mock.patch.object(pr_bot, 'deletion_lane', return_value=True):
            self.answer_goes_no_further(8)

    def test_a_header_problem_is_said_early(self):
        self.w.make_pr(8, {unit_path(0x1000): unit(0x1000)})
        with mock.patch.object(ReplayBot, 'header_problems', return_value=['fixture problem']):
            self.assertIn('early check found header', self.early(8))
        self.assertEqual(self.w.state(self.bot, 8).get('rejected')['reason'], 'header')
        self.assertEqual((len(self.w.sticky(8)), self.w.compiled, self.claims.held), (1, [], set()))

    def test_a_claim_left_over_from_before_is_given_back_and_a_slots_own_is_kept(self):
        for number, saved, held in ((8, {}, set()), (9, {'first_tried': 1.0}, {9})):
            with self.subTest(saved=saved):
                self.w.make_pr(number, {unit_path(0x1000): unit(0x1000)})
                self.claims.held = {number}
                for key, value in saved.items():
                    self.w.state(self.bot, number).set(key, value)
                listed = {**self.w.github.view(number), 'assignees': [{'login': self.bot.login}]}
                with mock.patch.object(ReplayBot, 'early_probe', return_value='conflict'), \
                        mock.patch.object(self.w.github, 'view', return_value=listed):
                    self.early(number)
                self.assertEqual(self.claims.held, held)


class FaultTests(EarlyCheck):
    def test_a_state_that_cannot_be_saved_or_read_costs_no_slot(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        for broken in ('set', '__init__'):
            with self.subTest(broken=broken), mock.patch.object(pr_bot.State, broken, side_effect=OSError('disk full')):
                self.assertIn('disk full', self.early(8))  # `early` checks that the slot came back
        self.assertEqual((self.w.sticky(8), self.claims.held), ([], set()))

    def test_a_failed_answer_leaves_no_saved_steps(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        with mock.patch.object(ReplayBot, 'tell_rejection', side_effect=pr_bot.GhFailure('x', 'server')):
            self.early(8)
        self.assertEqual(set(self.w.state(self.bot, 8).data), {'early'})
        self.assertEqual(self.claims.held, set())

    def test_an_outage_on_one_head_is_not_tried_for_ever(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        looks = 0
        with mock.patch.object(ReplayBot, 'early_probe', side_effect=pr_bot.GhFailure('x', 'server')):
            while self.due(8) and looks < 9:
                self.early(8)
                looks += 1
        self.assertEqual(looks, pr_bot.EARLY_TRIES)

    def test_a_fault_in_the_answer_gives_the_claim_back_and_holds_no_other_pr_up(self):
        self.w.make_pr(8, NO_FUNCTIONS)
        with mock.patch.object(ReplayBot, 'early_answer', side_effect=pr_bot.Stop('disk full')):
            self.assertIn('disk full', self.early(8))
        self.assertEqual(self.claims.held, set())
        self.assertIsNone(pr_bot.on_fault(self.w.state(self.bot, 8)))
        self.assertFalse(self.due(8))

    def test_a_github_outage_is_tried_again_and_a_bad_call_is_not(self):
        for number, kind, again in ((8, 'server', True), (9, 'client', False)):
            with self.subTest(kind=kind):
                self.w.make_pr(number, NO_FUNCTIONS)
                with mock.patch.object(ReplayBot, 'early_probe', side_effect=pr_bot.GhFailure('x', kind)):
                    self.early(number)
                self.assertGreater(self.gh.remaining(), 0)
                self.assertEqual(self.due(number), again)


if __name__ == '__main__':
    unittest.main()
