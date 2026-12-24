"""Token accounting of the pr-bot's review calls, on synthetic tool output."""
import contextlib
import datetime
import io
import json
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402
import pr_bot_usage  # noqa: E402

HEAD = 'abcdef012345'
VERDICT = 'LEAK: no\nVERDICT 0x10: approve'


def lines(*events):
    return ''.join(json.dumps(e) + '\n' for e in events).encode()


CODEX_JSON = lines(
    {'type': 'thread.started', 'thread_id': 'synthetic'},
    {'type': 'turn.started'},
    {'type': 'item.completed', 'item': {'id': 'item_0', 'type': 'agent_message', 'text': 'ok'}},
    {'type': 'turn.completed', 'usage': {'input_tokens': 2000, 'cached_input_tokens': 1500,
                                         'cache_write_input_tokens': 0, 'output_tokens': 70,
                                         'reasoning_output_tokens': 30}})
CODEX_TEXT = b'OpenAI Codex v0\n--------\nuser\nhi\n\ncodex\nok\ntokens used\n9,356\n'


def codex_failed(message):
    return lines({'type': 'thread.started', 'thread_id': 'synthetic'},
                 {'type': 'item.completed', 'item': {'id': 'item_0', 'type': 'error', 'message': 'only a warning'}},
                 {'type': 'error', 'message': message},
                 {'type': 'turn.failed', 'error': {'message': message}})


class CodexParsing(unittest.TestCase):
    def test_json_events_give_every_count(self):
        usage, reason = pr_bot_usage.codex_usage(CODEX_JSON, b'')
        self.assertIsNone(reason)
        self.assertEqual(usage, {'input_tokens': 2000, 'cached_input_tokens': 1500, 'cache_write_input_tokens': 0,
                                 'output_tokens': 70, 'reasoning_output_tokens': 30, 'total_tokens': 2070})

    def test_the_text_total_is_the_fallback(self):
        usage, reason = pr_bot_usage.codex_usage(b'', CODEX_TEXT)
        self.assertEqual((usage['total_tokens'], usage['input_tokens']), (9356, None))
        self.assertIn('excludes cached input', reason)

    def test_malformed_output_gives_null_counts_and_a_reason(self):
        for stdout in (b'', b'{not json\n', b'\xff\xfe', lines({'type': 'turn.completed'}),
                       lines({'type': 'turn.completed', 'usage': {'input_tokens': 'many', 'output_tokens': 1}})):
            usage, reason = pr_bot_usage.codex_usage(stdout, b'tokens used\nlots\n')
            self.assertEqual(set(usage.values()), {None}, stdout)
            self.assertEqual(reason, 'codex reported no usage')

    def test_errors_come_from_stderr_and_from_json_events_but_not_warnings(self):
        got = pr_bot_usage.codex_errors(codex_failed('usage limit\nreached'), b'noise\nERROR: older\n')
        self.assertEqual(got, ['ERROR: older', 'ERROR: usage limit reached', 'ERROR: usage limit reached'])


