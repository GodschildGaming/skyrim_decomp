"""Antigravity (`agy`) and configurable reviewer backends in tools/pr_bot.py."""
import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402

VERDICT = '{"leak": "no", "leak_evidence": [], "leak_where": [], "functions": {"0x10": {"verdict": "approve", "ground": "none", "why": "", "notes": []}}}\n'


def stream_ok(response=VERDICT, model='gemini-4-neon-high'):
    lines = [
        json.dumps({'event': 'init', 'conversation_id': 'c1', 'init': {'model': model, 'permission_mode': 'request-review'}}),
        json.dumps({'event': 'step_update', 'step_update': {'step_index': 0, 'state': 'DONE', 'step_type': 'user_input'}}),
        json.dumps({'event': 'result', 'result': {'conversation_id': 'c1', 'status': 'SUCCESS', 'response': response}}),
    ]
    return ('\n'.join(lines) + '\n').encode('utf-8')


class FakeState:
    def __init__(self, initial=None):
        self.data = dict(initial or {})

    def get(self, key, default=None):
        return self.data.get(key, default)

    def set(self, key, value):
        self.data[key] = value

    def once(self, key, fn):
        return self.data.setdefault(key, fn())


class AgyBackendTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.out = self.dir / 'review.txt'
        self.calls = []

    def make_bot(self, **config):
        bot = pr_bot.Bot(root=ROOT, work=self.dir / 'w', config=config)
        bot.tree = self.dir
        return bot

    def test_agy_backend_streams_prompt_and_enforces_read_only_settings(self):
        bot = self.make_bot(review_backend='agy', review_model='gemini-4-neon-high', model_timeout=120)

        def fake_run(argv, **kw):
            self.calls.append(([str(a) for a in argv], kw))
            return subprocess.CompletedProcess(argv, 0, stream_ok(), b'')

        bot.run = fake_run
        state = FakeState()
        text = bot.reviewed(state, 'review_text', lambda: bot.run_model('review prompt', self.out, effort='medium'))
        self.assertEqual(text, VERDICT)
        self.assertEqual(self.out.read_text(), VERDICT)
        self.assertEqual(state.data['reviewer'], 'gemini-4-neon-high')
        self.assertEqual(len(self.calls), 1)
        argv, kw = self.calls[0]
        self.assertEqual(Path(argv[0]).name, Path(pr_bot.AGY_BIN).name)
        self.assertEqual(argv[argv.index('--model') + 1], 'gemini-4-neon-high')
        # Tiered model slugs carry their own effort; passing a conflicting --effort fails in agy.
        self.assertNotIn('--effort', argv)
        self.assertIn('--sandbox', argv)
        self.assertIn('--disable-slash-commands', argv)
        self.assertEqual(argv[argv.index('--input-format') + 1], 'stream-json')
        self.assertEqual(argv[argv.index('--output-format') + 1], 'stream-json')
        self.assertEqual(argv[argv.index('--print-timeout') + 1], '120s')
        settings = json.loads(argv[argv.index('--settings') + 1])
        self.assertEqual(settings['toolPermission'], 'request-review')
        self.assertEqual(settings['permissions']['allow'], ['read_file(*)'])
        for denied in ('write_file(*)', 'command(*)', 'read_url(*)', 'execute_url(*)', 'download_url(*)', 'mcp(*)'):
            self.assertIn(denied, settings['permissions']['deny'])
        payload = json.loads(kw['input'].decode('utf-8'))
        self.assertEqual(payload, {'event': 'user', 'message': {'content': 'review prompt'}})
        self.assertEqual(kw['cwd'], self.dir)
        self.assertTrue(kw['own_group'])

    def test_agy_backend_passes_effort_for_untiered_model_slugs(self):
        bot = self.make_bot(review_backend='agy', review_model='gemini-3-flash')
        seen = []
        bot.run = lambda argv, **kw: (seen.append([str(a) for a in argv]),
                                      subprocess.CompletedProcess(argv, 0, stream_ok(model='gemini-3-flash'), b''))[1]
        bot.run_model('prompt', self.out, effort='medium')
        self.assertEqual(seen[0][seen[0].index('--effort') + 1], 'medium')

    def test_agy_backend_defaults_to_google_model_from_env(self):
        with mock.patch.dict('os.environ', {'SR_REVIEW_BACKEND': 'agy', 'SR_REVIEW_MODEL': ''}, clear=False):
            bot = pr_bot.Bot(root=ROOT, work=self.dir / 'w')
            bot.tree = self.dir
        bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 0, stream_ok(), b'')
        self.assertEqual(bot.run_model('prompt', self.out), VERDICT)
        self.assertEqual(bot.used.reviewer, pr_bot.AGY_REVIEW_MODEL)

    def test_agy_error_status_and_sanitized_message_stop(self):
        bot = self.make_bot(review_backend='agy')
        sample_path = '/srv/example/dir/file.json'
        err_stream = (json.dumps({
            'event': 'result',
            'result': {'status': 'ERROR', 'response': '', 'error': f'quota exceeded at {sample_path}'},
        }) + '\n').encode('utf-8')
        bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 1, err_stream, b'')
        with self.assertRaises(pr_bot.Stop) as ctx:
            bot.run_model('prompt', self.out)
        self.assertIn('agy failed', str(ctx.exception))
        self.assertNotIn('/srv/example', str(ctx.exception))
        self.assertIn('<path>', str(ctx.exception))

    def test_agy_missing_result_or_non_success_stops(self):
        bot = self.make_bot(review_backend='agy')
        bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 0, b'{"event":"init"}\n', b'')
        with self.assertRaises(pr_bot.Stop):
            bot.run_model('prompt', self.out)
        canceled = (json.dumps({'event': 'result', 'result': {'status': 'CANCELED', 'response': 'partial'}}) + '\n').encode()
        bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 0, canceled, b'')
        with self.assertRaises(pr_bot.Stop):
            bot.run_model('prompt', self.out)

    def test_the_status_page_shows_the_errors_of_failed_reviews(self):
        bot = self.make_bot(review_backend='agy')
        work = pr_bot.bot_status.WorkMeter(pr_bot.STEP_NAMES)
        error = json.dumps({'event': 'result', 'result': {'status': 'ERROR', 'error': 'quota exceeded at /srv/example/x'}})

        def slow(argv, **kw):
            raise subprocess.TimeoutExpired(argv, kw['timeout'])
        failing = lambda argv, **kw: subprocess.CompletedProcess(argv, 1, error.encode(), b'')
        with unittest.mock.patch.object(pr_bot, 'WORK', work):
            for run in (slow, failing, failing):
                bot.run = run
                with self.assertRaises(Exception):
                    bot.run_model('prompt', self.out)
            lines = pr_bot.work_summary(bot)
        self.assertEqual(lines[1:3], ['Failed review, 2x: agy failed (quota exceeded at <path>)',
                                      'Failed review, 1x: agy reviewer timed out'])

    def test_agy_missing_binary_stops(self):
        bot = self.make_bot(review_backend='agy')

        def missing(argv, **kw):
            raise FileNotFoundError('agy')

        bot.run = missing
        with self.assertRaisesRegex(pr_bot.Stop, 'agy binary missing'):
            bot.run_model('prompt', self.out)

    def test_agy_timeout_is_a_wait_and_not_a_bot_error(self):
        bot = self.make_bot(review_backend='agy')

        def slow(argv, **kw):
            raise subprocess.TimeoutExpired(argv, kw['timeout'])

        bot.run = slow
        with self.assertRaisesRegex(pr_bot.ReviewTimeout, 'agy reviewer timed out'):
            bot.run_model('prompt', self.out)

    def test_an_unknown_backend_raises(self):
        with self.assertRaises(ValueError):
            pr_bot.review_backend_name('unknown-cli')

    def test_reviewer_model_id_and_exposure_notice(self):
        self.assertEqual(pr_bot.reviewer_model_id(None), pr_bot.REVIEW_MODEL)
        self.assertEqual(pr_bot.reviewer_model_id('codex'), pr_bot.REVIEW_MODEL)
        self.assertEqual(pr_bot.reviewer_model_id('claude-sonnet-5-5'), 'claude-sonnet-5-5')
        self.assertEqual(pr_bot.reviewer_model_id('gemini-4-neon-high'), 'gemini-4-neon-high')
        self.assertIn('Codex', pr_bot.exposure_notice('codex'))
        self.assertNotIn('Codex', pr_bot.exposure_notice('agy'))

    def test_record_passes_actual_reviewer_model(self):
        bot = self.make_bot(review_backend='agy')
        (self.dir / 'builds').mkdir()
        (self.dir / 'builds/target.json').write_text(json.dumps({'build_id': 'sse-test'}))
        (self.dir / 'data').mkdir()
        (self.dir / 'data/progress.json').write_text(json.dumps({'functions': []}))
        bot.rebind_unit_maps = lambda *a, **k: None
        bot.drafter_args = lambda n: []
        recorded_argv = []

        def fake_run(argv, **kw):
            names = [str(a) for a in argv]
            if len(names) > 1 and names[1].endswith('record.py'):
                recorded_argv.append(names)
                return subprocess.CompletedProcess(argv, 0, json.dumps({'recorded': ['0x10'], 'refused': {}, 'files': []}).encode(), b'')
            return subprocess.CompletedProcess(argv, 0, b'', b'')

        bot.run = fake_run
        state = FakeState({'reviewer': 'gemini-4-neon-high', 'records': str(self.dir / 'recs')})
        pr = {'number': 42, 'headRefOid': 'a' * 40, 'author': {'login': 'contrib'}}
        bot.record(pr, state, [0x10])
        self.assertEqual(len(recorded_argv), 1)
        self.assertNotIn('--credits', recorded_argv[0])
        self.assertNotIn('--untouched', recorded_argv[0])
        self.assertEqual(recorded_argv[0][recorded_argv[0].index('--model') + 1], 'gemini-4-neon-high')
        state = FakeState({'records': str(self.dir / 'recs'), 'comment_only_pr': True, 'units': {'reconstruction/A.cpp': [0x10]}})
        with mock.patch.object(pr_bot.original_authors, 'find', return_value={0x10: ['writer']}) as find:
            bot.record(pr, state, [0x10])
        self.assertEqual(find.call_args.args[2], {0x10: 'reconstruction/A.cpp'})
        credits = Path(recorded_argv[1][recorded_argv[1].index('--credits') + 1])
        self.assertEqual(json.loads(credits.read_text()), {'0x10': ['writer']})


if __name__ == '__main__':
    unittest.main()
