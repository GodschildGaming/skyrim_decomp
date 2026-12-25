"""Exercise recorded attribution, history and generated graphics."""
from collections import Counter
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import build_model_trend as trend


class Attribution(unittest.TestCase):
    def test_families_and_unknown(self):
        for claim, family in [('claude-fable', 'Claude'), ('haiku', 'Claude'), ('sonnet', 'Claude'),
                              ('opus', 'Claude'), ('gpt-6.1-terra', 'GPT / Codex'),
                              ('Codex GPT-6.1 Sol', 'GPT / Codex'), ('luna', 'GPT / Codex'),
                              ('tools/stamp.py (Sol)', 'Scripts and tools'),
                              ('a person', 'Not reported'), ('Claude and GPT-6', 'Not reported')]:
            with self.subTest(claim=claim):
                self.assertEqual(trend.model_claim(claim)[0], family)

    def test_other_vendors_and_gpt_astra_are_named_not_lumped(self):
        for claim, expected in [('gpt-6.2-astra', ('GPT / Codex', 'gpt-6.2-astra')),
                                ('opencode-go/deepseek-v4.1-flash', ('Other models', 'deepseek-v4.1-flash')),
                                ('DeepSeek V4.1 Flash', ('Other models', 'deepseek-v4.1-flash')),
                                ('opencode/hy4-flash-free', ('Other models', 'hy4-flash-free')),
                                ('gemini-4-neon', ('Other models', 'gemini-4-neon')),
                                ('Claude Sonnet 5.5', ('Claude', 'claude-sonnet-5-5')),
                                ('claude-sonnet-5-5', ('Claude', 'claude-sonnet-5-5'))]:
            with self.subTest(claim=claim):
                self.assertEqual(trend.model_claim(claim), expected)

    def test_unstated_counts_only_for_a_contributor(self):
        self.assertEqual(trend.model_claim('not stated')[0], 'Not reported')
        self.assertEqual(trend.model_claim('not stated', True)[0], trend.CONTRIBUTORS)
        self.assertEqual(trend.model_claim('by hand, no AI', True)[0], trend.CONTRIBUTORS)
        self.assertEqual(trend.model_claim('somebody', True)[0], 'Not reported')
        self.assertEqual(trend.model_claim('claude-opus-5-5', True)[0], 'Claude')

    def test_tool_paths_are_scripts(self):
        self.assertEqual(trend.model_claim('tools/deleting_leaf_template_v1.py (GPT-6.1 Sol)')[0], 'Scripts and tools')

    def test_a_pr_summary_claim_and_a_tool_stamp_fill_gaps_in_order(self):
        fid = 'b-0x1'
        claims = {fid: {'claim': 'claude-sonnet-5-5', 'pr': 9}}
        self.assertEqual(trend.attribution({'id': fid}, {'submitter': 'x'}, set(), None, claims)[0:3:2], ('Claude', 'PR summary'))
        unstated = {fid: {'claim': 'not stated', 'pr': 9}}
        self.assertEqual(trend.attribution({'id': fid}, {'submitter': 'x'}, set(), None, unstated)[0:3:2], (trend.CONTRIBUTORS, 'PR summary'))
        stamped = b'// Code origin: Stamped as a twin of matched 0x1.\n// Origin: leaf v3\n#include "a.h"'
        self.assertEqual(trend.attribution({'id': fid}, {}, set(), stamped)[0:3:2], ('Scripts and tools', 'Tool stamp'))
        self.assertEqual(trend.attribution({'id': fid}, {}, set(), b'// Origin: original body\n#include "a.h"')[0], 'Not reported')
        # An explicit record claim is the contributor's own word and outranks the stamp and the sidecar.
        self.assertEqual(trend.attribution({'id': fid}, {'drafter_model': 'not stated', 'submitter': 'x'}, set(), stamped, claims)[0], trend.CONTRIBUTORS)
        self.assertEqual(trend.attribution({'id': fid}, {'drafter_model': 'gpt-6.2-sol'}, set(), stamped, claims)[0], 'GPT / Codex')

    def test_only_supported_aliases_merge(self):
        for claim in ('gpt-6.1 sol', 'GPT 6.1 Sol', 'gpt-6.1-sol'):
            self.assertEqual(trend.model_claim(claim), ('GPT / Codex', 'gpt-6.1-sol'))
        for claim in ('haiku-202611122314-1', 'haiku-202611131358-1', 'claude-haiku-5-5'):
            self.assertEqual(trend.model_claim(claim), ('Claude', 'claude-haiku-5-5'))
        self.assertEqual(trend.model_claim('claude-haiku-4-5')[1], 'claude-haiku-4-5')
        self.assertEqual(trend.model_claim('haiku-202601010000-1')[1], 'haiku-202601010000-1')
        self.assertEqual(trend.model_claim('gpt-6-sol')[1], 'gpt-6-sol')
        self.assertEqual(trend.model_claim('gpt-6.1-sol and gpt-6.1-terra')[0], 'Not reported')

    def test_precedence_and_no_reviewer_guess(self):
        fn = {'id': 'b-0x1', 'drafter_model': 'gpt-6.1-terra'}
        source = b'// Drafted by claude-sonnet-5-5\n#include "a.h"'
        self.assertEqual(trend.attribution(fn, {}, {fn['id']}, source)[0:3:2], ('GPT / Codex', 'Per-function record'))
        self.assertEqual(trend.attribution({'id': fn['id']}, {}, {fn['id']}, source)[0:3:2], ('Scripts and tools', 'Family manifest'))
        self.assertEqual(trend.attribution({'id': fn['id']}, {}, set(), source)[0:3:2], ('Claude', 'Unit header'))
        self.assertEqual(trend.attribution({'id': fn['id']}, {'reviewer_model': 'opus'}, set(), None)[0], 'Not reported')
        self.assertEqual(trend.attribution({'id': fn['id'], 'drafter_model': 'unknown'}, {}, {fn['id']}, source)[0], 'Not reported')


