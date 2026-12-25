"""Unit tests for shared GitHub API read caches in tools/pr_bot.py."""
import json
import sys
import unittest
from pathlib import Path
from types import SimpleNamespace

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402


class TestPrBotGhCache(unittest.TestCase):
    def make_bot(self, tmp):
        bot = pr_bot.Bot(root=ROOT, work=tmp, dry_run=True)
        calls = []
        clock = [1000.0]
        bot.clock = lambda: clock[0]

        def fake_run(cmd, **_kwargs):
            calls.append(list(cmd))
            url = ' '.join(str(x) for x in cmd)
            if 'api users/' in url:
                return SimpleNamespace(returncode=0, stdout=json.dumps({'id': 42}).encode(), stderr=b'')
            if '/files' in url:
                return SimpleNamespace(
                    returncode=0,
                    stdout=json.dumps([[{'filename': 'reconstruction/a.cpp', 'status': 'modified'}]]).encode(),
                    stderr=b'',
                )
            if '/comments' in url:
                return SimpleNamespace(
                    returncode=0,
                    stdout=json.dumps([[{'id': 1, 'body': 'ok'}]]).encode(),
                    stderr=b'',
                )
            raise AssertionError(f'unexpected cmd: {cmd}')

        bot.run = fake_run
        return bot, calls, clock

    def test_user_id_cached_across_slots_and_case(self):
        tmp = ROOT / '.local/test-gh-cache-uid'
        bot, calls, _ = self.make_bot(tmp)
        slot = bot.for_slot(1)
        self.assertEqual(bot.user_id('Alice'), 42)
        self.assertEqual(slot.user_id('alice'), 42)
        self.assertEqual(len(calls), 1)

    def test_changed_files_uses_per_page_100_and_caches_by_head(self):
        tmp = ROOT / '.local/test-gh-cache-files'
        bot, calls, _ = self.make_bot(tmp)
        slot = bot.for_slot(1)
        self.assertEqual(len(bot.changed_files(10, head='aaa')), 1)
        self.assertIn('per_page=100', ' '.join(calls[0]))
        self.assertEqual(len(slot.changed_files(10, head='aaa')), 1)
        self.assertEqual(len(calls), 1)
        # Moving head invalidates immediately even within TTL.
        self.assertEqual(len(bot.changed_files(10, head='bbb')), 1)
        self.assertEqual(len(calls), 2)
        # Without a head nothing says the list is still right.
        self.assertEqual(len(bot.changed_files(10)), 1)
        self.assertEqual(len(calls), 3)

    def test_self_review_rows_cached_by_updated_at(self):
        tmp = ROOT / '.local/test-gh-cache-sr'
        bot, calls, clock = self.make_bot(tmp)
        pr1 = {'number': 12, 'updatedAt': '2026-12-25T10:00:00Z'}
        pr2 = {'number': 12, 'updatedAt': '2026-12-25T10:01:00Z'}
        self.assertEqual(len(bot.self_review_rows(pr1)), 1)
        self.assertEqual(len(bot.self_review_rows(pr1)), 1)
        self.assertEqual(len(calls), 1)
        # New comment updates updatedAt -> immediate refresh.
        self.assertEqual(len(bot.self_review_rows(pr2)), 1)
        self.assertEqual(len(calls), 2)
        # Without updatedAt, never returns stale cached rows.
        self.assertEqual(len(bot.self_review_rows({'number': 12})), 1)
        self.assertEqual(len(calls), 3)
        # TTL expiration refreshes even with same updatedAt.
        clock[0] += 301
        self.assertEqual(len(bot.self_review_rows(pr2)), 1)
        self.assertEqual(len(calls), 4)

    def test_a_refreshed_pr_shows_a_comment_posted_since_the_listing(self):
        bot, _, _ = self.make_bot(ROOT / '.local/test-gh-cache-current')
        rows, live = [], dict(number=5, headRefOid='a' * 40, author={'login': 'alice'}, baseRefName='main',
                              isDraft=False, mergeable='MERGEABLE', labels=[], state='OPEN', updatedAt='T1')

        def run(cmd, **_kwargs):
            if cmd[1:3] == ['pr', 'view']:
                asked = cmd[-1].split(',')
                data = {key: value for key, value in live.items() if key in asked}
            else:
                data = [list(rows)]
            return SimpleNamespace(returncode=0, stdout=json.dumps(data).encode(), stderr=b'')
        bot.run, bot.maintainers = run, frozenset()
        pr = {**live, 'listed_at': 0}
        self.assertEqual(bot.self_review_rows(pr), [])
        rows.append({'id': 1, 'body': 'self-review'})
        live['updatedAt'] = 'T2'
        self.assertEqual(len(bot.self_review_rows(pr_bot.current(bot, pr))), 1)

    def test_a_claim_completed_after_a_hold_is_seen_at_the_next_look(self):
        bot, _, _ = self.make_bot(ROOT / '.local/test-gh-cache-claim')
        build = json.loads((ROOT / 'builds/target.json').read_text())['build_id']
        claimed = ['0x1000']

        def gh_json(_api, path):
            if '/timeline?' in path:
                return []
            if path.endswith('/pulls/999999'):
                return dict(body='Claim: #50', user={'login': 'alice'}, created_at='2026-12-25T00:00:00Z')
            block = '\n'.join([f'```text\n{pr_bot.batch_claims.MARKER} {build}', *claimed, '```'])
            return dict(number=50, title=f'claim: {build} x', state='open', body=block, user={'login': 'alice'},
                        created_at='2026-12-24T00:00:00Z', updated_at='2026-12-24T00:00:00Z')
        bot.gh_json, bot.maintainers = gh_json, frozenset()
        bot.inherited_functions, bot.progress_inventory = lambda _pr: set(), lambda _root: {'functions': []}
        pr = dict(number=999999, headRefOid='a' * 40, author={'login': 'alice'})
        self.assertIn('0x2000', bot.claim_first_problems(pr, functions=[0x1000, 0x2000])[0])
        claimed.append('0x2000')
        self.assertEqual(bot.claim_first_problems(pr, functions=[0x1000, 0x2000]), [])


if __name__ == '__main__':
    unittest.main()
