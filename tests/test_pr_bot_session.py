"""The `session` review backend: prompt and answer files instead of a model program."""
import contextlib
import hashlib
import io
import json
import subprocess
import sys
import tempfile
import threading
import time
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402
import pr_bot_service as service  # noqa: E402

MODEL = 'claude-sonnet-5-6'
PROMPT = 'Rules.\n\nFunctions under review: 0x10, 0x20\nleakgrep: clean\n'


def answer(model=MODEL, functions=('0x10', '0x20'), **extra):
    return json.dumps({'model': model, 'leak': 'no',
                       'functions': {r: {'verdict': 'approve'} for r in functions}, **extra})


class SessionBackendTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.out = self.dir / 'review.txt'
        self.bot = pr_bot.Bot(root=ROOT, work=self.dir / 'w',
                              config=dict(review_backend='session', review_model='', model_timeout=0))
        self.bot.tree = self.dir
        self.bot.run = mock.Mock(side_effect=AssertionError('the session backend started a program'))
        patch = mock.patch.object(pr_bot, 'SESSION_POLL', 0.01)
        patch.start()
        self.addCleanup(patch.stop)

    def path(self, prompt=PROMPT, suffix=''):
        folder = self.dir / 'w' / 'session'
        folder.mkdir(parents=True, exist_ok=True)
        return folder / f'review-{hashlib.sha256(prompt.encode()).hexdigest()}{suffix}.answer.json'

    def ask(self, prompt=PROMPT, **kw):
        said = io.StringIO()
        with contextlib.redirect_stdout(said), contextlib.redirect_stderr(io.StringIO()):
            try:
                return self.bot.run_model(prompt, self.out, **kw), said.getvalue()
            except pr_bot.Waiting as exc:
                return exc, said.getvalue()

    def test_without_an_answer_the_prompt_is_written_and_the_run_waits(self):
        got, said = self.ask()
        self.assertIsInstance(got, pr_bot.Waiting)
        question = Path(str(self.path()).replace('.answer.json', '.prompt.txt'))
        self.assertEqual(question.read_bytes(), PROMPT.encode())
        for part in ('REVIEW NEEDED', question.as_posix(), self.path().as_posix(), MODEL):
            self.assertIn(Path(part).name, said)
        self.assertFalse(self.out.exists())

    def test_an_answer_that_arrives_while_waiting_is_used_and_names_the_reviewer(self):
        self.bot.config['model_timeout'] = 30
        target = self.path()

        def reviewer():
            time.sleep(0.05)
            target.write_text(answer()[:20])  # half written
            time.sleep(0.05)
            target.write_text(answer())
        thread = threading.Thread(target=reviewer)
        thread.start()
        got, _ = self.ask()
        thread.join()
        self.assertEqual(got, answer())
        self.assertEqual(self.out.read_text(), answer())
        self.assertEqual(self.bot.used.reviewer, MODEL)
        self.assertEqual(pr_bot.parse_review(got, [0x10, 0x20]), ('no', {0x10: 'approve', 0x20: 'approve'}))

    def test_an_answer_to_a_changed_prompt_is_never_used(self):
        self.path().write_text(answer())
        self.assertEqual(self.ask()[0], answer())
        self.assertIsInstance(self.ask(PROMPT + 'one more line\n')[0], pr_bot.Waiting)

    def test_an_answer_for_one_head_is_never_used_for_another_with_the_same_prompt(self):
        self.path().write_text(answer())
        self.out = self.dir / 'pr1-otherhead.txt'
        self.assertIsInstance(self.ask()[0], pr_bot.Waiting)

    def main(self, process=None):
        view = dict(number=7, headRefOid='a' * 40, author=dict(login='someone'))
        with mock.patch.dict('os.environ', SR_REVIEW_BACKEND='session'), \
                mock.patch.object(pr_bot.Bot, 'authenticate'), \
                mock.patch.object(pr_bot.Bot, 'gh_json', return_value=view), \
                mock.patch.object(pr_bot.Bot, 'process', side_effect=process, return_value={}) as ran, \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()) as err:
            return pr_bot.main(['pr', '7', '--work', str(self.dir / 'm')]), ran.called, err.getvalue()

    def test_the_run_ends_with_one_line_when_it_must_wait_or_the_pr_is_refused(self):
        self.assertEqual(self.main()[0], 0)
        for exc in (pr_bot.Waiting('no usable session review'), pr_bot.Rejected('notes', 'text')):
            with self.subTest(exc=exc):
                code, _, err = self.main(process=exc)
                self.assertEqual((code, err.count('\n')), (1, 1))

    def test_the_run_refuses_while_another_one_has_the_scratch_trees(self):
        (self.dir / 'm').mkdir()
        with pr_bot.session_lock(self.dir / 'm'):
            code, ran, err = self.main()
        self.assertEqual((code, ran), (1, False))
        self.assertIn('scratch tree', err)

    def test_unusable_answers_are_refused_with_the_reason(self):
        for text, reason in ((answer(model='claude-haiku-5-5'), 'model'), (answer(model=None), 'model'),
                             (answer(functions=('0x10',)), '0x20'), ('approved', 'JSON'), ('', 'JSON'),
                             (json.dumps({'model': MODEL, 'functions': []}), '2 function'),
                             (json.dumps({'model': MODEL, 'functions': {'0x10': 'approve', '0x20': {}}}), '2 function')):
            with self.subTest(text=text):
                self.path().write_text(text)
                got, said = self.ask()
                self.assertIsInstance(got, pr_bot.Waiting)
                self.assertIn(reason, str(got))
                self.assertIn('not usable', said)

    def test_a_repeat_of_the_same_prompt_needs_its_own_answer(self):
        self.path().write_text(answer())
        self.assertIsInstance(self.ask(effort='high')[0], pr_bot.Waiting)
        self.path(suffix='-high').write_text(answer(leak_where=[]))
        self.assertEqual(self.ask(effort='high')[0], answer(leak_where=[]))

    def test_a_dry_run_stops_before_asking(self):
        self.bot.dry_run = True
        with self.assertRaises(pr_bot.WouldSpend):
            self.bot.run_model(PROMPT, self.out)

    def test_only_one_user_of_the_scratch_trees_at_a_time(self):
        with pr_bot.session_lock(self.dir) as first, pr_bot.session_lock(self.dir) as second:
            self.assertEqual((first, second), (True, False))
        with pr_bot.session_lock(self.dir) as again:
            self.assertTrue(again)

    def test_the_polling_bot_refuses_the_backend(self):
        with mock.patch.dict('os.environ', SR_REVIEW_BACKEND='session'), \
                mock.patch.object(pr_bot.Bot, 'authenticate'), contextlib.redirect_stderr(io.StringIO()) as err, \
                self.assertRaises(SystemExit):
            pr_bot.main(['--poll', '--work', str(self.dir / 'p')])
        self.assertIn('never with --poll', err.getvalue())


