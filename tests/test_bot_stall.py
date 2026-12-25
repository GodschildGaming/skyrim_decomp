"""The stall watchdog of the PR bot (#4594): tools/bot_stall.py and its wiring into pr_bot.poll."""
import contextlib
import io
from pathlib import Path
import sys
import threading
import time
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))

import bot_stall  # noqa: E402
import bot_status  # noqa: E402
import pr_bot  # noqa: E402
from test_pr_bot_robustness import PoolTests  # noqa: E402


class WatchdogTests(unittest.TestCase):
    def setUp(self):
        self.now, self.said = 0.0, []
        self.dog = bot_stall.Watchdog(lambda part, since: self.said.append((part, since)), clock=lambda: self.now,
                                      wall=lambda: 1000 + self.now)

    def look_until(self, end):
        """Look every LOOK_EVERY seconds up to `end`; the log of it."""
        log = io.StringIO()
        with contextlib.redirect_stderr(log):
            while self.now < end:
                self.now = min(end, self.now + bot_stall.LOOK_EVERY)
                self.dog.look()
                for thread in self.dog.posting:
                    thread.join(5)
        return log.getvalue()

    def test_one_stall_gives_one_public_line_and_two_snapshots(self):
        self.dog.beat('the poll loop')
        self.assertEqual(self.look_until(bot_stall.STALL_AFTER - 1), '')
        log = self.look_until(3 * bot_stall.STALL_AFTER)
        self.assertEqual(self.said, [('the poll loop', 1000)])
        self.assertEqual(log.count('the poll loop has made no progress'), 2)
        self.assertIn('--- thread MainThread', log)
        self.assertIn('look_until', log)
        self.dog.beat('the poll loop')  # it moved again, and hangs again
        self.look_until(5 * bot_stall.STALL_AFTER)
        self.assertEqual(len(self.said), 2)

    def test_an_announced_wait_a_finished_job_and_a_frozen_machine_are_no_stall(self):
        slept = []
        self.dog.resting('the poll loop', slept.append)(3600)
        self.dog.beat('the status update')
        self.dog.done('the status update')
        self.assertEqual(slept, [3600])
        self.assertEqual(self.look_until(3600 + bot_stall.STALL_AFTER - 1), '')
        self.dog.beat('the poll loop')
        self.now += 7200  # the machine slept
        self.dog.look()
        self.assertEqual(self.said, [])
        self.assertNotEqual(self.look_until(self.now + 2 * bot_stall.STALL_AFTER), '')

    def test_a_failing_post_still_leaves_the_snapshot(self):
        def post(part, since):
            raise RuntimeError('GitHub is down')
        self.dog.post = post
        self.dog.beat('the poll loop')
        log = self.look_until(2 * bot_stall.STALL_AFTER)
        self.assertIn('the public line failed: RuntimeError', log)
        self.assertIn('snapshot 1 of 2', log)

    def test_a_post_that_hangs_does_not_hold_back_the_snapshot(self):
        release, posted = threading.Event(), []
        self.addCleanup(release.set)

        def post(part, since):
            release.wait(5)
            posted.append(part)
        self.dog.post = post
        self.dog.beat('the poll loop')
        self.now = bot_stall.STALL_AFTER
        with contextlib.redirect_stderr(io.StringIO()) as log:
            self.dog.look()
        self.assertEqual(posted, [], 'the snapshot waited for the post')
        self.assertIn('snapshot 1 of 2', log.getvalue())

    def test_a_reported_hang_is_not_posted_again_after_the_machine_slept(self):
        self.dog.beat('the poll loop')
        self.look_until(bot_stall.STALL_AFTER)
        self.now += 7200
        log = self.look_until(self.now + 3 * bot_stall.STALL_AFTER)
        self.assertEqual(len(self.said), 1)
        self.assertEqual(log.count('; snapshot 2 of 2'), 1)  # still owed
        self.assertNotIn('; snapshot 1 of 2', log)

    def test_sleep_that_stops_the_monotonic_clock_is_logged_and_not_posted(self):
        asleep = [0]
        self.dog.wall = lambda: 1000 + self.now + asleep[0]
        self.dog.beat('the poll loop')
        self.assertEqual(self.look_until(30), '')
        asleep[0] = 900  # macOS: the wall clock ran on, the monotonic one did not
        self.assertEqual(self.look_until(60), 'stall watchdog: the host was asleep for about 15 min\n')
        self.assertEqual(self.said, [])

    def test_each_sleep_is_told_once_however_the_monotonic_clock_counts_it(self):
        slept, asleep = [], [0]
        self.dog.slept = slept.append
        self.dog.wall = lambda: 1000 + self.now + asleep[0]
        self.look_until(60)
        self.assertEqual(slept, [])
        asleep[0] = 900  # the monotonic clock stood still
        self.look_until(120)
        self.assertEqual(slept, [900])
        self.now += 1200  # Windows: both clocks ran on
        self.look_until(self.now + bot_stall.LOOK_EVERY)
        self.assertEqual(slept, [900, 1200])

    def test_the_boards_line_names_the_bot_the_part_and_the_time_only(self):
        calls = []
        board = bot_status.Board.__new__(bot_status.Board)
        board.api, board.issue, board.name = lambda *call: calls.append(call), 9, 'alpha'
        board.say_stalled('the status update', 0)
        [(method, path, payload)] = calls
        self.assertEqual((method, path), ('POST', 'issues/9/comments'))
        self.assertIn('**alpha**: the status update has made no progress since 1970-01-01 00:00 UTC.', payload['body'])
        self.assertIsNone(bot_status.COMMAND.fullmatch(payload['body']))


