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
PROMPT = 'Rules. {"leak": "yes|no"}\n\nFunctions under review: 0x10, 0x20\nleakgrep: clean\n'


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
                              config=dict(review_backend='session', review_model='', session_timeout=0))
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

    def test_the_compile_gate_uses_the_compiler_of_the_runners_config_and_says_why_it_refuses(self):
        import contrib
        root = self.dir / 'msvc'
        cl = root / 'VC/Tools/MSVC/14.0/bin/Hostx64/x64/cl.exe'
        for path in (cl, root / 'bin/x64/cl'):  # the second is the wrapper a non-Windows host needs
            path.parent.mkdir(parents=True)
            path.write_bytes(b'compiler')
        config = self.dir / 'runners.json'
        config.write_text(json.dumps(dict(
            runners_schema=1, attempt='here', confirm=['here', 'ci'], hosts=dict(
                here=dict(backend='local', host_id='here-native', machine='here', loader='native', msvc=str(root),
                          work='work', max_parallel=1),
                ci=dict(backend='ci-hash', host_id='github-windows-native', machine='github-hosted-windows',
                        loader='native', repository='Mudcrab-Team/skyrim_decomp')))))
        (self.dir / 'empty').mkdir()
        recipe = contrib.DEFAULT_RECIPE
        for name in (recipe, 'unit.cpp'):
            (self.dir / 'scratch' / name).parent.mkdir(parents=True, exist_ok=True)
        (self.dir / 'scratch' / recipe).write_bytes((ROOT / recipe).read_bytes())
        (self.dir / 'scratch/unit.cpp').write_text('int x;')
        self.bot.root, self.bot.tree = self.dir / 'service', ROOT  # a service checkout has no compiler of its own
        used, err = [], io.StringIO()

        def compiled(ctx, scratch, cpp, recipe, out, tool):
            used.append(tool)
            return dict(closure=['unit.cpp'])
        env = dict(SR_RUNNERS_CONFIG=str(config), SR_LOCAL_DIR=str(self.dir / 'empty'), SR_MSVC='', SR_CONTRIB_COMPILER='')
        with mock.patch.dict('os.environ', env), mock.patch('contrib_screen.screen_tree', return_value=[]), \
                mock.patch.object(contrib, 'pinned_hashes',
                                  return_value={'cl.exe': hashlib.sha256(b'compiler').hexdigest()}), \
                mock.patch.object(contrib, 'compile_unit', compiled), contextlib.redirect_stderr(err):
            def gate(files):
                return self.bot.autofix_compile(self.dir / 'scratch', 'unit.cpp', files, self.dir / 'out')
            self.assertTrue(gate(['unit.cpp']), err.getvalue())
            self.assertEqual((used[0]['status'], Path(used[0]['root'])), ('ok', root))
            self.assertFalse(gate(['other.h']))
            self.assertIn('its compile does not read other.h', err.getvalue())
            with mock.patch.object(contrib, 'compile_unit', side_effect=contrib.Stop(contrib.MISSING, 'no compiler here')):
                self.assertFalse(gate(['unit.cpp']))
            self.assertIn('no compiler here', err.getvalue())

    def test_after_a_fault_another_pr_waits_until_it_is_past(self):
        pr = dict(number=7, headRefOid='a' * 40)
        path = self.bot.work / 'session-fault.json'

        def run(exc):
            with contextlib.suppress(pr_bot.Stop, KeyError), self.bot.noting_session_fault(pr):
                if exc:
                    raise exc
        self.bot.work.mkdir(parents=True, exist_ok=True)
        live = dict(state='OPEN', headRefOid='a' * 40)
        self.bot.gh_json = lambda *a: live
        for exc, noted in ((pr_bot.Stop('no compiler'), True), (pr_bot.GhFailure('offline'), True), (None, False),
                           (KeyError('x'), True), (pr_bot.Waiting('for a reviewer'), False),
                           (pr_bot.ReviewTimeout('slow'), False), (pr_bot.SessionRefusal('no fix offered'), False),
                           (pr_bot.HostFailure('disk full'), True), (pr_bot.SessionRefusal('no fix offered'), True)):
            with self.subTest(exc=exc):
                run(exc)  # a GitHub failure or a wrongly used command leaves the note as it was
                self.assertEqual(path.exists(), noted)
        self.bot.session_fault_first(7)
        with self.assertRaisesRegex(pr_bot.Stop, 'PR 7 failed and comes first: .*disk full'):
            self.bot.session_fault_first(8)
        live['headRefOid'] = 'b' * 40
        self.bot.session_fault_first(8)
        self.assertFalse(path.exists())

    def test_without_an_answer_the_prompt_is_written_and_the_run_waits(self):
        got, said = self.ask()
        self.assertIsInstance(got, pr_bot.Waiting)
        question = Path(str(self.path()).replace('.answer.json', '.prompt.txt'))
        self.assertEqual(question.read_bytes(), PROMPT.encode())
        for part in ('REVIEW NEEDED', question.as_posix(), self.path().as_posix(), MODEL):
            self.assertIn(Path(part).name, said)
        self.assertFalse(self.out.exists())

    def test_a_session_gets_longer_than_a_reviewer_program(self):
        config = pr_bot.Bot(root=ROOT, work=self.dir / 'd', config=dict(review_backend='session')).config
        self.assertEqual((config['model_timeout'], config['session_timeout']), (600, 3000))

    def test_an_answer_that_arrives_while_waiting_is_used_and_names_the_reviewer(self):
        self.bot.config['session_timeout'] = 30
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

    def main(self, *options, process=None):
        view = dict(number=7, headRefOid='a' * 40, author=dict(login='someone'))
        with mock.patch.dict('os.environ', SR_REVIEW_BACKEND='session'), \
                mock.patch.object(pr_bot.Bot, 'authenticate'), \
                mock.patch.object(pr_bot.Bot, 'gh_json', return_value=view), \
                mock.patch.object(pr_bot.Bot, 'process', side_effect=process, return_value={}) as ran, \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()) as err:
            return pr_bot.main(['pr', '7', '--work', str(self.dir / 'm'), *options]), ran.called, err.getvalue()

    def test_the_run_ends_with_one_line_when_it_must_wait_or_the_pr_is_refused(self):
        self.assertEqual(self.main()[0], 0)
        for exc in (pr_bot.Waiting('no usable session review'), pr_bot.Rejected('notes', 'text')):
            with self.subTest(exc=exc):
                code, _, err = self.main(process=exc)
                self.assertEqual((code, err.count('\n')), (1, 1))

    def test_a_fix_goes_on_with_the_head_that_has_main_merged_in(self):
        heads = []
        with mock.patch.object(pr_bot.Bot, 'push_small_fix', return_value='b' * 40), \
                mock.patch.object(pr_bot.Bot, 'merge_main_after_fix',
                                  side_effect=lambda pr: heads.append(pr['headRefOid']) or 'c' * 40):
            self.assertEqual(self.main('--fix', process=lambda pr, **kw: heads.append(pr['headRefOid']) or {})[0], 0)
        self.assertEqual(heads, ['b' * 40, 'c' * 40])

    def test_the_run_refuses_while_another_one_has_the_scratch_trees(self):
        (self.dir / 'm').mkdir()
        with pr_bot.session_lock(self.dir / 'm'):
            code, ran, err = self.main()
        self.assertEqual((code, ran), (1, False))
        self.assertIn('scratch tree', err)

    def test_unusable_answers_are_refused_with_the_reason(self):
        for text, reason in ((answer(model='claude-haiku-5-5'), 'model'), (answer(model=None), 'model'),
                             (answer(functions=('0x10',)), '0x20'), ('approved', 'JSON'), ('', 'JSON'),
                             (json.dumps({'model': MODEL, 'leak': 'no', 'functions': []}), '2 function'),
                             (answer(leak=None), 'leak'),
                             (json.dumps({'model': MODEL, 'leak': 'no', 'functions': {'0x10': 'approve', '0x20': {}}}), '2 function')):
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


