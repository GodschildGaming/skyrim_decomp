"""Tests for pure FIFO ordering in pr_bot."""
from contextlib import nullcontext
from pathlib import Path
import sys
import tempfile
import threading
import time
from types import SimpleNamespace
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot


def _pr(number, login):
    return {
        'number': number,
        'headRefOid': f'{number:040x}',
        'author': {'login': login},
        'baseRefName': 'main',
        'isDraft': False,
        'mergeable': 'MERGEABLE',
        'labels': [],
        'assignees': [],
        'updatedAt': '2026-12-20T00:00:00Z',
    }


class FifoQueueTests(unittest.TestCase):
    def test_outside_first_orders_all_prs_oldest_first(self):
        rows = [_pr(3223, 'alice'), _pr(2900, 'owner'), _pr(3216, 'bob'), _pr(2889, 'carol')]
        self.assertEqual([pr['number'] for pr in pr_bot.outside_first(rows, {'owner'})], [2889, 2900, 3216, 3223])

    def test_poll_fills_all_slots_with_oldest_prs_regardless_of_author(self):
        self.assertEqual(self.taken([_pr(10, 'alice'), _pr(2, 'owner'), _pr(1, 'owner')]), ([1, 2], 1))

    def test_a_small_machine_leaves_a_large_pr_and_takes_the_next_one(self):
        rows = [_pr(1, 'alice') | {'changedFiles': 301}, _pr(2, 'bob') | {'changedFiles': 300}]
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=2):
            self.assertEqual(self.taken(rows), ([2], 0))
            rows[0]['assignees'] = [{'login': 'bot'}]  # its own already
            self.assertEqual(self.taken(rows), ([1, 2], 0))
        rows[0]['assignees'] = []
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=12):
            self.assertEqual(self.taken(rows), ([1, 2], 0))

    def test_a_large_pr_with_a_conflict_is_left_too_but_a_finished_one_is_merged(self):
        rows = [_pr(1, 'alice') | {'changedFiles': 301, 'mergeable': 'CONFLICTING'}]
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=2), \
                mock.patch.object(pr_bot, 'work_one', lambda _lane, _gh, pr, *_a: self.started.append(pr['number'])):
            self.started = []
            self.taken(rows)
            self.assertEqual(self.started, [])
            rows[0]['changedFiles'] = 300
            self.taken(rows)
            self.assertEqual(self.started, [1])
            rows[0].update(changedFiles=301, mergeable='MERGEABLE')
            with mock.patch.object(pr_bot, 'merge_ready', return_value=True):
                self.taken(rows)
            self.assertEqual(self.started, [1, 1])

    def test_a_large_pr_is_taken_after_a_day_and_a_new_head_starts_again(self):
        bot, pr, day = SimpleNamespace(config={}, login='bot'), _pr(1, 'alice') | {'changedFiles': 301}, 24 * 3600
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(pr_bot.os, 'cpu_count', return_value=2):
            def left(now, head='a'):  # read from disk each time, as after a restart
                return pr_bot.left_to_others(bot, pr, pr_bot.State(Path(tmp), 1, head * 40), now)
            self.assertEqual([left(1000), left(1000 + day - 1), left(1000 + day)], [True, True, False])
            self.assertTrue(left(1000 + day, 'b'))

    def test_the_size_limit_follows_the_cores_unless_the_operator_sets_it(self):
        self.assertEqual([pr_bot.pr_file_limit({}, n) for n in (1, 2, 4, 7, 8, 24)], [150, 300, 600, 1050, None, None])
        self.assertEqual([pr_bot.pr_file_limit({'max_pr_files': v}, 2) for v in ('50', '0', '', 'many', None)],
                         [50, None, 300, 300, 300])

    def taken(self, rows):
        """The PRs one poll round starts, and how many it found no slot for."""
        release, calls = threading.Event(), []
        with tempfile.TemporaryDirectory() as tmp:
            work = Path(tmp)
            (work / 'state').mkdir()
            bot = SimpleNamespace(
                work=work,
                dry_run=False,
                login='bot',
                maintainers={'owner'},
                code_sha='abc123',
                leak_policy='p',
                demand=[0],
                config={'compare_timeout': 60, 'model_timeout': 60, 'max_functions': 10},
                pr_claims=SimpleNamespace(take=lambda _n: None),
                gh_json=lambda *_a, **_kw: list(rows),
                notice_repair=lambda _pr, _state: None,
                forget_other_heads=lambda _prs: None,
                already_rejected=lambda _pr: False,
                bot_error_blocked=lambda _pr: False,
                adopt_peer_sticky=lambda _pr, _state: False,
                changed_files=lambda _n, _head=None: [{'filename': 'reconstruction/a.cpp'}],
            )
            bot.for_slot = lambda _slot: SimpleNamespace(
                work=work,
                dry_run=False,
                login='bot',
                maintainers={'owner'},
                code_sha='abc123',
                leak_policy='p',
                claim_pr=lambda *_a, **_kw: nullcontext(True),
                release_pr=lambda *_a, **_kw: None,
                warm=lambda *_a, **_kw: None,
                cleanup=lambda *_a, **_kw: None,
                pr_claims=None,
                attempt=lambda pr, **_kw: (calls.append(pr['number']), release.wait(2)),
            )
            with mock.patch.object(pr_bot, 'housekeeping', lambda *_a, **_kw: None), \
                    mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                                      lambda _b, prs, _k: [p.update(reconstruction_head=p['headRefOid'])
                                                           for p in prs if p['author']['login'] == 'owner']):
                pr_bot.poll(bot, 0, workers=2, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        return sorted(calls), bot.demand[0]


if __name__ == '__main__':
    unittest.main()