# No promisor setting found, also when the checkout running these tests is a filtered clone.
UNFILTERED = patch.object(trend.subprocess, 'run', return_value=subprocess.CompletedProcess([], 1))


class History(unittest.TestCase):
    def test_utc_days_and_adjustments(self):
        def fn(rva, size):
            return {'id': f'b-0x{rva:x}', 'build_id': 'b', 'rva': rva, 'size': size, 'status': 'matched'}
        data = {'one': [fn(1, 10)], 'two': [fn(1, 12), fn(2, 3)], 'three': [fn(2, 3)]}
        class Blobs:
            def read(self, rev, path):
                return json.dumps({'functions': data[rev]}).encode() if path == 'data/progress.json' else None
        log = 'one 2026-01-01T01:00:00+04:00\ntwo 2026-01-01T05:00:00+04:00\nthree 2026-01-02T01:00:00+00:00\n'
        with patch.object(trend.subprocess, 'check_output', side_effect=['false\n', log]), UNFILTERED, patch.object(trend, 'generated_members', return_value=set()):
            rows, current = trend.history('HEAD', Blobs())
        self.assertEqual(rows['2025-12-31']['families']['Not reported'], 10)
        self.assertEqual(rows['2026-01-01']['correction_bytes'], 2)
        self.assertEqual(rows['2026-01-02']['revoked_bytes'], 12)
        self.assertEqual(rows['2026-01-02']['total_bytes'], 3)
        self.assertEqual(len(current), 1)

    def test_a_resumed_walk_reads_only_new_versions_and_gives_the_same_rows(self):
        import tempfile
        def fn(rva, size):
            return {'id': f'b-0x{rva:x}', 'build_id': 'b', 'rva': rva, 'size': size, 'status': 'matched'}
        data = {'one': [fn(1, 10)], 'two': [fn(1, 12), fn(2, 3)], 'three': [fn(2, 3)], 'four': [fn(2, 3), fn(4, 7)]}
        days = {'one': '2026-01-01T01:00:00+00:00', 'two': '2026-01-01T05:00:00+00:00',
                'three': '2026-01-01T06:00:00+00:00', 'four': '2026-01-02T01:00:00+00:00'}
        read = []
        class Blobs:
            def read(self, rev, path):
                if path != 'data/progress.json':
                    return None
                read.append(rev)
                return json.dumps({'functions': data[rev]}).encode()

        def walk(revs, checkpoint, generated=(), **kw):
            read.clear()
            log = ''.join(f'{r} {days[r]}\n' for r in revs)
            with patch.object(trend.subprocess, 'check_output', side_effect=['false\n', log]), UNFILTERED, \
                    patch.object(trend, 'generated_members', return_value=set(generated)), patch('builtins.print'):
                rows, current = trend.history('HEAD', Blobs(), checkpoint=checkpoint, **kw)
            return json.dumps(rows, sort_keys=True), current, list(read)
        every = list(data)
        data['other'], days['other'] = [fn(9, 1)], days['two']
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'new' / 'history.json'
            full = walk(every, None)[:2]
            self.assertEqual(walk(every[:2], path)[2], ['one', 'two'])
            self.assertEqual(walk(every, path), (*full, ['three', 'four']))
            self.assertEqual(walk(every, path), (*full, []))
            # Another history, another attribution list, or a damaged file: count everything again.
            self.assertEqual(walk(['one', 'other'], path)[2], ['one', 'other'])
            self.assertEqual(walk(every, path), (*full, every))
            self.assertEqual(walk(every, path, generated=['b-0x4'])[2], every)
            path.write_text('{"key": 1')
            self.assertEqual(walk(every, path), (*full, every))
            # A walk that must hear every acceptance never starts part-way.
            self.assertEqual(walk(every, path, on_gap=lambda *a: None)[2], every)

    def test_one_tall_day_does_not_set_the_scale(self):
        self.assertLess(trend.chart_limit([100, 120, 5000]), 5000)

    def test_shallow_refused(self):
        with patch.object(trend.subprocess, 'check_output', return_value='true\n'):
            with self.assertRaisesRegex(ValueError, 'shallow'):
                trend.history('HEAD', None)

    def test_a_filtered_clone_is_refused_instead_of_fetching_each_old_file(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(trend, 'ROOT', Path(tmp)):
            subprocess.run(['git', 'init', '-q', tmp], check=True)
            subprocess.run(['git', 'config', 'remote.origin.promisor', 'true'], cwd=tmp, check=True)
            with self.assertRaisesRegex(ValueError, '--filter'):
                trend.history('HEAD', None)

    def test_git_blobs_evicts_previous_revisions_and_skips_caching_large_blobs(self):
        import io
        big = b'x' * (trend.GitBlobs.MAX_CACHED_BYTES + 1)
        small = b'hello'
        responses = {
            'rev1:a.cpp': small,
            'rev1:data/progress.json': big,
            'rev2:a.cpp': b'world',
        }
        writes = []

        class FakeProc:
            def __init__(self):
                self._buf = io.BytesIO()
                self.stdin = self
                self.stdout = self

            def write(self, data):
                key = data.decode().strip()
                writes.append(key)
                blob = responses.get(key)
                if blob is None:
                    self._buf = io.BytesIO(f'{key} missing\n'.encode())
                else:
                    self._buf = io.BytesIO(f'deadbeef blob {len(blob)}\n'.encode() + blob + b'\n')

            def flush(self):
                pass

            def readline(self):
                return self._buf.readline()

            def read(self, n=-1):
                return self._buf.read(n)

            def close(self):
                pass

            def wait(self):
                return 0

        with patch.object(trend.subprocess, 'Popen', return_value=FakeProc()):
            blobs = trend.GitBlobs()
            try:
                self.assertEqual(blobs.read('rev1', 'a.cpp'), small)
                self.assertEqual(blobs.read('rev1', 'a.cpp'), small)
                self.assertEqual(writes, ['rev1:a.cpp'])
                self.assertEqual(blobs.read('rev1', 'data/progress.json'), big)
                self.assertNotIn(('rev1', 'data/progress.json'), blobs.cache)
                self.assertEqual(blobs.read('rev2', 'a.cpp'), b'world')
                self.assertNotIn(('rev1', 'a.cpp'), blobs.cache)
                self.assertEqual(list(blobs.cache.keys()), [('rev2', 'a.cpp')])
            finally:
                blobs.close()


if __name__ == '__main__':
    unittest.main()