class SessionCommandTests(unittest.TestCase):
    def test_the_command_runs_one_pr_with_the_session_backend_whatever_the_config_says(self):
        config = mock.Mock(login='maintainer', root=Path('checkout'))
        config.env.return_value = {'SR_REVIEW_BACKEND': 'claude', 'KEPT': '1'}
        run = mock.Mock(return_value=subprocess.CompletedProcess([], 1))
        with mock.patch.object(service, 'pin_identity', side_effect=lambda login, env, run: {**env, 'SR_BOT_LOGIN': login}):
            self.assertEqual(service.run_session(config, 12, run), 1)
        argv, kw = run.call_args
        self.assertEqual(argv[0][1:], [str(ROOT / 'tools/pr_bot.py'), 'pr', '12', '--root', 'checkout'])
        self.assertEqual({k: kw['env'][k] for k in ('SR_REVIEW_BACKEND', 'SR_BOT_LOGIN', 'KEPT')},
                         {'SR_REVIEW_BACKEND': 'session', 'SR_BOT_LOGIN': 'maintainer', 'KEPT': '1'})

    def test_a_model_of_another_provider_in_the_config_is_left_out(self):
        for model, kept in (('gpt-6.1-terra', None), ('', None), ('claude-opus-5-6', 'claude-opus-5-6')):
            config = mock.Mock(login='maintainer', root=Path('checkout'))
            config.env.return_value = {'SR_REVIEW_MODEL': model}
            run = mock.Mock(return_value=subprocess.CompletedProcess([], 0))
            with self.subTest(model=model), \
                    mock.patch.object(service, 'pin_identity', side_effect=lambda login, env, run: env):
                service.run_session(config, 12, run)
                self.assertEqual(run.call_args[1]['env'].get('SR_REVIEW_MODEL'), kept)

    def test_the_number_belongs_to_the_session_command_only(self):
        for argv in (['session'], ['check', '12']):
            with self.subTest(argv=argv), contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
                service.main(argv)


if __name__ == '__main__':
    unittest.main()
