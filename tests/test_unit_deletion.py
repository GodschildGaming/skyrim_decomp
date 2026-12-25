"""Deleting a reconstruction unit: allowed unless it would orphan an accepted function's record."""
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import ci_target_hash_check as ci
import pr_bot
import progress_io
import record_store
import unit_deletion
from test_pr_bot import FakeBot, PR

DIR = 'reconstruction/skyrim_shared/forms'
OLD, NEW = f'{DIR}/Old_1.cpp', f'{DIR}/New_1.cpp'
# Header line form the rva_headers claim parser reads.
HEADER = '// RVA 0x{rva:x}, 7 bytes\n'


def functions(accepted):
    return [dict(rva=r, status='matched', report=f'reports/{r:x}.json', name='A::f') for r in accepted]


def make_tree(root, bound):
    """{rva: compiled unit} records, one OLD unit declaring 0x100 and 0x200, plus a NEW unit."""
    for sub in ('data', 'reports', DIR):
        (root / sub).mkdir(parents=True, exist_ok=True)
    for r, compiled in bound.items():
        (root / f'reports/{r:x}.json').write_text(json.dumps({'source': {'compiled': compiled}}))
    (root / 'data/progress.json').write_text(json.dumps({'functions': functions(bound)}))
    (root / OLD).write_text(HEADER.format(rva=0x100) + 'void f();\n' + HEADER.format(rva=0x200) + 'void g();\n')
    (root / OLD.replace('.cpp', '.h')).write_text(HEADER.format(rva=0x100))
    (root / NEW).write_text(HEADER.format(rva=0x100) + 'void f();\n')


class ProblemsTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)

    def check(self, bound, deleted=(OLD, OLD.replace('.cpp', '.h')), keep_new=True):
        shutil.rmtree(self.root)
        self.root.mkdir()
        make_tree(self.root, bound)
        base = {n: (self.root / n).read_text() for n in (OLD, OLD.replace('.cpp', '.h'))}
        for n in deleted:
            (self.root / n).unlink()
        if not keep_new:
            (self.root / NEW).unlink()
        return unit_deletion.problems(self.root, deleted, base.get, lambda n: (self.root / n).is_file())

    def test_functions_bound_to_another_existing_unit_or_unaccepted_may_go(self):
        self.assertEqual(self.check({0x100: NEW}), [])  # 0x200 is not accepted at all
        self.assertEqual(self.check({}), [])

    def test_a_record_binding_the_deleted_unit_is_refused_with_the_function_named(self):
        found = self.check({0x100: NEW, 0x200: OLD})
        self.assertEqual(len(found), 1)
        self.assertIn('0x200', found[0])
        self.assertIn('orphan', found[0])

    def test_a_function_bound_to_a_unit_that_is_gone_is_refused(self):
        found = self.check({0x100: NEW}, keep_new=False)
        self.assertEqual(len(found), 1)
        self.assertIn('does not exist', found[0])

    def test_no_deletion_is_no_problem(self):
        make_tree(self.root, {0x100: OLD})
        self.assertEqual(unit_deletion.problems(self.root, [], lambda n: None, lambda n: True), [])


BUILD = 'sse-steam-1-7-104'


def store_packed(root, rows):
    """An inventory and records for `rows`, {rva: (status, compiled unit)}, with every record in a shard."""
    build = root / 'reports' / BUILD
    build.mkdir(parents=True, exist_ok=True)
    (root / 'data').mkdir(exist_ok=True)
    functions = []
    for rva, (status, compiled) in rows.items():
        report = f'reports/{BUILD}/0x{rva:x}.json'
        (root / report).write_text(json.dumps({'source': {'compiled': compiled}}))
        functions.append(dict(id=f'{BUILD}-0x{rva:x}', build_id=BUILD, rva=rva, size=7, status=status, name='A::f',
                              name_origin='GUESS', owner='someone', evidence=report, report=report))
    record_store.pack_build(build)
    assert not list(build.glob('*.json'))
    progress_io.write(root / 'data/progress.json',
                      dict(functions=functions, target_build_id=BUILD, updated_at='2026-01-01T00:00:00Z'))