class StuckBoard:
    hurry = restart = False

    def __init__(self, hang=False):
        self.hang, self.said, self.heard = hang, [], threading.Event()

    def due(self):
        return True

    def tick(self, draining):
        if self.hang:
            self.heard.wait(10)

    def say_stalled(self, part, since):
        self.said.append(part)
        self.heard.set()

    def keep_work(self):
        pass

    def end(self, why):
        pass


class PollTests(PoolTests):
    """The wiring in the poll loop, with real time and short limits. Only the tests below run."""

    def run_poll(self, board, listing=None, sleep=lambda seconds: time.sleep(0.02), rounds=3, interval=0):
        bot = self.pool_bot(listing or (lambda *a: []), lambda pr, tree: None)
        bot.work.mkdir(parents=True, exist_ok=True)
        with patch.object(bot_stall, 'STALL_AFTER', 0.4), patch.object(bot_stall, 'LOOK_EVERY', 0.02), \
                contextlib.redirect_stderr(io.StringIO()) as log:
            self.assertEqual(pr_bot.poll(bot, interval, sleep=sleep, rounds=rounds, board=board, workers=1), 0)
        return log.getvalue()

    def test_a_loop_that_starts_no_new_turn_is_reported_from_beside_it(self):
        board = StuckBoard()

        def listing(*args):
            # Held until the snapshot is out too: it and the public line go out on separate threads, in either order.
            end = time.monotonic() + 10
            while time.monotonic() < end and not (board.heard.is_set() and 'end of snapshot' in sys.stderr.getvalue()):
                time.sleep(0.01)
            return []
        log = self.run_poll(board, listing=listing, rounds=1)
        self.assertEqual(board.said, ['the poll loop'])
        self.assertIn('listing', log)

    def test_a_status_update_that_does_not_finish_is_reported_while_the_loop_goes_on(self):
        board = StuckBoard(hang=True)

        def sleep(seconds):
            time.sleep(0.02)
        log = self.run_poll(board, sleep=sleep, rounds=60)
        self.assertEqual(board.said, ['the status update'])
        self.assertIn('the status update has made no progress', log)

    def test_a_long_wait_that_the_loop_meant_is_no_stall(self):
        board = StuckBoard()
        self.run_poll(board, sleep=lambda seconds: time.sleep(seconds), rounds=2, interval=1.0)
        self.assertEqual(board.said, [])


for name in dir(PoolTests):
    if name.startswith('test_'):
        setattr(PollTests, name, None)
del PoolTests  # or unittest would collect it here again


if __name__ == '__main__':
    unittest.main()