class BotCalls(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.bot = pr_bot.Bot(root=ROOT, work=self.dir / 'w')
        self.bot.tree = self.dir
        self.out = self.dir / f'pr7-{HEAD}-c2.txt'
        self.codex = (0, CODEX_JSON, b'')
        self.agy = (0, lines({'event': 'result', 'result': {'status': 'SUCCESS', 'response': VERDICT}}), b'')
        self.argv = []
        self.kwargs = []
        self.bot.run = self.fake_run
        old = pr_bot.TOKENS
        pr_bot.TOKENS = pr_bot_usage.TokenMeter()
        self.addCleanup(setattr, pr_bot, 'TOKENS', old)

    def fake_run(self, argv, **kw):
        self.argv.append([str(a) for a in argv])
        self.kwargs.append(kw)
        name = Path(str(argv[0])).name
        answer = self.agy if name == Path(pr_bot.AGY_BIN).name else self.codex
        if isinstance(answer, Exception):
            raise answer
        if name == 'codex' and answer[0] == 0:
            self.out.write_text(VERDICT)
        return subprocess.CompletedProcess(argv, *answer)

    def review(self):
        said = io.StringIO()
        with contextlib.redirect_stderr(said):
            text = self.bot.run_model('prompt', self.out)
        return text, said.getvalue()

    def logged(self):
        return [json.loads(line) for line in (self.dir / 'w/usage.jsonl').read_text().splitlines()]

    def test_a_codex_review_is_logged_and_announced(self):
        text, said = self.review()
        self.assertEqual(text, VERDICT)
        self.assertIn('--json', self.argv[0])
        self.assertEqual(self.argv[0][-1], '-')
        (entry,) = self.logged()
        self.assertEqual({k: entry[k] for k in ('reviewer', 'model', 'effort', 'pr', 'head', 'chunk', 'ok',
                                                'total_tokens', 'cached_input_tokens', 'reason')},
                         {'reviewer': 'codex', 'model': pr_bot.REVIEW_MODEL, 'effort': 'high', 'pr': 7, 'head': HEAD,
                          'chunk': 2, 'ok': True, 'total_tokens': 2070, 'cached_input_tokens': 1500, 'reason': None})
        self.assertGreaterEqual(entry['wall_seconds'], 0)
        self.assertIn(f'usage: codex {pr_bot.REVIEW_MODEL} pr 7 chunk 2: 2070 tokens', said)

    def test_an_account_error_reported_in_json_pauses_codex_and_is_logged(self):
        self.codex = (1, codex_failed('You have hit your usage limit.'), b'')
        with self.assertRaisesRegex(pr_bot.ReviewerPaused, 'You have hit your usage limit'):
            self.review()
        (entry,) = self.logged()
        self.assertEqual((entry['reviewer'], entry['ok'], entry['total_tokens']), ('codex', False, None))
        self.assertEqual(entry['reason'], 'exit 1; codex reported no usage')

    def test_another_error_reported_in_json_stops(self):
        self.codex = (1, codex_failed('the model crashed'), b'')
        with self.assertRaisesRegex(pr_bot.Stop, r'codex failed \(ERROR: the model crashed\)'):
            self.review()
        self.assertEqual(len(self.argv), 1)

    def test_an_agy_review_is_logged_with_or_without_usage(self):
        self.bot.config['review_backend'] = 'agy'
        self.bot.config['review_model'] = 'gemini-4-neon-high'
        text, said = self.review()
        self.assertEqual(text, VERDICT)
        self.assertTrue(self.kwargs[0]['own_group'])
        (first,) = self.logged()
        self.assertEqual((first['reviewer'], first['model'], first['ok'], first['total_tokens'], first['reason']),
                         ('agy', 'gemini-4-neon-high', True, None, 'agy reported no usage'))
        self.assertIn('usage: agy gemini-4-neon-high pr 7 chunk 2: no token count', said)

        self.agy = (0, lines({'event': 'result', 'result': {
            'status': 'SUCCESS', 'response': VERDICT,
            'usage': {'input_tokens': 1200, 'cached_input_tokens': 400, 'output_tokens': 80},
        }}), b'')
        self.review()
        second = self.logged()[-1]
        self.assertEqual((second['reviewer'], second['ok'], second['total_tokens'], second['cached_input_tokens'],
                          second['reason']), ('agy', True, 1280, 400, None))

    def test_unreadable_usage_does_not_fail_the_review(self):
        self.codex = (0, b'{garbage\n', b'')
        text, said = self.review()
        self.assertEqual(text, VERDICT)
        self.assertEqual(self.logged()[0]['reason'], 'codex reported no usage')
        self.assertIn('no token count (codex reported no usage)', said)

    def test_a_parser_bug_does_not_fail_the_review(self):
        old = pr_bot_usage.codex_usage
        pr_bot_usage.codex_usage = lambda *a: (_ for _ in ()).throw(KeyError('x'))
        self.addCleanup(setattr, pr_bot_usage, 'codex_usage', old)
        self.assertEqual(self.review()[0], VERDICT)
        self.assertEqual(self.logged()[0]['reason'], 'usage not parsed (KeyError)')

    def test_an_unwritable_log_does_not_fail_the_review(self):
        (self.dir / 'w').write_text('a file where the state directory should be')
        text, said = self.review()
        self.assertEqual(text, VERDICT)
        self.assertIn('call not recorded', said)

    def test_a_timeout_is_logged(self):
        self.codex = subprocess.TimeoutExpired('codex', 1)
        with self.assertRaisesRegex(pr_bot.Waiting, 'timed out'):
            self.review()
        (entry,) = self.logged()
        self.assertEqual((entry['reviewer'], entry['ok'], entry['total_tokens'], entry['reason']),
                         ('codex', False, None, 'timeout'))
        self.assertTrue(self.kwargs[0]['own_group'])


class Meter(unittest.TestCase):
    def test_the_report_gives_the_window_and_the_running_total(self):
        now = [0.0]
        meter = pr_bot_usage.TokenMeter(clock=lambda: now[0])
        meter.add({'total_tokens': 100, 'cached_input_tokens': 40})
        meter.add({'total_tokens': None})
        now[0] = 600
        self.assertEqual(meter.report(), 'model tokens in 10 min: 100 (40 cached; calls: 2, 1 without a count); '
                                         'since start: 100 (40 cached; calls: 2, 1 without a count)')
        meter.add({'total_tokens': 5})
        now[0] = 1200
        self.assertEqual(meter.report(), 'model tokens in 10 min: 5 (0 cached; calls: 1); '
                                         'since start: 105 (40 cached; calls: 3, 1 without a count)')


class Command(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.log = self.root / '.local/pr-bot/usage.jsonl'

    def entry(self, hours_ago, reviewer, total):
        at = datetime.datetime.now(datetime.timezone.utc) - datetime.timedelta(hours=hours_ago)
        pr_bot_usage.append(self.log, {'time': at.isoformat(timespec='seconds'), 'reviewer': reviewer,
                                       'model': f'{reviewer}-model', 'wall_seconds': 0, 'total_tokens': total})

    def run_command(self, *args):
        said = io.StringIO()
        with contextlib.redirect_stdout(said), contextlib.redirect_stderr(said):
            code = pr_bot_usage.main(['--root', str(self.root), *args])
        return code, said.getvalue()

    def rows(self, text):
        return {line.split()[0]: line.split() for line in text.splitlines()[2:]}

    def test_it_sums_by_reviewer_and_model_over_the_period(self):
        self.entry(48, 'codex', 5_000_000)
        self.entry(12, 'codex', 1000)
        self.entry(1, 'codex', 3000)
        self.entry(1, 'claude', 20000)
        self.entry(1, 'claude', None)
        with open(self.log, 'a') as handle:
            handle.write('half a li\n[]\n')
        code, text = self.run_command('--since', '24h')
        self.assertEqual(code, 0)
        self.assertIn('rate over the last 24.00 hours', text)
        rows = self.rows(text)
        self.assertEqual((rows['codex'][1], rows['codex'][2], rows['codex'][-2], rows['codex'][-1]),
                         ('codex-model', '2', '4,000', '167'))
        self.assertEqual((rows['claude'][2], rows['claude'][3], rows['claude'][-2]), ('2', '1', '20,000'))
        self.assertEqual((rows['all'][1], rows['all'][-2]), ('4', '24,000'))
        self.assertIn('unreadable lines skipped: 2', text)

    def test_the_rate_uses_the_log_age_when_it_is_shorter_than_the_period(self):
        self.entry(2, 'codex', 4000)
        _, text = self.run_command('--since', '7d')
        self.assertIn('rate over the last 2.00 hours', text)
        self.assertEqual(self.rows(text)['codex'][-1], '2,000')

    def test_a_missing_log_and_an_empty_period_are_said_plainly(self):
        code, text = self.run_command()
        self.assertEqual(code, 1)
        self.assertIn('cannot read', text)
        self.entry(5, 'codex', 1)
        self.assertIn('no model calls in this period', self.run_command('--since', '30m')[1])

    def test_a_bad_period_is_refused(self):
        for bad in ('24', '0h', 'h', '1w'):
            with self.assertRaises(SystemExit), contextlib.redirect_stderr(io.StringIO()):
                pr_bot_usage.main(['--since', bad])


if __name__ == '__main__':
    unittest.main()