class PackedRecordTests(unittest.TestCase):
    """Records as main stores them: in shards, with no loose file to open."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)

    def tree(self, rows):
        """`rows` is {rva: (status, compiled unit)}."""
        store_packed(self.root, rows)

    def problems(self, *deleted):
        return unit_deletion.problems(self.root, deleted, lambda n: None, lambda n: n == NEW)

    def test_a_packed_record_of_an_accepted_function_protects_its_unit(self):
        self.tree({0x100: ('matched', OLD), 0x200: ('matched', NEW)})
        found = self.problems(OLD)
        self.assertEqual(len(found), 1)
        self.assertIn('accepted function 0x100', found[0])

    def test_an_old_record_of_an_unaccepted_function_is_named_with_the_way_out(self):
        self.tree({0x100: ('mapped', OLD), 0x200: ('mapped', NEW)})
        found = self.problems(OLD)
        self.assertEqual(len(found), 1)
        self.assertIn('unit_deletion.py release 0x100', found[0])

    def test_a_record_that_cannot_be_read_is_not_taken_as_safe(self):
        self.tree({0x100: ('matched', OLD)})
        record_store.remove(self.root / f'reports/{BUILD}/0x100.json')
        self.assertIn('could not be read', self.problems(OLD)[0])

    def test_a_damaged_shard_counts_as_unreadable(self):
        self.tree({0x100: ('matched', OLD)})
        (self.root / f'reports/{BUILD}/packs/match-000.xz').write_bytes(b'not xz')
        self.assertIn('could not be read', self.problems(OLD)[0])

    def test_release_drops_the_record_and_the_unit_may_go(self):
        self.tree({0x100: ('mapped', OLD), 0x200: ('matched', NEW)})
        changed = unit_deletion.release(self.root, [0x100])
        self.assertEqual(changed, ['data/progress.json', f'reports/{BUILD}/packs/match-000.xz'])
        freed, kept = progress_io.load(self.root / 'data/progress.json')['functions']
        self.assertEqual((freed['rva'], freed['size'], freed['status'], freed['name']), (0x100, 7, 'mapped', 'Function100'))
        self.assertNotIn('report', freed)
        self.assertFalse(freed['evidence'].startswith('reports/'))
        self.assertEqual((kept['status'], kept['report']), ('matched', f'reports/{BUILD}/0x200.json'))
        self.assertEqual(record_store.names(self.root / 'reports' / BUILD, 'match'), ['0x200.json'])
        self.assertEqual(self.problems(OLD), [])

    def test_release_lists_a_committed_loose_record_and_no_shard_that_never_was(self):
        self.tree({0x100: ('mapped', OLD)})
        build = self.root / 'reports' / BUILD
        record_store.unpack_build(build)

        def git(*args):
            subprocess.run(['git', '-C', str(self.root), *args], check=True, capture_output=True)
        git('init', '-q')
        git('add', '-A')
        changed = unit_deletion.release(self.root, [0x100])
        self.assertEqual(changed, ['data/progress.json', f'reports/{BUILD}/0x100.json'])
        git('add', '--', *changed)

    def test_release_checks_the_index_before_it_changes_anything(self):
        self.tree({0x100: ('mapped', OLD)})
        (self.root / 'reconstruction').mkdir()
        (self.root / 'reconstruction/INDEX.md').write_text('no such line\n')
        before = (self.root / 'data/progress.json').read_bytes()
        with self.assertRaisesRegex(ValueError, 'nothing was changed'):
            unit_deletion.release(self.root, [0x100])
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), before)
        self.assertEqual(record_store.names(self.root / 'reports' / BUILD, 'match'), ['0x100.json'])

    def test_release_refuses_an_accepted_or_unknown_function_and_changes_nothing(self):
        self.tree({0x100: ('mapped', OLD), 0x200: ('matched', NEW)})
        before = (self.root / 'data/progress.json').read_bytes()
        for rva in (0x200, 0x300):
            with self.assertRaises(ValueError):
                unit_deletion.release(self.root, [0x100, rva])
        self.assertEqual((self.root / 'data/progress.json').read_bytes(), before)
        self.assertEqual(sorted(record_store.names(self.root / 'reports' / BUILD, 'match')), ['0x100.json', '0x200.json'])


class PrepareBase(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name) / 'repo'
        self.root.mkdir()
        (self.root / 'builds').mkdir()
        (self.root / 'builds/target.json').write_text(json.dumps({'build_id': 'x'}))

    def git(self, *args):
        return subprocess.run(['git', '-C', str(self.root), '-c', 'user.name=t', '-c', 'user.email=t@t', *args],
                              check=True, capture_output=True).stdout.decode().strip()


class PrepareTests(PrepareBase):
    def prepare(self, bound):
        make_tree(self.root, bound)
        self.git('init', '-q', '-b', 'main')
        self.git('add', '-A')
        self.git('commit', '-qm', 'base')
        base = self.git('rev-parse', 'HEAD')
        self.git('checkout', '-q', '-b', 'pr')
        self.git('rm', '-q', OLD, OLD.replace('.cpp', '.h'))
        self.git('commit', '-qm', 'delete')
        head = self.git('rev-parse', 'HEAD')
        self.git('checkout', '-q', base)
        return ci.prepare(self.root, base, head, Path(self.tmp.name) / 'work')

    def test_a_safe_deletion_prepares_nothing_to_compile(self):
        tree, changed = self.prepare({0x100: NEW})
        self.assertEqual(changed, [])

    def test_a_deletion_that_orphans_a_record_is_refused_with_a_clear_message(self):
        with self.assertRaises(ValueError) as caught:
            self.prepare({0x100: NEW, 0x200: OLD})
        self.assertIn('would orphan an accepted function', str(caught.exception))
        self.assertIn('0x200', str(caught.exception))


class PackedPrepareTests(PrepareBase):
    """The CI job on records stored as main stores them."""

    def start(self, rows):
        """`rows` is {rva: (status, compiled unit)}; leaves the repo on branch `pr`."""
        make_tree(self.root, {})
        store_packed(self.root, rows)
        self.git('init', '-q', '-b', 'main')
        self.commit('base')
        self.git('checkout', '-q', '-b', 'pr')

    def commit(self, message):
        self.git('add', '-A')
        self.git('commit', '-qm', message)
        return self.git('rev-parse', 'HEAD')

    def prepare(self, base=None):
        head = self.commit('pr')
        base = base or self.git('rev-parse', 'main')
        self.git('checkout', '-q', base)
        with mock.patch.object(ci.lint, 'lint_file', lambda *args: []):
            return ci.prepare(self.root, base, head, Path(self.tmp.name) / 'work')[1]

    def remove_old(self):
        for name in (OLD, OLD.replace('.cpp', '.h')):
            (self.root / name).unlink()

    def test_the_refusal_names_the_function_and_is_reported(self):
        self.start({0x200: ('matched', OLD)})
        self.remove_old()
        with self.assertRaises(ci.DeletionRefused) as caught:
            self.prepare()
        self.assertIn('0x200', str(caught.exception))

    def test_the_job_prints_the_reason(self):
        self.start({0x200: ('mapped', OLD)})
        self.remove_old()
        head, base = self.commit('pr'), self.git('rev-parse', 'main')
        out = Path(self.tmp.name) / 'intake.json'
        with mock.patch.object(ci, 'ROOT', self.root), mock.patch('builtins.print'), \
                mock.patch.dict('os.environ', {'GITHUB_STEP_SUMMARY': '', 'GITHUB_OUTPUT': ''}):
            code = ci.main(['prepare', '--base', base, '--head', head, '--work', str(Path(self.tmp.name) / 'work'),
                            '--out', str(out)])
        self.assertEqual(code, 1)
        self.assertIn('unit_deletion.py release 0x200', json.loads(out.read_text())['error'])

    def test_a_pr_that_carries_records_gets_no_exception_for_a_moved_function(self):
        self.start({0x200: ('matched', OLD)})
        self.remove_old()
        (self.root / f'{DIR}/Moved_1.cpp').write_text(HEADER.format(rva=0x200) + 'void g();\n')
        (self.root / 'reconstruction/INDEX.md').write_text('index\n')
        with self.assertRaises(ci.DeletionRefused):
            self.prepare()

    def test_a_function_the_pr_moves_to_another_unit_may_leave_the_old_one(self):
        for status in ('matched', 'mapped'):
            with self.subTest(status):
                self.setUp()
                self.start({0x100: ('matched', NEW), 0x200: (status, OLD)})
                self.remove_old()
                moved = f'{DIR}/Moved_1.cpp'
                (self.root / moved).write_text(HEADER.format(rva=0x200) + 'void g();\n')
                self.assertEqual(self.prepare(), [moved])

    def test_a_replacement_that_main_gained_after_the_branch_was_cut_counts(self):
        self.start({0x100: ('matched', NEW), 0x200: ('matched', f'{DIR}/Late_1.cpp')})
        self.git('checkout', '-q', 'main')
        (self.root / f'{DIR}/Late_1.cpp').write_text(HEADER.format(rva=0x200) + 'void g();\n')
        base = self.commit('late')
        self.git('checkout', '-q', 'pr')
        self.remove_old()
        self.assertEqual(self.prepare(base), [])

    def test_deleting_only_the_header_leaves_the_compiled_file_the_record_names(self):
        self.start({0x200: ('matched', OLD)})
        (self.root / OLD.replace('.cpp', '.h')).unlink()
        self.assertEqual(self.prepare(), [])


class LandingTests(unittest.TestCase):
    """What the bot does right before it merges."""

    def bot(self, status, review):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        bot = FakeBot(Path(tmp.name), files=[{'filename': 'reconstruction/a/B.cpp', 'status': 'added'},
                                             {'filename': OLD, 'status': 'removed'}],
                      review=json.dumps({'leak': 'no', 'functions': {
                          '0x10': {'verdict': 'approve'},
                          '0x20': {'verdict': review, 'ground': 'plausibility', 'why': 'no'}}}))
        bot.tree = Path(tmp.name) / 'tree'
        store_packed(bot.tree, {0x20: (status, OLD)})
        return bot

    def test_a_moved_function_that_was_turned_down_keeps_the_pr_from_deleting_its_unit(self):
        for status in ('matched', 'mapped'):
            with self.subTest(status):
                bot = self.bot(status, 'reject')
                with mock.patch.object(bot, 'land_with_records', return_value=True) as land, \
                        self.assertRaisesRegex(pr_bot.Rejected, 'orphan-record'):
                    bot.process(PR)
                land.assert_not_called()
                self.assertEqual(bot.seen('gh', 'pr', 'merge'), [])
                self.assertIn('0x20', bot.comments[-1]['body'])
                self.assertIn('nothing was merged', bot.comments[-1]['body'])
                self.assertIn('the review did not approve it', bot.comments[-1]['body'])

    def test_a_moved_function_that_was_accepted_may_leave_its_old_unit(self):
        bot = self.bot('matched', 'approve')
        with mock.patch.object(bot, 'land_with_records', return_value=True) as land:
            bot.process(PR)
        land.assert_called_once()

    def test_both_ways_to_merge_ask_whether_the_merge_changes_unreviewed_files(self):
        stop = pr_bot.Rejected('undoes-main', 'would undo V.cpp')
        for answers, attempts in (([stop], 0), ([None, stop], 1)):
            with self.subTest(attempts=attempts):
                bot = self.bot('matched', 'approve')
                with mock.patch.object(bot, 'land_with_records', return_value=False) as land, \
                        mock.patch.object(bot, 'refuse_unreviewed', side_effect=list(answers)) as asked, \
                        self.assertRaisesRegex(pr_bot.Rejected, 'undoes-main'):
                    bot.process(PR)
                self.assertEqual(land.call_count, attempts)
                self.assertEqual([call.args[2] for call in asked.call_args_list], [bot.files] * (attempts + 1))
                self.assertEqual(bot.seen('gh', 'pr', 'merge'), [])
                self.assertIn('would undo V.cpp', bot.comments[-1]['body'])


class CarriedRecordsPrepareTests(PrepareBase):
    """A PR that rebinds records to the unit that stays and carries them, inventory and images beside the deletion."""

    def build(self, rebound):
        make_tree(self.root, {0x100: NEW, 0x200: OLD})
        (self.root / 'reports/x').mkdir(parents=True)
        for r in (0x100, 0x200):
            (self.root / f'reports/{r:x}.json').rename(self.root / f'reports/x/0x{r:x}.json')
        self.write_inventory(OLD)
        self.git('init', '-q', '-b', 'main')
        self.git('add', '-A')
        self.git('commit', '-qm', 'base')
        base = self.git('rev-parse', 'HEAD')
        self.git('checkout', '-q', '-b', 'pr')
        self.git('rm', '-q', OLD, OLD.replace('.cpp', '.h'))
        if rebound:
            (self.root / 'reports/x/0x200.json').write_text(json.dumps({'source': {'compiled': NEW}}))
        (self.root / 'docs').mkdir()
        (self.root / 'docs/progress-map.svg').write_text('<svg/>\n')
        (self.root / 'reconstruction/INDEX.md').write_text('index\n')
        self.git('add', '-A')
        self.git('commit', '-qm', 'rebind')
        head = self.git('rev-parse', 'HEAD')
        self.git('checkout', '-q', base)
        return ci.prepare(self.root, base, head, Path(self.tmp.name) / 'work')

    def write_inventory(self, compiled):
        (self.root / 'data/progress.json').write_text(json.dumps({'functions': [
            dict(rva=r, status='matched', report=f'reports/x/0x{r:x}.json', name='A::f') for r in (0x100, 0x200)]}))

    def test_carried_files_are_ignored_and_records_rebound_in_the_pr_are_not_orphans(self):
        tree, changed = self.build(rebound=True)
        self.assertEqual(changed, [])

    def test_a_record_still_bound_to_the_deleted_unit_is_refused(self):
        with self.assertRaises(ValueError) as caught:
            self.build(rebound=False)
        self.assertIn('would orphan', str(caught.exception))


class ReboundRecordsTests(PrepareBase):
    def test_an_entry_whose_carried_record_binds_another_unit_is_not_requested_from_the_old_unit(self):
        make_tree(self.root, {0x100: OLD, 0x200: OLD})
        (self.root / 'reports/x').mkdir(parents=True)
        self.git('init', '-q', '-b', 'main')
        self.git('add', '-A')
        self.git('commit', '-qm', 'base')
        base = self.git('rev-parse', 'HEAD')
        self.git('checkout', '-q', '-b', 'pr')
        (self.root / 'reports/x/0x200.json').write_text(json.dumps({'source': {'compiled': NEW}}))
        (self.root / 'reports/x/0x300.json').write_text('not json')
        self.git('add', '-A')
        self.git('commit', '-qm', 'rebind')
        head = self.git('rev-parse', 'HEAD')
        moved = ci.rebound_units(self.root, base, head)
        self.assertEqual(moved, {0x200: NEW})
        known = {OLD: [dict(rva=0x100), dict(rva=0x200)], NEW: [dict(rva=0x400)]}
        self.assertEqual(ci.without_rebound(known, moved),
                         {OLD: [dict(rva=0x100)], NEW: [dict(rva=0x400)]})


class IncludeResolutionTests(unittest.TestCase):
    def problems(self, files, deleted):
        with tempfile.TemporaryDirectory() as tmp:
            tree = Path(tmp)
            for name, text in files.items():
                (tree / name).parent.mkdir(parents=True, exist_ok=True)
                (tree / name).write_text(text)
            bot = pr_bot.Bot(root=tree, work=tree / 'w')
            bot.tree = tree
            with mock.patch('unit_deletion.problems', lambda *a, **k: []):
                return bot.deletion_problems('base', [dict(filename=n, status='removed') for n in deleted])

    def test_a_same_named_header_elsewhere_is_not_the_deleted_one(self):
        found = self.problems({'reconstruction/shade/M.h': '// m\n', 'reconstruction/shade/E.h': '#include "M.h"\n'},
                              ['reconstruction/contrib_shade/M.h', 'reconstruction/contrib_shade/M.cpp'])
        self.assertEqual(found, [])

    def test_a_file_that_resolves_to_the_deleted_header_is_reported(self):
        found = self.problems({'reconstruction/a/U.cpp': '#include "contrib_shade/M.h"\n',
                               'reconstruction/contrib_shade/V.h': '#include "M.h"\n'},
                              ['reconstruction/contrib_shade/M.h'])
        self.assertEqual(len(found), 2)
        self.assertTrue(all('still includes the deleted M.h' in f for f in found))


class DeletionLaneTests(unittest.TestCase):
    def test_lane_is_only_removed_unit_files(self):
        gone = [{'filename': OLD, 'status': 'removed'}, {'filename': OLD.replace('.cpp', '.h'), 'status': 'removed'}]
        self.assertTrue(pr_bot.deletion_lane(gone))
        self.assertFalse(pr_bot.deletion_lane([]))
        self.assertFalse(pr_bot.deletion_lane(gone + [{'filename': NEW, 'status': 'modified'}]))
        self.assertFalse(pr_bot.deletion_lane(gone + [{'filename': 'reconstruction/INDEX.md', 'status': 'removed'}]))
        self.assertFalse(pr_bot.deletion_lane([{'filename': OLD, 'status': 'renamed', 'previous_filename': NEW}]))


if __name__ == '__main__':
    unittest.main()
