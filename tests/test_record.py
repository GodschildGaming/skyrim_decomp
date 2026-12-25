"""tools/record.py: one function's rows written directly, validator-gated, idempotent, push retried."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
from unittest import mock
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tests'))
sys.path.insert(0, str(ROOT / 'tools'))
import build_index  # noqa: E402
import build_leaderboard  # noqa: E402
import claimable  # noqa: E402
import record  # noqa: E402
import record_store  # noqa: E402
from scoped_memo import memoized  # noqa: E402
from check import validate  # noqa: E402
from check import DIGEST_METHOD  # noqa: E402
from digest_v2 import tu_digest  # noqa: E402
from test_match_gate import CPP, GateFixture, HDR, RECORD, REVIEW  # noqa: E402

OTHER = {'id': 'synthetic-fixture-0x3000', 'build_id': 'synthetic-fixture', 'rva': 0x3000, 'size': 8,
         'status': 'mapped', 'name': 'Other', 'name_origin': 'GUESS', 'owner': 'test',
         'evidence': 'findings/synthetic.md'}
BLOB = b'{"leak": "no"}'


class RecordTests(GateFixture, unittest.TestCase):
    def setUp(self):
        super().setUp()
        (self.root / REVIEW).unlink()
        self.fn['status'] = 'mapped'
        self.data['functions'].append(dict(OTHER))
        self.save()
        build_index.write_index(self.data, self.root)

    def save(self):
        self.write('data/progress.json', json.dumps(self.data, indent=2, ensure_ascii=False) + '\n')
        self.write('builds/target.json', json.dumps(self.target, indent=2) + '\n')

    def apply(self, rvas=None, **kw):
        return record.apply(self.root, 'synthetic-fixture', rvas or [self.fn['rva']], BLOB,
                            model='gpt-6.1-terra', task_id='pr-bot-1-abcd', **kw)

    def test_the_target_hashes_are_loaded_once_and_the_bounds_resolved_once_for_all_functions(self):
        loads, resolved = [], []
        real_validate, real_resolve = record.validate_match, claimable.resolve_many

        def validate_match(*args):
            for _ in range(2):  # as the checks of two functions would
                memoized('target hashes', lambda: loads.append(1))
            return real_validate(*args)

        with mock.patch.object(record, 'validate_match', validate_match), \
                mock.patch.object(claimable, 'resolve_many', lambda *a, **k: resolved.append(1) or real_resolve(*a, **k)):
            out = self.apply([self.fn['rva'], 0x7770, 0x7780])
        self.assertEqual(out['recorded'], [self.fn['rva']])
        self.assertEqual(out['refused'], {0x7770: 'not in inventory', 0x7780: 'not in inventory'})
        self.assertEqual(len(loads), 1)
        self.assertEqual(len(resolved), 1)

    def test_rows_point_at_their_own_report_and_validate(self):
        out = self.apply()
        self.assertEqual(out['recorded'], [self.fn['rva']])
        data = json.loads((self.root / 'data/progress.json').read_text())
        row = data['functions'][0]
        self.assertEqual((row['status'], row['report'], row['evidence']), ('matched', RECORD, RECORD))
        self.assertEqual(data['functions'][1], OTHER)
        validate(data, self.target, self.root)
        review = json.loads(record_store.read_text((self.root / REVIEW)))
        self.assertEqual((review['verdict'], review['review_kind'], review['reviewer_model']),
                         ('approve', 'full', 'gpt-6.1-terra'))

    def test_the_prs_drafter_claim_is_kept_in_the_record_and_never_overwritten(self):
        out = self.apply(drafter='claude-sonnet-5-5')
        self.assertEqual(out['recorded'], [self.fn['rva']])
        record_path = self.root / RECORD
        self.assertEqual(json.loads(record_store.read_text(record_path))['drafter_model'], 'claude-sonnet-5-5')
        validate(json.loads((self.root / 'data/progress.json').read_text()), self.target, self.root)
        stored = json.loads(record_store.read_text(record_path))
        stored['drafter_model'] = 'gpt-6.2-sol'
        record_path.write_text(json.dumps(stored))
        # A second claim on an already-held record is refused as a repeat before it could replace the first.
        self.apply(drafter='claude-opus-5-5')
        self.assertEqual(json.loads(record_store.read_text(record_path))['drafter_model'], 'gpt-6.2-sol')

    def test_the_first_authors_are_listed_with_the_one_who_offered_the_function_again(self):
        self.assertEqual(self.apply(author='Again', credits={
            self.fn['rva']: ['Writer', 'again', 'not a handle', 'Second'], 0x3000: ['other']})['recorded'], [self.fn['rva']])
        stored = json.loads(record_store.read_text(self.root / RECORD))
        self.assertEqual((stored['submitter'], stored['matchers']),
                         ('again', [{'handle': 'again'}, {'handle': 'writer'}, {'handle': 'second'}]))
        data = json.loads((self.root / 'data/progress.json').read_text())
        validate(data, self.target, self.root)
        self.assertEqual(build_leaderboard.credit(data['functions'][0], stored, self.root), {'@again', '@writer', '@second'})

    def test_a_record_with_one_author_has_no_list(self):
        self.apply(author='writer', credits={self.fn['rva']: ['Writer']})
        self.assertNotIn('matchers', json.loads(record_store.read_text(self.root / RECORD)))

    def test_the_credits_file_is_read_from_the_command_line(self):
        path = self.root / 'credits.json'
        path.write_text(json.dumps({hex(self.fn['rva']): ['writer']}))
        with mock.patch.object(record, 'apply', return_value=dict(recorded=[1], refused={}, files=[])) as apply:
            for extra in (['--credits', str(path)], []):
                record.main(['--build', 'b', '--rva', '0x1', '--review', str(path), '--task-id', 't', *extra])
        self.assertEqual([call.kwargs['credits'] for call in apply.call_args_list], [{self.fn['rva']: ['writer']}, None])

    def test_a_first_record_credits_its_author_even_if_the_list_names_it(self):
        self.apply(author='writer', untouched={self.fn['rva']})
        self.assertEqual(json.loads(record_store.read_text(self.root / RECORD))['submitter'], 'writer')

    def test_the_untouched_file_is_read_from_the_command_line(self):
        path = self.root / 'untouched.json'
        path.write_text(json.dumps([hex(self.fn['rva'])]))
        with mock.patch.object(record, 'apply', return_value=dict(recorded=[1], refused={}, files=[])) as apply:
            for extra in (['--untouched', str(path)], []):
                record.main(['--build', 'b', '--rva', '0x1', '--review', str(path), '--task-id', 't', *extra])
        self.assertEqual([call.kwargs['untouched'] for call in apply.call_args_list], [{self.fn['rva']}, ()])

    def test_index_patch_equals_full_render(self):
        self.apply()
        data = json.loads((self.root / 'data/progress.json').read_text())
        self.assertEqual((self.root / build_index.INDEX).read_text(), build_index.render_index(data, self.root))

    def test_validator_refusal_leaves_everything_untouched(self):
        before = (self.root / 'data/progress.json').read_bytes()
        self.write('reconstruction/synthetic/SyntheticSum.h', 'int SyntheticAddOne(int);\nint drift;\n')
        out = self.apply()
        self.assertEqual(out['recorded'], [])
        self.assertIn(self.fn['rva'], out['refused'])
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), before)
        self.assertFalse((self.root / REVIEW).exists())

    def test_unknown_and_unrecorded_functions_are_refused_not_invented(self):
        out = self.apply([0x9999, 0x3000])
        self.assertEqual(out['recorded'], [])
        self.assertEqual(set(out['refused']), {0x9999, 0x3000})

    def publish(self, *rvas):
        """Publish bounds for functions the inventory does not hold, as the target-hash manifest does."""
        import claimable
        shard = 'data/target-hashes/sse-steam-1-7-104-part-000.json'
        sizes = {self.fn['rva']: self.fn['size']}
        self.write(shard, json.dumps({'functions': [{'rva': r, 'size': sizes.get(r, 4)} for r in rvas]}))
        self.write(claimable.MANIFEST, json.dumps({'shards': [{'path': shard}]}))
        self.write(claimable.EVIDENCE, 'shared evidence of claim-time entries\n')

    def test_a_published_function_without_an_entry_gets_one_when_it_is_recorded(self):
        self.data['functions'].remove(self.fn)
        self.save()
        build_index.write_index(self.data, self.root)
        self.publish(self.fn['rva'])
        before = len(self.data['functions'])
        out = self.apply()
        self.assertEqual(out['recorded'], [self.fn['rva']])
        data = json.loads((self.root / 'data/progress.json').read_text())
        self.assertEqual(len(data['functions']), before + 1)
        row = data['functions'][-1]
        self.assertEqual((row['rva'], row['status'], row['name_origin'], row['owner'], row['report']),
                         (self.fn['rva'], 'matched', 'GUESS', 'claim-time', RECORD))
        self.assertEqual(row['name'], f'Function{self.fn["rva"]:x}')
        validate(data, self.target, self.root)
        self.assertEqual((self.root / build_index.INDEX).read_text(), build_index.render_index(data, self.root))

    def test_index_update_renders_only_the_changed_rows(self):
        build_index.write_index(self.data, self.root)
        full = (self.root / build_index.INDEX).read_text()
        fn = self.data['functions'][0]
        lines = full.splitlines(keepends=True)
        kept = [line for line in lines if f'/ `0x{fn["rva"]:x}` /' not in line]
        self.assertEqual(len(kept), len(lines) - 1)
        (self.root / build_index.INDEX).write_text(''.join(kept))
        with mock.patch.object(build_index, 'row', wraps=build_index.row) as row:
            build_index.update_index(self.data, [fn], self.root)
        self.assertEqual(row.call_count, 1)
        self.assertEqual((self.root / build_index.INDEX).read_text(), full)

    def test_index_update_renders_an_index_that_does_not_fit_in_full(self):
        build_index.write_index(self.data, self.root)
        full = (self.root / build_index.INDEX).read_text()
        fn = self.data['functions'][0]
        rows = full.removeprefix(build_index.HEADER)
        for text in (None, '', full + 'not a row\n', full + rows, full.replace('| unit |', '| old |'),
                     build_index.HEADER if len(self.data['functions']) > 1 else full + rows,
                     full + rows.splitlines(keepends=True)[0].replace(f'`0x{fn["rva"]:x}`', '`0x99999`')):
            with self.subTest(text=text and text[-60:]):
                path = self.root / build_index.INDEX
                path.unlink(missing_ok=True) if text is None else path.write_text(text)
                build_index.update_index(self.data, [fn], self.root)
                self.assertEqual(path.read_text(), full)

    def test_a_refused_record_does_not_stop_the_others_of_its_batch(self):
        built = []

        def build(root, task, ci_run, out):
            if task == 'bad':
                raise ValueError('refused')
            built.append((task, ci_run))
        with mock.patch.object(record, 'build_match_record', build), mock.patch.object(record.sys, 'stderr'):
            record.build_match_records(self.root, [['a', 1], ['bad', 2], ['c', 3]], self.root)
        self.assertEqual(built, [('a', 1), ('c', 3)])

    def test_a_published_function_is_recorded_whatever_this_hosts_function_table_says(self):
        self.data['functions'].remove(self.fn)
        self.save()
        build_index.write_index(self.data, self.root)
        self.publish(self.fn['rva'])
        for name, rows in (('no row', []), ('other size', [{'rva': self.fn['rva'], 'kind': 'ordinary', 'size': 999}])):
            table = self.root / '.local/analysis/functions.jsonl'
            self.write('.local/analysis/functions.jsonl', ''.join(json.dumps(r) + '\n' for r in rows))
            with self.subTest(name), mock.patch.dict('os.environ', {'SR_FUNCTION_TABLE': str(table)}), \
                    mock.patch.object(claimable, 'load_table', wraps=claimable.load_table) as read:
                self.save()
                self.assertEqual(self.apply()['recorded'], [self.fn['rva']])
                read.assert_not_called()

    def test_an_unpublished_function_is_still_refused(self):
        self.data['functions'].remove(self.fn)
        self.save()
        self.publish(0x7777)
        before = (self.root / 'data/progress.json').read_bytes()
        out = self.apply()
        self.assertEqual((out['recorded'], out['refused']), ([], {self.fn['rva']: 'not in inventory'}))
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), before)

    def test_claim_time_function_refuses_overlapping_inventory_range(self):
        self.data['functions'].remove(self.fn)
        neighbor = self.data['functions'][0]
        neighbor['rva'] = self.fn['rva'] - 16
        neighbor['size'] = 17
        self.save()
        build_index.write_index(self.data, self.root)
        self.publish(self.fn['rva'])
        before = (self.root / 'data/progress.json').read_bytes()

        out = self.apply()
        self.assertEqual(out['recorded'], [])
        self.assertEqual(out['refused'], {self.fn['rva']: 'overlaps an inventory function range'})
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), before)
        self.assertFalse(record_store.is_file(self.root / REVIEW))

        neighbor['size'] = 16
        self.save()
        self.assertEqual(self.apply()['recorded'], [self.fn['rva']])

    def test_claim_time_function_refuses_overlap_with_an_entry_added_in_the_same_batch(self):
        self.data['functions'].remove(self.fn)
        self.save()
        start = self.fn['rva']
        self.publish(start, start + 1)

        out = self.apply([start, start + 1])
        self.assertEqual(out['recorded'], [start])
        self.assertEqual(out['refused'], {start + 1: 'overlaps an inventory function range'})

    def test_a_refused_claim_time_function_adds_no_entry(self):
        self.data['functions'].remove(self.fn)
        self.save()
        self.publish(self.fn['rva'])
        self.write('reconstruction/synthetic/SyntheticSum.h', 'int SyntheticAddOne(int);\nint drift;\n')
        before = (self.root / 'data/progress.json').read_bytes()
        out = self.apply()
        self.assertEqual(out['recorded'], [])
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), before)

    def test_second_run_is_a_no_op(self):
        self.apply()
        snapshot = (self.root / 'data/progress.json').read_bytes()
        again = self.apply()
        self.assertEqual(again['recorded'], [])
        self.assertEqual(again['refused'][self.fn['rva']], 'already matched')
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), snapshot)


    def test_files_that_vanish_before_folding_are_an_error_not_a_commit_without_records(self):
        real = record_store.fold

        def wiped(root, names):
            for name in names:
                (Path(root) / name).unlink(missing_ok=True)  # another run cleaned the untracked records away
            return real(root, names)
        with mock.patch.object(record_store, 'fold', wiped):
            with self.assertRaises(RuntimeError):
                self.apply()

    def test_a_record_pointing_at_an_immutable_unit_map_carries_the_map_and_its_history(self):
        import symbol_map
        from test_match_gate import MAP
        smap = json.loads((self.root / MAP).read_text())
        blob = symbol_map.serialize(smap)
        name = f'reports/synthetic-fixture/unit-symbols/{record.hashlib.sha256(blob).hexdigest()}.json'
        symbol_map.create(self.root, name, smap)
        pinned = record.hashlib.sha256((self.root / name).read_bytes()).hexdigest()
        self.record['symbol_map'] = {'path': name, 'sha256': pinned}
        for run in self.record['runs']:
            run['report']['symbol_map_sha256'] = pinned
        self.save_record(keep_build=True)
        with mock.patch.object(record_store, 'FOLD_AT', 1):
            out = self.apply()
        self.assertEqual(out['recorded'], [self.fn['rva']])
        # Records and unit maps are committed as shards; the map and its history share one.
        self.assertIn('reports/synthetic-fixture/packs/sym-' + name.rsplit('/', 1)[1][:2] + '.xz', out['files'])
        self.assertTrue(record_store.is_file(self.root / name))
        self.assertTrue(record_store.is_file(self.root / symbol_map.history_name(name)))
        self.assertNotIn(MAP, out['files'])

    def test_grown_unit_rebinds_an_already_matched_function_and_a_failure_restores_it(self):
        self.apply()
        # A later stacked PR grows the unit: the digest changes, the old approval is stale.
        old_review = record_store.read_bytes(self.root / REVIEW)
        self.write('reconstruction/synthetic/SyntheticSum.h', 'int SyntheticAddOne(int);\n')
        self.assertEqual(self.apply()['refused'][self.fn['rva']], 'already matched')
        self.assertEqual(record_store.read_bytes(self.root / REVIEW), old_review)


class PushRetryTests(unittest.TestCase):
    def test_permanent_remote_rejection_reports_the_git_error_without_retrying(self):
        from unittest import mock

        def git(root, *args, **kwargs):
            if args[0] == 'push':
                return subprocess.CompletedProcess(
                    args, 1, '!\tHEAD:refs/heads/main\t[remote rejected] (protected branch)\nDone\n',
                    'error: failed to push some refs\n')
            return subprocess.CompletedProcess(args, 0, '', '')

        with (mock.patch.object(record, 'apply', return_value={'recorded': [1], 'files': ['h']}),
              mock.patch.object(record, 'git', side_effect=git) as commands):
            with self.assertRaisesRegex(RuntimeError, r'git push exited 1: .*protected branch'):
                record.record_and_push(Path('.'), 'x', [1], b'', 'Record', model='m', task_id='t')
        self.assertEqual([call.args[1] for call in commands.call_args_list], ['add', 'commit', 'push'])

    def test_non_fast_forward_is_fetched_rebased_and_pushed(self):
        with tempfile.TemporaryDirectory() as tmp:
            tmp = Path(tmp)
            def g(cwd, *a):
                return subprocess.run(['git', '-C', str(cwd), *a], check=True, capture_output=True, text=True).stdout
            subprocess.run(['git', 'init', '-q', '--bare', '-b', 'main', str(tmp / 'o.git')], check=True)
            for name in ('a', 'b'):
                subprocess.run(['git', 'clone', '-q', str(tmp / 'o.git'), str(tmp / name)], check=True, capture_output=True)
                g(tmp / name, 'config', 'user.email', 't@example.invalid')
                g(tmp / name, 'config', 'user.name', 't')
            (tmp / 'a/f').write_text('1\n')
            g(tmp / 'a', 'add', 'f'); g(tmp / 'a', 'commit', '-qm', 'base'); g(tmp / 'a', 'push', '-q', 'origin', 'HEAD:main')
            g(tmp / 'b', 'pull', '-q', 'origin', 'main')
            (tmp / 'a/g').write_text('x\n')
            g(tmp / 'a', 'add', 'g'); g(tmp / 'a', 'commit', '-qm', 'race'); g(tmp / 'a', 'push', '-q', 'origin', 'HEAD:main')
            calls = []
            def fake(root, *a, **k):
                calls.append(1)
                (Path(root) / 'h').write_text('rec\n')
                return {'recorded': [1], 'refused': {}, 'files': ['h']}
            real = record.apply
            record.apply = fake
            try:
                out = record.record_and_push(tmp / 'b', 'x', [1], b'', 'Record', model='m', task_id='t')
            finally:
                record.apply = real
            self.assertTrue(out['pushed'])
            self.assertEqual(g(tmp / 'o.git', 'log', '--format=%s', 'main').split(), ['Record', 'race', 'base'])
            self.assertEqual(len(calls), 1)


if __name__ == '__main__':
    unittest.main()


class CarriedRecordTests(GateFixture, unittest.TestCase):
    """A record whose unit changed only in comments moves to the new text with its runs unchanged."""

    def setUp(self):
        super().setUp()
        (self.root / REVIEW).unlink()
        # The runs embed the v1 digest of the text they compared; the record's own digest is the v2 one.
        old = self.record['source']['digest']
        self.record['source'].update(digest_method=DIGEST_METHOD, digest=tu_digest(self.root, [CPP, HDR], DIGEST_METHOD),
                                     run_digest=old, run_digest_method='tu-sha256-v1')
        self.save_record()
        self.write('data/progress.json', json.dumps(self.data))
        self.write('builds/target.json', json.dumps(self.target))
        self.out = self.root / 'out'

    def carry(self):
        return record.build_carried_record(self.root, 'synthetic-fixture', self.fn['rva'], self.out, 'carried note')

    def test_a_provenance_only_edit_gives_a_record_the_validator_accepts_with_the_old_runs(self):
        old = json.loads(record_store.read_text((self.root / RECORD)))
        self.write(HDR, '// SyntheticAddOne: OBSERVED; confirmed in the table\nint SyntheticAddOne(int);\n')
        made = self.carry()
        new = json.loads(made.read_text())
        self.assertEqual(new['runs'], old['runs'])
        self.assertEqual(new['source']['run_digest'], old['source']['run_digest'])
        self.assertEqual(new['source']['digest'], tu_digest(self.root, [CPP, HDR], DIGEST_METHOD))
        self.assertNotEqual(new['source']['digest'], old['source']['digest'])
        self.assertEqual(new['notes'], old['notes'] + ['carried note'])
        self.assertFalse(list((self.root / 'reports/synthetic-fixture').glob('.pr-*')))

    def test_a_record_that_binds_its_runs_to_the_current_digest_cannot_be_carried(self):
        self.record['source'].pop('run_digest')
        self.record['source'].pop('run_digest_method')
        self.save_record()
        with self.assertRaisesRegex(ValueError, 'cannot carry'):
            self.carry()

    def test_a_function_without_an_accepted_record_has_nothing_to_carry(self):
        self.fn['status'] = 'mapped'
        self.write('data/progress.json', json.dumps(self.data))
        with self.assertRaisesRegex(ValueError, 'accepted function'):
            self.carry()

    def test_a_changed_unit_closure_is_refused(self):
        self.write(CPP, '#include "SyntheticSum.h"\n#include "Extra.h"\nint SyntheticSum(int* p) { return SyntheticAddOne(*p); }\n')
        self.write('reconstruction/synthetic/Extra.h', '// extra\n')
        with self.assertRaisesRegex(ValueError, 'translation unit changed'):
            self.carry()

    def carry_edited(self):
        """The accepted review bound the text the runs compared; a comment-only edit then moves the record."""
        self.save_review()
        self.write('reconstruction/synthetic/SyntheticSum.h',
                   '// SyntheticAddOne: OBSERVED; confirmed in the table\nint SyntheticAddOne(int);\n')
        self.carry()

    def record_carried(self):
        return record.apply(self.root, 'synthetic-fixture', [self.fn['rva']], BLOB, model='gpt-6.1-terra',
                            task_id='pr-bot-482-abcd', records=self.out)

    def test_a_carried_function_is_recorded_at_the_new_digest_not_refused_as_already_matched(self):
        self.carry_edited()
        out = self.record_carried()
        self.assertEqual((out['recorded'], out['refused']), ([self.fn['rva']], {}))
        new = json.loads(record_store.read_text((self.root / RECORD)))
        self.assertEqual(new['source']['digest'], tu_digest(self.root, [CPP, HDR], DIGEST_METHOD))
        self.assertIn(RECORD, out['files'])
        review = json.loads(record_store.read_text((self.root / REVIEW)))
        self.assertEqual(review['source_digest'], new['source']['digest'])
        validate(json.loads((self.root / 'data/progress.json').read_text()), self.target, self.root)

    def recorded_again(self, held, **kw):
        """The record written when a PR outdates an accepted function that `held` credits."""
        self.carry_edited()
        for path in Path(self.out).rglob('*.json'):  # the comparator's record names nobody
            row = json.loads(path.read_text())
            for key in ('submitter', 'matchers', 'drafter_model'):
                row.pop(key, None)
            path.write_text(json.dumps(row))
        report = self.root / RECORD
        row = json.loads(record_store.read_text(report))
        for key in ('submitter', 'matchers', 'drafter_model'):
            row.pop(key, None)
        report.write_text(json.dumps({**row, **held}))
        out = record.apply(self.root, 'synthetic-fixture', [self.fn['rva']], BLOB, model='gpt-6.1-terra',
                           task_id='pr-bot-482-abcd', records=self.out, **kw)
        self.assertEqual((out['recorded'], out['refused']), ([self.fn['rva']], {}))
        data = json.loads((self.root / 'data/progress.json').read_text())
        validate(data, self.target, self.root)
        stored = json.loads(record_store.read_text(report))
        return stored, build_leaderboard.credit(data['functions'][0], stored, self.root)

    def test_a_header_change_leaves_the_credit_with_who_wrote_the_function(self):
        stored, credit = self.recorded_again({'submitter': 'writer', 'drafter_model': 'claude-opus-5-5'}, author='Header',
                                             drafter='gpt-6.2-sol', untouched={self.fn['rva']})
        self.assertEqual(credit, {'@writer'})
        self.assertEqual((stored['submitter'], stored['drafter_model']), ('writer', 'claude-opus-5-5'))

    def test_a_header_change_keeps_every_matcher_as_it_was(self):
        rows = [{'handle': 'one', 'model': 'none'}, {'handle': 'two'}]
        stored, credit = self.recorded_again({'submitter': 'one', 'matchers': rows}, author='header',
                                             untouched={self.fn['rva']})
        self.assertEqual((stored['matchers'], credit), (rows, {'@one', '@two'}))

    def test_a_header_change_gives_no_credit_for_a_function_nobody_is_credited_for(self):
        stored, credit = self.recorded_again({}, author='header', untouched={self.fn['rva']})
        self.assertNotIn('submitter', stored)
        self.assertFalse([name for name in credit if name.startswith('@')])

    def test_changed_code_credits_both(self):
        stored, credit = self.recorded_again({'submitter': 'writer'}, author='Editor')
        self.assertEqual((stored['submitter'], credit), ('editor', {'@editor', '@writer'}))

    def test_changed_code_keeps_every_earlier_matcher_and_lists_nobody_twice(self):
        stored, credit = self.recorded_again({'submitter': 'one', 'matchers': [{'handle': 'one'}, {'handle': 'Editor'}]},
                                             author='editor')
        self.assertEqual((len(stored['matchers']), credit), (2, {'@editor', '@one'}))

    def test_a_record_written_without_an_author_keeps_the_credit(self):
        stored, credit = self.recorded_again({'submitter': 'writer'})
        self.assertEqual(credit, {'@writer'})

    def test_an_unreadable_old_record_does_not_wipe_the_credit(self):
        new = {'submitter': 'bob'}
        record.keep_credit(new, {}, True)
        self.assertEqual(new, {'submitter': 'bob'})

    def test_a_record_written_without_an_author_keeps_a_matcher_listed_alone(self):
        stored, credit = self.recorded_again({'matchers': [{'handle': 'writer'}]})
        self.assertEqual(credit, {'@writer'})

    def test_a_carried_function_recorded_twice_is_a_no_op_the_second_time(self):
        self.carry_edited()
        self.record_carried()
        again = self.record_carried()
        self.assertEqual(again['recorded'], [])
        self.assertEqual(again['refused'][self.fn['rva']], 'already matched')

    def test_a_record_that_did_not_move_is_still_already_matched(self):
        self.save_review()
        self.carry()
        out = self.record_carried()
        self.assertEqual((out['recorded'], out['refused']), ([], {self.fn['rva']: 'already matched'}))
