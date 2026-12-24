"""Multiple maintainer bot instances coordinate through the live sticky comment without duplicate work or posts."""
import contextlib
import io
from pathlib import Path
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import pr_bot  # noqa: E402
import pr_claims  # noqa: E402
from test_pr_bot import FakeBot, HEAD, LEGACY_LOGIN, MAINTAINERS, PR  # noqa: E402
from test_pr_bot_claims import FakeGitHub  # noqa: E402
from test_pr_bot_self_review import ReviewBot, review  # noqa: E402


PEER_LOGIN = 'second-maintainer'
OUR_LOGIN = LEGACY_LOGIN


def git_repo_with_history(root):
    """Create a tiny real git repository with two linear commits (old -> new)."""
    def git(*args):
        return subprocess.run(['git', '-C', str(root), *args], check=True, capture_output=True, text=True).stdout.strip()

    root.mkdir(parents=True, exist_ok=True)
    git('init', '-q')
    git('config', 'user.email', 'test@example.com')
    git('config', 'user.name', 'Test')
    (root / 'f.txt').write_text('v1\n')
    git('add', 'f.txt')
    git('commit', '-q', '-m', 'old')
    old = git('rev-parse', 'HEAD')
    (root / 'f.txt').write_text('v2\n')
    git('commit', '-q', '-am', 'new')
    new = git('rev-parse', 'HEAD')
    return old, new


class StickyMetaHelpersTests(unittest.TestCase):
    def test_state_footer_round_trips_and_survives_truncation(self):
        meta = dict(head=HEAD, kind='settled', retry='1', code='a' * 40, blocked='scan', policy='p1')
        body = pr_bot.sticky_body(HEAD, 'x\n' * 50000, meta=meta)
        self.assertLessEqual(len(body), pr_bot.GITHUB_COMMENT_LIMIT)
        self.assertEqual(pr_bot.parse_bot_state(body), meta)

    def test_visible_sticky_and_sticky_text_strip_internal_footers_and_lapse(self):
        text = pr_bot.self_review_hold_text(7, 'missing')
        meta = dict(head=HEAD, kind='self-review', status='missing', code='a' * 40)
        body = pr_bot.sticky_body(HEAD, text, meta=meta)
        with_claim = body + '\n\n' + pr_claims.LAPSED_COMMENT + '\n<!-- pr-claim activity=12345 -->'
        self.assertEqual(pr_bot.sticky_text(with_claim), text)
        self.assertEqual(pr_bot.visible_sticky(body), pr_bot.visible_sticky(pr_bot.sticky_body(HEAD, text)))


class WriteStickyPeerTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)

    def make_bot(self, code_sha='a' * 40, login=OUR_LOGIN):
        bot = FakeBot(self.work / login, config={'code_sha': code_sha})
        bot.login = login
        bot.maintainers = MAINTAINERS
        return bot

    def test_identical_peer_sticky_is_kept_without_posting_or_hiding(self):
        bot = self.make_bot(code_sha='a' * 40)
        meta = dict(head=HEAD, kind='self-review', status='missing', code='a' * 40)
        peer_body = pr_bot.sticky_body(HEAD, 'hold text', meta=meta)
        bot.comments = [dict(id=10, node_id='n10', login=PEER_LOGIN, body=peer_body)]
        bot.say(7, peer_body)
        self.assertEqual(bot.seen('gh', 'pr', 'comment'), [])
        self.assertEqual(bot.seen('gh', 'api', '-X', 'PATCH'), [])
        self.assertFalse(bot.comments[0].get('minimized'))

    def test_identical_legacy_untagged_peer_sticky_is_also_kept(self):
        bot = self.make_bot(code_sha='a' * 40)
        legacy_body = pr_bot.sticky_body(HEAD, 'hold text')
        tagged_body = pr_bot.sticky_body(HEAD, 'hold text',
                                         meta=dict(head=HEAD, kind='self-review', status='missing', code='a' * 40))
        bot.comments = [dict(id=10, node_id='n10', login=PEER_LOGIN, body=legacy_body)]
        bot.say(7, tagged_body)
        self.assertEqual(bot.seen('gh', 'pr', 'comment'), [])
        self.assertFalse(bot.comments[0].get('minimized'))

    def test_strictly_newer_code_updates_retryable_peer_sticky_even_with_same_visible_text(self):
        repo = self.work / 'repo'
        old, new = git_repo_with_history(repo)
        bot = self.make_bot(code_sha=new)
        bot.tools = repo
        old_body = pr_bot.sticky_body(HEAD, 'still failing', meta=dict(head=HEAD, kind='settled', retry='1', code=old))
        new_body = pr_bot.sticky_body(HEAD, 'still failing', meta=dict(head=HEAD, kind='settled', retry='1', code=new))
        bot.comments = [dict(id=10, node_id='n10', login=PEER_LOGIN, body=old_body)]
        # Use real git for cat-file/merge-base, keep FakeBot for gh calls.
        fake_run = bot.run

        def run(argv, **kw):
            if str(argv[0]) == 'git':
                return subprocess.run([str(a) for a in argv], capture_output=True)
            return fake_run(argv, **kw)

        bot.run = run
        bot.say(7, new_body)
        self.assertEqual(len(bot.seen('gh', 'pr', 'comment')), 1)
        self.assertTrue(bot.comments[0].get('minimized'))


class PeerAdoptionAndPollTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)
        self.repo = self.work / 'repo'
        self.old, self.new = git_repo_with_history(self.repo)

    def make_bot(self, name, code_sha, comments, claims=None):
        work = self.work / name
        work.mkdir(parents=True, exist_ok=True)
        bot = FakeBot(work, config={'code_sha': code_sha})
        bot.login = name
        bot.maintainers = frozenset({OUR_LOGIN, PEER_LOGIN})
        bot.comments = comments
        bot.tools = self.repo
        bot.pr_claims = claims
        bot.close_done_claims = lambda: ([], [])
        bot.sweep_probes = lambda: []
        fake_run = bot.run

        def run(argv, **kw):
            if str(argv[0]) == 'git':
                return subprocess.run([str(a) for a in argv], capture_output=True)
            return fake_run(argv, **kw)

        bot.run = run
        return bot

    def poll_once(self, bot, pr_row):
        worked = []
        bot.gh_json = lambda *args: ([pr_row] if args[:2] == ('pr', 'list') else dict(pr_row, state='OPEN'))
        bot.warm = lambda pr: worked.append(('warm', pr['number']))
        bot.attempt = lambda pr: worked.append(('attempt', pr['number']))
        with contextlib.redirect_stdout(io.StringIO()):
            pr_bot.poll(bot, 0, workers=1, sleep=lambda _: None, rounds=1)
        return worked

    def pr_row(self, number=1, head=HEAD, mergeable='MERGEABLE', updated='2026-12-14T16:00:00Z'):
        return dict(number=number, author={'login': 'contributor'}, headRefOid=head, baseRefName='main',
                    isDraft=False, mergeable=mergeable, assignees=[], labels=[], updatedAt=updated)

    def test_second_bot_adopts_peer_self_review_hold_without_claiming_or_reposting(self):
        api = FakeGitHub()
        claims = pr_claims.Claims(api, 'test/repo', OUR_LOGIN, frozenset({OUR_LOGIN, PEER_LOGIN}))
        text = pr_bot.self_review_hold_text(1, 'missing')
        peer_sticky = pr_bot.sticky_body(HEAD, text,
                                         meta=dict(head=HEAD, kind='self-review', status='missing', code=self.new))
        comments = [dict(id=1, node_id='n1', login=PEER_LOGIN, body=peer_sticky)]
        bot = self.make_bot(OUR_LOGIN, self.new, comments, claims=claims)
        worked = self.poll_once(bot, self.pr_row(1))
        self.assertEqual(worked, [])
        self.assertEqual(api.writes, [])
        self.assertEqual(len(comments), 1)
        state = pr_bot.State(bot.work / 'state', 1, HEAD)
        self.assertTrue(pr_bot.awaiting_self_review(state))
        self.assertEqual(state.get('self_review_said'), text)

    def test_recheck_self_review_adopts_peer_updated_verdict_without_claiming(self):
        bot = ReviewBot(self.work / 'rb', [review(verdict='not-ready')])
        bot.login = OUR_LOGIN
        bot.maintainers = MAINTAINERS
        state = pr_bot.State(bot.work / 'state', PR['number'], HEAD)
        state.set('summary', dict(pr=PR['number'], head=HEAD, blocked='self-review', self_review='missing',
                                  merge=False, verdicts={}))
        state.set('self_review_said', pr_bot.self_review_hold_text(PR['number'], 'missing'))
        # Peer bot already updated the sticky to not-ready (with the same model notice).
        _, _, notice = bot.self_review_view(PR)
        peer_text = pr_bot.self_review_hold_text(PR['number'], 'not-ready', notice)
        peer_sticky = pr_bot.sticky_body(HEAD, peer_text,
                                         meta=dict(head=HEAD, kind='self-review', status='not-ready', code='a' * 40))
        bot.comments = [dict(id=5, node_id='n5', login=PEER_LOGIN, body=peer_sticky)]
        claimed = []
        bot.claim_pr = lambda pr: claimed.append(pr['number'])

        class Slots:
            def get(self):
                return bot

            def put(self, s):
                pass

        class Gh:
            def succeeded(self):
                pass

            def failed(self, exc=None):
                return 60

        with mock.patch.object(pr_bot, 'current', lambda slot, pr: pr):
            pr_bot.recheck_self_review(Slots(), Gh(), dict(PR, updatedAt='2026-12-14T16:10:00Z'))
        self.assertEqual(claimed, [])
        self.assertEqual(len(bot.comments), 1)
        self.assertEqual(pr_bot.State(bot.work / 'state', PR['number'], HEAD).get('self_review_said'), peer_text)

    def test_retryable_settled_head_skips_same_and_older_bot_but_runs_on_newer_bot(self):
        peer_sticky = pr_bot.sticky_body(HEAD, 'host2 failed',
                                         meta=dict(head=HEAD, kind='settled', retry='1', code=self.old))
        # Peer is at old; same-rev bot skips.
        same = self.make_bot(OUR_LOGIN, self.old, [dict(id=1, node_id='n1', login=PEER_LOGIN, body=peer_sticky)])
        self.assertEqual(self.poll_once(same, self.pr_row(1)), [])

        # Peer is at new; older bot skips and stays settled across subsequent ticks.
        new_sticky = pr_bot.sticky_body(HEAD, 'host2 failed',
                                        meta=dict(head=HEAD, kind='settled', retry='1', code=self.new))
        older = self.make_bot('older', self.old, [dict(id=1, node_id='n1', login=PEER_LOGIN, body=new_sticky)])
        older.login = OUR_LOGIN
        self.assertEqual(self.poll_once(older, self.pr_row(1)), [])
        state = pr_bot.State(older.work / 'state', 1, HEAD)
        self.assertTrue(pr_bot.settled(state, self.pr_row(1), self.old, is_newer=older.code_is_newer))

        # Peer is at old; strictly newer bot does NOT adopt and runs the PR once.
        newer = self.make_bot('newer', self.new, [dict(id=1, node_id='n1', login=PEER_LOGIN, body=peer_sticky)])
        newer.login = OUR_LOGIN
        self.assertEqual(self.poll_once(newer, self.pr_row(1)), [('warm', 1), ('attempt', 1)])

    def test_a_newer_bot_leaves_a_fresh_answer_of_a_peer_alone(self):
        for kind in ({'kind': 'settled', 'retry': '1'}, {'kind': 'rejected', 'reason': 'header'}):
            for age, runs in ((60, []), (pr_bot.RECHECK_ANSWERED + 60, [('warm', 1), ('attempt', 1)])):
                with self.subTest(kind=kind, age=age):
                    at = time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime(time.time() - age))
                    body = pr_bot.sticky_body(HEAD, 'merge main', meta=dict(head=HEAD, code=self.old, **kind))
                    bot = self.make_bot(f"{kind['kind']}{age}", self.new,
                                        [dict(id=1, node_id='n1', login=PEER_LOGIN, body=body, updated_at=at)])
                    bot.login = OUR_LOGIN
                    self.assertEqual(self.poll_once(bot, self.pr_row(1)), runs)
                    if not runs:
                        self.assertEqual(self.poll_once(bot, self.pr_row(1)), [])  # nor on the next look

    def test_non_retryable_tooling_and_conflict_stickies_skip_even_newer_bot_until_cleared(self):
        tooling = pr_bot.sticky_body(HEAD, pr_bot.TOOLING_COMMENT,
                                     meta=dict(head=HEAD, kind='tooling', retry='0', blocked='tooling', code=self.old))
        bot = self.make_bot(OUR_LOGIN, self.new, [dict(id=1, node_id='n1', login=PEER_LOGIN, body=tooling)])
        self.assertEqual(self.poll_once(bot, self.pr_row(1)), [])

        conflict = pr_bot.sticky_body(HEAD, pr_bot.CONFLICT_COMMENT,
                                      meta=dict(head=HEAD, kind='conflict',
                                                conflict_logic=pr_bot.CONFLICT_LOGIC, code=self.old))
        cbot = self.make_bot('c1', self.new, [dict(id=2, node_id='n2', login=PEER_LOGIN, body=conflict)])
        cbot.login = OUR_LOGIN
        self.assertEqual(self.poll_once(cbot, self.pr_row(1, mergeable='CONFLICTING')), [])

        # Once the conflict clears, a peer bot does NOT adopt the old conflict hold and processes it.
        cbot2 = self.make_bot('c2', self.new, [dict(id=2, node_id='n2', login=PEER_LOGIN, body=conflict)])
        cbot2.login = OUR_LOGIN
        self.assertEqual(self.poll_once(cbot2, self.pr_row(1, mergeable='MERGEABLE')), [('warm', 1), ('attempt', 1)])

    def test_an_adopted_status_replaces_the_text_this_bot_had_saved(self):
        body = pr_bot.sticky_body(HEAD, 'review finding', meta=dict(head=HEAD, kind='settled', retry='0', code=self.new))
        bot = self.make_bot(OUR_LOGIN, self.new, [dict(id=1, node_id='n', login=PEER_LOGIN, body=body)])
        state = pr_bot.State(bot.work / 'state', 1, HEAD)
        state.set('told', 'an old bot-side failure')
        with contextlib.redirect_stdout(io.StringIO()):
            self.assertTrue(bot.adopt_peer_sticky(self.pr_row(), state))
        self.assertTrue(state.get('done'))
        self.assertIsNone(state.get('told'))
        self.assertIsNone(bot.saved_status(self.pr_row(), state))

    def test_host_failure_sticky_is_not_adopted_so_healthy_peer_host_can_verify(self):
        host_fail = pr_bot.sticky_body(HEAD, pr_bot.HOST_FAILURE_COMMENT,
                                       meta=dict(head=HEAD, kind='host-failure', code=self.new))
        bot = self.make_bot(OUR_LOGIN, self.new, [dict(id=1, node_id='n1', login=PEER_LOGIN, body=host_fail)])
        self.assertEqual(self.poll_once(bot, self.pr_row(1)), [('warm', 1), ('attempt', 1)])

    def test_dry_run_never_adopts_peer_stickies(self):
        tooling = pr_bot.sticky_body(HEAD, pr_bot.TOOLING_COMMENT,
                                     meta=dict(head=HEAD, kind='tooling', retry='0', blocked='tooling', code=self.new))
        bot = self.make_bot(OUR_LOGIN, self.new, [dict(id=1, node_id='n1', login=PEER_LOGIN, body=tooling)])
        bot.dry_run = True
        self.assertFalse(bot.adopt_peer_sticky(self.pr_row(1), pr_bot.State(bot.work / 'dry', 1, HEAD)))


if __name__ == '__main__':
    unittest.main()