class ShortDiffTests(unittest.TestCase):
    LONG = '+// SPDX-License-Identifier: MIT (a declaration header with a long licence line)'

    def test_a_long_repeated_line_is_written_once_and_the_diff_can_be_rebuilt(self):
        rows = ['+++ b/reconstruction/a/' + 'x' * 60, self.LONG, '+int a;', self.LONG, '-' + self.LONG[1:], self.LONG, '']
        diff = '\n'.join(rows)
        short = pr_bot.short_diff(diff)
        self.assertEqual(short.count(self.LONG), 1)
        head, body = short.split('\n\n', 1)
        table = dict(line.split(' = ', 1) for line in head.splitlines()[1:])
        self.assertEqual('\n'.join(table.get(line, line) for line in body.split('\n')), diff)

    def test_a_diff_without_repeats_is_left_as_it_is(self):
        for diff in ('', self.LONG + '\n' + self.LONG, '+int a;\n' * 9):
            self.assertEqual(pr_bot.short_diff(diff), diff)

    def test_the_header_of_an_added_file_is_one_line_and_other_headers_stay(self):
        def header(name, mode='new file mode 100644\nindex 0000000..13642b5\n--- /dev/null', at='@@ -0,0 +1,2 @@'):
            return f'diff --git a/{name} b/{name}\n{mode}\n+++ b/{name}\n{at}\n'
        changed = header('a/C.h', 'index 1..2 100644\n--- a/a/C.h', '@@ -1 +1,2 @@') + ' x\n+y\n'
        self.assertEqual(pr_bot.short_diff(header('a/B.cpp') + '+int a;\n+int b;\n' + changed),
                         'new file a/B.cpp\n+int a;\n+int b;\n' + changed)

    def test_text_in_the_diff_cannot_pass_as_a_mark(self):
        def key(diff):
            return pr_bot.short_diff(diff).split('<', 1)[1].split(':', 1)[0]
        diff = '\n'.join([self.LONG] * 3)
        self.assertNotEqual(key(diff + f'\n+<{key(diff)}:1>'), key(diff))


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

    def test_without_a_number_the_command_only_lists_the_waiting_reviews(self):
        config = mock.Mock(login='maintainer', root=Path('checkout'))
        config.env.return_value = {}
        run = mock.Mock(return_value=subprocess.CompletedProcess([], 0))
        with mock.patch.object(service, 'pin_identity', side_effect=lambda login, env, run: env):
            service.run_session(config, None, run)
        self.assertEqual(run.call_args[0][0][1:], [str(ROOT / 'tools/pr_bot.py'), 'waiting', '--root', 'checkout'])
        with mock.patch.object(pr_bot.Bot, 'authenticate'), mock.patch.object(pr_bot.Bot, 'waiting_reviews') as listed:
            with tempfile.TemporaryDirectory() as tmp:
                self.assertEqual(pr_bot.main(['waiting', '--work', tmp]), 0)
        listed.assert_called_once_with()

    def test_fix_and_land_reach_the_bot_and_exclude_each_other(self):
        for flags in ([], ['--fix'], ['--land']):
            with self.subTest(flags=flags), mock.patch.object(service, 'load_config', return_value=mock.Mock(login='m')), \
                    mock.patch.dict('os.environ', SR_BOT_LOGIN=''), \
                    mock.patch.object(service, 'run_session', return_value=0) as ran:
                self.assertEqual(service.main(['session', '7', *flags]), 0)
                self.assertEqual(ran.call_args[1]['extra'], flags)
        for argv in (['session', '7', '--fix', '--land'], ['check', '--fix']):
            with self.subTest(argv=argv), contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
                service.main(argv)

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
        for argv in (['session', '--fix'], ['session', '--land'], ['check', '12']):
            with self.subTest(argv=argv), contextlib.redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
                service.main(argv)


if __name__ == '__main__':
    unittest.main()
