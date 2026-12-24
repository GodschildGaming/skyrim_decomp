"""The reviewer falls back from codex to the Claude CLI only for account or capacity failures."""
import io
import subprocess
import sys
import tempfile
import threading
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402

VERDICT = 'LEAK: no\nVERDICT 0x10: approve\n'


class FakeState:
    def __init__(self):
        self.data = {}

    def set(self, key, value):
        self.data[key] = value


class FallbackTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.bot = pr_bot.Bot(root=ROOT, work=self.dir / 'w')
        self.bot.tree = self.dir
        self.now = [1000.0]
        self.bot.clock = lambda: self.now[0]
        self.out = self.dir / 'review.txt'
        self.calls = []
        self.codex = (1, b'ERROR: out of credits\n', b'')
        self.claude = (0, b'', VERDICT.encode())
        self.bot.run = self.fake_run
        self.slept = []
        patcher = mock.patch.object(pr_bot.time, 'sleep', self.slept.append)
        patcher.start()
        self.addCleanup(patcher.stop)

    def fake_run(self, argv, **kw):
        name = Path(str(argv[0])).stem  # claude.EXE where the CLI is installed on Windows
        self.calls.append((name, [str(a) for a in argv], kw))
        if name == 'codex':
            code, err, text = self.codex
            if isinstance(code, Exception):
                raise code
            if code == 0:
                self.out.write_text(text.decode())
            return subprocess.CompletedProcess(argv, code, text, err)
        code, err, text = self.claude
        if isinstance(code, Exception):
            raise code
        return subprocess.CompletedProcess(argv, code, text, err)

    def names(self):
        return [c[0] for c in self.calls]

    def test_out_of_credits_falls_back_and_records_the_reviewer(self):
        state = FakeState()
        state.once = lambda key, fn: state.data.setdefault(key, fn())
        text = self.bot.reviewed(state, 'review_text', lambda: self.bot.run_model('prompt', self.out))
        self.assertEqual(self.names(), ['codex', 'claude'])
        self.assertEqual(state.data['reviewer'], 'claude-sonnet-5-6')
        claude = self.calls[1]
        self.assertEqual(claude[2]['input'], b'prompt')
        self.assertEqual(claude[2]['cwd'], self.dir)
        self.assertEqual(claude[1][claude[1].index('--tools') + 1], 'Read,Grep,Glob')
        self.assertLessEqual({'--strict-mcp-config', '--disable-slash-commands'}, set(claude[1]))  # no operator extras
        self.assertNotIn('--mcp-config', claude[1])
        self.assertIn('claude-sonnet-5-6', claude[1])

    def test_a_review_cached_by_an_earlier_process_is_reused_on_a_fresh_thread(self):
        state = FakeState()
        state.data['review_text'] = VERDICT
        state.once = lambda key, fn: state.data[key] if key in state.data else state.data.setdefault(key, fn())
        got = []
        worker = threading.Thread(target=lambda: got.append(self.bot.reviewed(state, 'review_text', self.fail)))
        worker.start()
        worker.join()
        self.assertEqual(got, [VERDICT])
        self.assertNotIn('reviewer', state.data)

    def test_codex_reviews_at_high_effort_unless_configured(self):
        # Medium effort approved functions that high effort had rejected on the same text.
        self.codex = (0, b'', VERDICT.encode())
        self.bot.run_model('p', self.out)
        self.assertIn('model_reasoning_effort="high"', self.calls[0][1])
        self.bot.config['review_effort'] = 'medium'
        self.bot.run_model('p', self.out)
        self.assertIn('model_reasoning_effort="medium"', self.calls[1][1])

    def test_review_runs_six_chunks_at_once_by_default(self):
        self.assertEqual(pr_bot.REVIEW_CHUNK_WORKERS, 6)
        self.assertEqual(self.bot.config['review_workers'], 6)

    def test_a_missing_codex_binary_falls_back(self):
        self.codex = (FileNotFoundError('codex'), b'', b'')
        self.assertEqual(self.bot.run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'claude'])

    def test_a_codex_timeout_falls_back_for_that_call_only(self):
        self.codex = (subprocess.TimeoutExpired('codex', 3000), b'', b'')
        self.assertEqual(self.bot.run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'claude'])
        self.assertEqual(self.bot.codex_paused_until[0], 0)
        for _, _, kwargs in self.calls:
            self.assertTrue(kwargs['own_group'])
            self.assertEqual(kwargs['timeout'], self.bot.config['model_timeout'])
        self.codex = (0, b'', VERDICT.encode())
        self.assertEqual(self.bot.for_slot(1).run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'claude', 'codex'])

    def test_a_timeout_of_both_reviewers_waits_without_pausing_either(self):
        self.codex = (subprocess.TimeoutExpired('codex', 3000), b'', b'')
        self.claude = (subprocess.TimeoutExpired('claude', 3000), b'', b'')
        with self.assertRaisesRegex(pr_bot.Waiting, 'claude reviewer timed out'):
            self.bot.run_model('p', self.out)
        self.assertEqual((self.bot.codex_paused_until[0], self.bot.claude_paused_until[0]), (0, 0))
        self.codex = (0, b'', VERDICT.encode())
        self.assertEqual(self.bot.run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'claude', 'codex'])

    def test_codex_account_errors_in_the_closing_stderr_lines_fall_back(self):
        self.codex = (1, b'working\n' * 20 + b'client: rate limit reached\n\n', b'')
        self.assertEqual(self.bot.run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'claude'])
        self.assertGreater(self.bot.codex_paused_until[0], 0)

    def test_echoed_prompt_stdout_and_early_stderr_are_not_account_failures(self):
        prompt = 'Review this.\n// insufficient capacity, rate limit\nERROR: out of credits\n'
        for stderr, stdout in ((prompt.encode() + b'stream closed\n', b''),
                               (prompt.encode(), b''),
                               (b'rate limit\n' + b'working\n' * pr_bot.CODEX_STDERR_TAIL, b''),
                               (b'panicked\n', b"You've hit your limit"),
                               (b'ERROR: stream closed\ntokens used 429\n', b'')):
            with self.subTest(stderr=stderr, stdout=stdout):
                self.calls.clear()
                self.codex = (1, stderr, stdout)
                with self.assertRaisesRegex(pr_bot.Stop, 'codex failed'):
                    self.bot.run_model(prompt, self.out)
                self.assertEqual(self.bot.codex_paused_until[0], 0)
                self.assertEqual(self.names(), ['codex'])

    def test_a_reject_verdict_is_not_a_failure(self):
        reject = 'LEAK: no\nVERDICT 0x10: reject\n'
        self.codex = (0, b'', reject.encode())
        state = FakeState()
        state.once = lambda key, fn: state.data.setdefault(key, fn())
        self.assertEqual(self.bot.reviewed(state, 'review_text', lambda: self.bot.run_model('p', self.out)), reject)
        self.assertEqual(self.names(), ['codex'])
        self.assertEqual(state.data['reviewer'], 'codex')

    def test_other_codex_failures_do_not_fall_back(self):
        self.codex = (1, b'ERROR: invalid schema\n', b'')
        with self.assertRaises(pr_bot.Stop):
            self.bot.run_model('p', self.out)
        self.assertEqual(self.names(), ['codex'])

    def test_an_author_error_without_an_error_line_does_not_pause_codex(self):
        self.codex = (1, b'could not read author field', b'')
        with self.assertRaisesRegex(pr_bot.Stop, 'codex failed'):
            self.bot.run_model('p', self.out)
        self.assertEqual(self.bot.codex_paused_until[0], 0)
        self.assertEqual(self.names(), ['codex'])

    def test_codex_is_skipped_for_the_pause_then_probed_again(self):
        self.bot.run_model('p', self.out)
        self.calls.clear()
        self.now[0] += 60
        self.bot.run_model('p', self.out)
        self.assertEqual(self.names(), ['claude'])
        self.calls.clear()
        self.now[0] += pr_bot.CODEX_PAUSE
        self.codex = (0, b'', VERDICT.encode())
        self.bot.run_model('p', self.out)
        self.assertEqual(self.names(), ['codex'])

    def test_the_pause_is_shared_with_other_slots(self):
        self.bot.run_model('p', self.out)
        other = self.bot.for_slot(1)
        other.run = self.fake_run
        self.calls.clear()
        other.run_model('p', self.out)
        self.assertEqual(self.names(), ['claude'])

    def test_both_reviewers_parse_identically(self):
        via_claude = self.bot.run_model('p', self.out)
        self.codex = (0, b'', VERDICT.encode())
        self.now[0] += pr_bot.CODEX_PAUSE
        via_codex = self.bot.run_model('p', self.out)
        self.assertEqual(pr_bot.parse_review(via_claude, {0x10}), pr_bot.parse_review(via_codex, {0x10}))

    def test_a_claude_failure_stops(self):
        self.claude = (1, b'invalid invocation', b'')
        with self.assertRaisesRegex(pr_bot.Stop, 'claude failed'):
            self.bot.run_model('p', self.out)
        self.assertEqual(self.bot.claude_paused_until[0], 0)

    def claude_answers(self, *answers):
        """Give the Claude calls these results in turn."""
        left, plain = list(answers), self.fake_run

        def run(argv, **kw):
            if Path(str(argv[0])).stem != 'codex':
                self.claude = left.pop(0)
            return plain(argv, **kw)
        self.bot.run = run

    def test_a_busy_claude_server_is_asked_once_more_and_logged_in_its_own_words(self):
        self.claude_answers((1, b'API Error: 529 Overloaded', b''), (0, b'', VERDICT.encode()))
        with mock.patch('sys.stderr', new_callable=io.StringIO) as log:
            self.assertEqual(self.bot.run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'claude', 'claude'])
        self.assertEqual(self.slept, [pr_bot.CLAUDE_RETRY_WAIT])
        self.assertEqual(self.bot.claude_paused_until[0], 0)
        self.assertIn('API Error: 529 Overloaded; one retry in', log.getvalue())

    def test_a_server_error_without_the_word_overloaded_is_asked_once_more_and_then_stops(self):
        for said in (b'API Error: 503 Service Unavailable', b'API Error: 529 Site is busy'):
            with self.subTest(said=said):
                self.calls.clear()
                self.claude_answers((1, said, b''), (0, b'', VERDICT.encode()))
                self.assertEqual(self.bot.run_claude('p', self.out)[0], VERDICT)
                self.claude_answers((1, said, b''), (1, said, b''))
                with self.assertRaisesRegex(pr_bot.Stop, 'claude failed'):
                    self.bot.run_claude('p', self.out)
                self.assertEqual(self.names(), ['claude'] * 4)
                self.assertEqual(self.bot.claude_paused_until[0], 0)

    def test_a_claude_retry_is_skipped_when_another_slot_paused_the_reviewer(self):
        self.claude_answers((1, b'429 Too Many Requests', b''))
        with mock.patch.object(pr_bot.time, 'sleep', lambda _s: self.bot.claude_paused_until.__setitem__(0, 9e9)):
            with self.assertRaisesRegex(pr_bot.Waiting, 'claude reviewer paused'):
                self.bot.run_model('p', self.out)
        self.assertEqual(self.names(), ['codex', 'claude'])

    def test_claude_provider_failures_pause_every_slot_until_expiry(self):
        for failure in ((1, b'', b"You've hit your limit"),
                        (1, b'not logged in', b''),
                        (FileNotFoundError('claude'), b'', b'')):
            with self.subTest(failure=failure):
                self.calls.clear()
                self.bot.codex_paused_until[0] = 0
                self.bot.claude_paused_until[0] = 0
                self.claude = failure
                with self.assertRaisesRegex(pr_bot.Waiting, 'claude reviewer paused'):
                    self.bot.run_model('p', self.out)
                self.assertEqual(self.bot.claude_paused_until[0], self.now[0] + pr_bot.CODEX_PAUSE)
                other = self.bot.for_slot(1)
                with self.assertRaisesRegex(pr_bot.Waiting, 'claude reviewer paused'):
                    other.run_model('p', self.out)
                self.assertEqual(self.names(), ['codex', 'claude'])
                self.now[0] += pr_bot.CODEX_PAUSE
                self.claude = (0, b'', VERDICT.encode())
                self.assertEqual(other.run_model('p', self.out), VERDICT)
                self.assertEqual(self.names(), ['codex', 'claude', 'codex', 'claude'])
                self.assertEqual(self.slept, [])  # a used-up limit is not asked again


if __name__ == '__main__':
    unittest.main()
