"""A codex account or capacity failure pauses codex; no other program, and never the Claude CLI, stands in. The prompt
stays for a desktop session, whose answer counts under the checks of the `session` backend."""
import contextlib
import io
import json
import os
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


class CodexFailureTests(unittest.TestCase):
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
        self.bot.run = self.fake_run

    def fake_run(self, argv, **kw):
        self.calls.append((Path(str(argv[0])).stem, [str(a) for a in argv], kw))
        code, err, text = self.codex
        if isinstance(code, Exception):
            raise code
        if code == 0:
            self.out.write_text(text.decode())
        return subprocess.CompletedProcess(argv, code, text, err)

    def names(self):
        return [c[0] for c in self.calls]

    def paused(self, bot=None):
        with self.assertRaisesRegex(pr_bot.ReviewerPaused, 'codex reviewer paused') as caught:
            (bot or self.bot).run_model('p', self.out)
        return caught.exception.until

    def test_an_account_failure_pauses_codex_and_starts_no_other_reviewer(self):
        for failure in ((1, b'ERROR: out of credits\n', b''), (FileNotFoundError('codex'), b'', b''),
                        (1, b'working\n' * 20 + b'client: rate limit reached\n\n', b'')):
            with self.subTest(failure=failure):
                self.calls.clear()
                self.bot.codex_paused_until[0] = 0
                self.codex = failure
                self.assertEqual(self.paused(), self.now[0] + pr_bot.CODEX_PAUSE)
                self.assertEqual(self.names(), ['codex'])

    def left(self, end='prompt.txt'):
        return sorted((self.dir / 'w/session').glob(f'*.{end}'))

    def answer(self, question, **extra):
        path = question.with_name(question.name.replace('.prompt.txt', '.answer.json'))
        path.write_text(json.dumps({'model': pr_bot.CLAUDE_REVIEW_MODEL, 'leak': 'no',
                                    'functions': {'0x10': {'verdict': 'approve'}}, **extra}))
        return path

    PROMPT = 'Rules. {"leak": "yes|no"}\nFunctions under review: 0x10\n'

    def test_the_prompt_stays_for_a_session_whose_valid_answer_is_used_before_codex(self):
        self.bot.config['review_model'] = 'gpt-other'  # never the model asked of a session
        for failure, kind in (((1, b'ERROR: out of credits\n', b''), pr_bot.ReviewerPaused),
                              ((subprocess.TimeoutExpired('codex', 1), b'', b''), pr_bot.ReviewTimeout)):
            with self.subTest(kind=kind):
                self.codex = failure
                self.bot.codex_paused_until[0] = 0
                with self.assertRaises(kind):
                    self.bot.run_model(self.PROMPT, self.out)
                question, = self.left()
                self.assertEqual(question.read_bytes().decode(), self.PROMPT)
                self.calls.clear()
                self.answer(question, model='claude-haiku-5-5')  # not the model asked for
                with self.assertRaises(kind):
                    self.bot.run_model(self.PROMPT, self.out)
                path = self.answer(question)
                self.calls.clear()
                self.assertEqual(self.bot.run_model(self.PROMPT, self.out), path.read_text())
                self.assertEqual((self.calls, self.bot.used.reviewer), ([], pr_bot.CLAUDE_REVIEW_MODEL))
                with self.assertRaises(kind):  # an answer never counts for a changed prompt
                    self.bot.run_model(self.PROMPT + 'more\n', self.out)
                for path in (self.dir / 'w/session').iterdir():
                    path.unlink()

    def test_codex_answering_after_its_pause_takes_the_prompt_back(self):
        self.paused()
        with self.assertRaises(pr_bot.ReviewerPaused):  # the prompt changed meanwhile, as it does when main moves
            self.bot.run_model('older', self.out)
        other = self.left()[0].with_name('review-c1-' + 'a' * 64 + '.prompt.txt')
        other.write_text('another part')
        self.assertEqual(len(self.left()), 3)
        self.now[0] += pr_bot.CODEX_PAUSE
        self.codex = (0, b'', VERDICT.encode())
        self.assertEqual(self.bot.run_model('p', self.out), VERDICT)
        self.assertEqual(self.left(), [other])

    def test_a_work_folder_that_cannot_be_written_changes_nothing_about_codex(self):
        self.bot.work.parent.mkdir(exist_ok=True)
        self.bot.work = self.dir / 'file'
        self.bot.work.write_text('no folder')
        self.paused()
        self.now[0] += pr_bot.CODEX_PAUSE
        self.codex = (0, b'', VERDICT.encode())
        self.assertEqual(self.bot.run_model('p', self.out), VERDICT)

    def test_a_pass_started_by_an_answer_does_not_ask_codex_for_the_other_parts(self):
        self.bot.woken_until = 5000.0
        with self.assertRaises(pr_bot.ReviewerPaused) as caught:
            self.bot.run_model(self.PROMPT, self.out)
        self.assertEqual((caught.exception.until, self.calls, len(self.left())), (5000.0, [], 1))

    def test_only_a_usable_answer_that_came_after_the_failure_ends_the_wait(self):
        pr, folder = dict(number=7, headRefOid='a' * 40), self.dir / 'w/session'
        folder.mkdir(parents=True)
        question = folder / ('pr7-' + 'a' * 12 + '-c1-' + 'b' * 64 + '.prompt.txt')
        question.write_bytes(self.PROMPT.encode())
        ledger = dict(reviewer_out=1000.0)
        self.assertFalse(self.bot.answered(pr, ledger))
        path = self.answer(question, leak=None)
        self.assertFalse(self.bot.answered(pr, ledger))
        self.answer(question)
        self.assertTrue(self.bot.answered(pr, ledger))
        self.assertFalse(self.bot.answered(pr, dict(next=5)))  # it waits for something else
        self.assertFalse(self.bot.answered(dict(pr, headRefOid='c' * 40), ledger))
        os.utime(path, (999, 999))
        self.assertFalse(self.bot.answered(pr, ledger))

    def test_the_list_gives_each_waiting_prompt_a_folder_and_drops_those_of_an_old_head(self):
        root, work = self.dir / 'root', self.dir / 'w'

        def git(*args):
            return subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@x', *args], cwd=root, check=True,
                                  capture_output=True, text=True).stdout.strip()
        root.mkdir()
        git('init', '-q')
        (root / 'U.cpp').write_text('unit')
        (root / '.gitignore').write_text('.local/\n')
        git('add', '-A')
        git('commit', '-qm', 'x')
        head = git('rev-parse', 'HEAD')
        (root / '.local/packs').mkdir(parents=True)
        (root / '.local/packs/keep').write_text('private')
        bot = pr_bot.Bot(root=root, work=work)
        report = f'.local/tasks/prbot-7-{head[:8]}-0/attempts/001/0x10/report.json'
        (work / 'tree-1' / report).parent.mkdir(parents=True)
        (work / 'tree-1' / report).write_text('{}')
        (work / 'session').mkdir()
        question = work / 'session' / f'pr7-{head[:12]}-{"b" * 64}.prompt.txt'
        question.write_bytes(self.PROMPT.encode())
        bot.fetch_pr = lambda number, sha: None
        live = dict(headRefOid=head, state='OPEN')
        bot.gh_json = lambda *a: live

        def listed():
            said = io.StringIO()
            with contextlib.redirect_stdout(said):
                count = bot.waiting_reviews()
            return count, said.getvalue()
        count, said = listed()
        folder = work / 'session' / f'pr7-{head[:12]}'
        self.assertEqual(count, 1)
        for part in (question.name, folder.resolve().as_posix(), pr_bot.CLAUDE_REVIEW_MODEL):
            self.assertIn(part, said)
        for name in ('U.cpp', '.local/packs/keep', report):
            self.assertTrue((folder / name).is_file(), name)
        self.answer(question, leak=None)
        self.assertIn('not usable', listed()[1])
        self.answer(question)
        self.assertEqual(listed()[0], 0)
        self.assertFalse(folder.exists())  # nobody reads in it any more
        question.with_name(question.name.replace('.prompt.txt', '.answer.json')).unlink()
        self.assertEqual((listed()[0], folder.exists()), (1, True))
        live['state'] = 'MERGED'
        self.assertEqual(listed()[0], 0)
        self.assertEqual((question.exists(), folder.exists()), (False, False))
        self.assertEqual((root / '.local/packs/keep').read_text(), 'private')  # nothing deleted through the links

    def test_the_claude_cli_is_refused_as_the_backend(self):
        for name in ('claude', ' Claude '):
            with self.subTest(name=name), mock.patch.dict('os.environ', SR_REVIEW_BACKEND=name):
                with self.assertRaisesRegex(ValueError, 'desktop session'):
                    pr_bot.Bot(root=ROOT, work=self.dir / 'w2')
                # Automatic deployment tries a revision with a dry run, which calls no reviewer.
                bot = pr_bot.Bot(root=ROOT, work=self.dir / 'w2', dry_run=True)
                self.assertEqual(bot.config['review_backend'], 'codex')
                with self.assertRaises(pr_bot.WouldSpend):
                    bot.run_model('p', self.out)
        self.bot.config['review_backend'] = 'claude'
        with self.assertRaisesRegex(ValueError, 'desktop session'):
            self.bot.run_model('p', self.out)
        self.assertEqual(self.calls, [])

    def test_a_bot_set_to_claude_does_not_start_polling(self):
        with mock.patch.dict('os.environ', SR_REVIEW_BACKEND='claude'), \
                mock.patch.object(pr_bot.Bot, 'authenticate', side_effect=AssertionError('started')), \
                mock.patch('sys.stderr', new_callable=io.StringIO) as said:
            self.assertEqual(pr_bot.main(['--poll', '--root', str(self.dir), '--work', str(self.dir / 'w3')]), 1)
        self.assertIn('does not review through the Claude CLI', said.getvalue())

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

    def test_the_operator_can_choose_the_functions_per_review(self):
        for value, size in (('40', 40), (' 1 ', 1), ('0', None), ('-5', None), ('many', None), ('', None), (None, None)):
            with self.subTest(value=value):
                self.assertEqual(pr_bot.review_chunk_size(value), size)
        with mock.patch.dict('os.environ', SR_REVIEW_CHUNK='40'):
            self.assertEqual(pr_bot.Bot(root=ROOT, work=self.dir / 'w2').config['review_chunk'], 40)

    def test_only_a_session_reviews_120_functions_per_call_unless_configured(self):
        rvas = list(range(1, 121))
        units = {f'reconstruction/a/U{r}.cpp': [r] for r in rvas}
        self.bot.check_head = lambda *args: None
        self.bot.base_origin_flags = lambda *args: set()
        for backend, chosen, sizes in (('codex', None, [40] * 3), ('agy', None, [40] * 3), ('session', None, [120]),
                                       ('codex', 60, [60] * 2), ('session', 60, [60] * 2)):
            seen = []
            self.bot.review_chunk = lambda n, h, b, functions, *rest: seen.append(len(functions)) or VERDICT
            self.bot.config.update(review_backend=backend, review_chunk=chosen)
            with self.subTest(backend=backend, chosen=chosen):
                self.bot.review(1, 'h' * 40, 'b', rvas, (False, []), units)
                self.assertEqual(seen, sizes)

    def test_a_token_limit_of_one_call_is_no_account_failure(self):
        for text, account in (("You've hit your output token limit", False), ("You've hit your context window limit", False),
                              ("You've hit your limit", True), ("You've hit your Pro plan weekly limit", True)):
            with self.subTest(text=text):
                self.assertEqual(bool(pr_bot.ACCOUNT_FAILURE.search(text)), account)

    def test_the_refused_claude_backend_says_to_remove_its_model_too(self):
        with self.assertRaisesRegex(ValueError, 'remove a leftover SR_REVIEW_MODEL'):
            pr_bot.review_backend_name('claude')

    def test_a_codex_timeout_waits_without_pausing_codex(self):
        self.codex = (subprocess.TimeoutExpired('codex', 3000), b'', b'')
        with self.assertRaisesRegex(pr_bot.ReviewTimeout, 'codex reviewer timed out') as caught:
            self.bot.run_model('p', self.out)
        self.assertNotIsInstance(caught.exception, pr_bot.ReviewerPaused)
        self.assertEqual(self.bot.codex_paused_until[0], 0)
        self.assertTrue(self.calls[0][2]['own_group'])
        self.assertEqual(self.calls[0][2]['timeout'], self.bot.config['model_timeout'])
        self.codex = (0, b'', VERDICT.encode())
        self.assertEqual(self.bot.for_slot(1).run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'codex'])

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

    def test_other_codex_failures_stop_without_a_pause(self):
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

    def test_every_slot_skips_codex_for_the_pause_then_asks_it_again(self):
        until = self.paused()
        self.now[0] += 60
        other = self.bot.for_slot(1)
        self.assertEqual((self.paused(), self.paused(other)), (until, until))
        self.assertEqual(self.names(), ['codex'])
        self.now[0] = until
        self.codex = (0, b'', VERDICT.encode())
        self.assertEqual(other.run_model('p', self.out), VERDICT)
        self.assertEqual(self.names(), ['codex', 'codex'])



if __name__ == '__main__':
    unittest.main()
