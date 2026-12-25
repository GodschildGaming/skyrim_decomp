"""tools/vtable_check.py and its two callers, on a synthetic image: no game bytes."""
import io
import json
import os
import struct
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib  # noqa: E402
import pr_bot  # noqa: E402
import vtable_check  # noqa: E402

BASE, SECTION, RAW = 0x140000000, 0x1000, 0x400
RECORD, TABLE, PLAIN = 0x1100, 0x1208, 0x1308  # an RTTI record, the table after its pointer, a table without one


def image_bytes():
    blob = bytearray(RAW + 0x400)
    blob[:2] = b'MZ'
    struct.pack_into('<I', blob, 0x3c, 0x80)
    blob[0x80:0x84] = b'PE\0\0'
    struct.pack_into('<HH', blob, 0x84, 0x8664, 1)
    struct.pack_into('<H', blob, 0x94, 0xf0)          # size of the optional header
    struct.pack_into('<H', blob, 0x98, 0x20b)
    struct.pack_into('<Q', blob, 0x98 + 24, BASE)
    struct.pack_into('<I', blob, 0x98 + 56, 0x10000)  # size of the image
    struct.pack_into('<IIII', blob, 0x98 + 0xf0 + 8, 0x400, SECTION, 0x400, RAW)

    def put(form, rva, value):
        struct.pack_into(form, blob, RAW + rva - SECTION, value)
    put('<I', RECORD, 1)
    put('<I', RECORD + 0x14, RECORD)
    put('<Q', TABLE - 8, BASE + RECORD)
    put('<Q', PLAIN - 8, BASE + RECORD + 0x40)        # points into the image, but at no record
    return bytes(blob)


SYMBOLS = {'??_7Widget@@6B@': {'rva': TABLE, 'size': None}, '?baseTable@@3PAPEBXA': {'rva': TABLE, 'size': None},
           'g_operations': {'rva': TABLE, 'size': None}, 'callbacks': {'rva': PLAIN, 'size': None},
           'tls_slot': {'kind': 'tls', 'size': 4, 'tls_offset': 8}}
UNIT = ['reconstruction/a/B.h', 'reconstruction/a/B.cpp']
HEADER, SOURCE = 'extern const void* g_operations[];\n', '#include "B.h"\nvoid f(B* b) { b->table = g_operations; }\n'


class ImageTests(unittest.TestCase):
    def setUp(self):
        self.image = vtable_check.Image(image_bytes())

    def test_a_table_is_known_by_the_record_before_it(self):
        self.assertTrue(self.image.is_virtual_table(TABLE))
        for rva in (PLAIN, TABLE + 8, RECORD, SECTION, 0, 0x9000):
            with self.subTest(rva=hex(rva)):
                self.assertFalse(self.image.is_virtual_table(rva))

    def test_only_names_the_compiler_did_not_write_are_reported(self):
        self.assertEqual(vtable_check.hand_written(self.image, SYMBOLS), ['baseTable', 'g_operations'])

    def test_a_file_that_is_no_image_is_refused(self):
        with self.assertRaises((ValueError, struct.error)):
            vtable_check.Image(b'MZ' + bytes(200))


class FindingTests(unittest.TestCase):
    def found(self, texts, base, names=('g_operations',)):
        return vtable_check.findings(names, UNIT, texts, base)

    def count(self, line):
        return len(self.found({UNIT[1]: line}, {}))

    def test_a_new_use_counts_and_one_the_file_already_had_does_not(self):
        texts = {UNIT[0]: HEADER, UNIT[1]: SOURCE}
        self.assertEqual(len(self.found(texts, {})), 1)
        self.assertEqual(self.found(texts, dict(texts)), [])
        new_use = self.found(texts, {UNIT[0]: HEADER})
        self.assertEqual(len(new_use), 1)
        self.assertTrue(new_use[0].startswith(UNIT[1] + ': sets up'))

    def test_every_form_of_a_store_counts(self):
        for line in ('b->table = g_operations;', 'b->table = &g_operations[0];', 'b->table = (void*)g_operations;',
                     'b->table = reinterpret_cast<const Table*>(g_operations);', 'B::B() : table(g_operations) {}',
                     'B::B() : table{g_operations} {}', 'b->table = B::g_operations;',
                     'b->table = &B::g_operations[0];', 'b->table = &::g_operations[0];', 'b->table = &(g_operations[0]);',
                     'b->table = (void**)&B::g_operations[0];', 'b->table =\n    g_operations;', 'store(b, g_operations);',
                     'b->table = &ns::B<int>::g_operations;', 'Table t{ 0, &g_operations[0], 1 };',
                     'b->table = derived ? g_operations : other;', '#include <x>\n\nvoid f(B* b) { b->table = g_operations; }',
                     'if (b->table == 0) b->table = g_operations;'):
            with self.subTest(line=line):
                self.assertEqual(self.count(line), 1)

    def test_what_is_no_store_does_not_count(self):
        for line in ('extern const void* g_operations[];', 'extern Table g_operations;', '// g_operations is the table',
                     'if (b->table == g_operations) f();', 'if (g_operations != b->table) f();',
                     'b->g_operations = other;', 'auto f = g_operations[2];', 'say("g_operations");',
                     'if (b->table == &g_operations) f();', 'if (b->table != &g_operations[0]) f();',
                     'if (b->table == B::g_operations) f();', 'if (b->table == (g_operations)) f();',
                     'if (b->table == reinterpret_cast<const void*>(g_operations)) f();',
                     'if (&g_operations[0] == b->table) f();', 'struct B { static const Table g_operations; };',
                     'struct B { public: static const Table g_operations; };',
                     'extern "C" { const void* const g_operations[]; }',
                     '#include <cstdint>\n\nextern char g_operations;', '#pragma once\nextern char g_operations;',
                     'extern "C" char g_operations;', 'extern "C" { extern char g_operations; }',
                     'extern alignas(8) char g_operations;', '__declspec(align(8)) extern char g_operations;',
                     'extern Table other, g_operations, last;', 'using n::g_operations;', 'n = sizeof(g_operations);',
                     'decltype(g_operations) copy;', 'if (g_operations) f();', 'return g_operations;',
                     'if (*b == reinterpret_cast<A<int>*>(&g_operations)) f();', 'x = b->table == g_operations;',
                     'n = g_operations.count;', 'f(g_operations->count);'):
            with self.subTest(line=line):
                self.assertEqual(self.count(line), 0)

    def test_moved_code_is_not_new_and_a_copy_of_it_is(self):
        other = 'reconstruction/a/C.cpp'
        self.assertEqual(self.found({UNIT[1]: SOURCE}, {'reconstruction/old/B.cpp': SOURCE}), [])
        self.assertEqual(self.found({UNIT[1]: SOURCE, other: ''}, {other: SOURCE}), [])
        self.assertEqual(len(self.found({UNIT[1]: SOURCE, other: SOURCE}, {'reconstruction/old/B.cpp': SOURCE})), 1)

    def test_a_table_only_another_unit_stores_is_not_this_units(self):
        self.assertEqual(self.found({UNIT[1]: '', 'reconstruction/a/C.cpp': SOURCE}, {}), [])

    def test_a_name_the_unit_does_not_use_or_only_contains_is_left_out(self):
        self.assertEqual(self.found({UNIT[1]: SOURCE}, {}, ['operations']), [])


class Tree(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        for name, text in zip(UNIT, (HEADER, SOURCE)):
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            (self.root / name).write_text(text)
        self.task = self.root / '.local/tasks/t-0'
        self.task.mkdir(parents=True)
        (self.task / 'symbols.json').write_text(json.dumps({'symbols': SYMBOLS}))
        self.exe = self.root / 'game.exe'
        self.exe.write_bytes(image_bytes())


class BotTests(Tree):
    def setUp(self):
        super().setUp()
        self.bot = pr_bot.Bot(root=ROOT, work=self.root / 'w')
        self.bot.tree = self.root
        self.base = {}
        self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(
            argv, 0 if argv[2] in self.base else 128, self.base.get(argv[2], '').encode(), b'')

    def lines(self, files=None):
        report = self.task / 'attempts/001/0x10/report.json'
        files = files or [{'filename': name, 'status': 'added'} for name in UNIT]
        return self.bot.hand_vtables(vtable_check.Image(image_bytes()), UNIT, [report, None],
                                     lambda: self.bot.pr_sides(files, 'abc'))

    def test_a_table_the_pr_sets_up_by_hand_is_a_finding_whatever_its_name(self):
        lines = self.lines()
        self.assertEqual(len(lines), 1)
        self.assertIn('`g_operations` is bound to one', lines[0])
        self.assertIsNotNone(pr_bot.publishable_finding(lines[0]))

    def test_a_table_that_was_there_at_the_base_is_not(self):
        self.base = {f'abc:{UNIT[0]}': HEADER, f'abc:{UNIT[1]}': SOURCE}
        self.assertEqual(self.lines([{'filename': name, 'status': 'modified'} for name in UNIT]), [])

    def test_a_file_the_pr_leaves_alone_and_a_renamed_one_are_not_its_findings(self):
        self.assertEqual(self.lines([{'filename': UNIT[0], 'status': 'modified'}]), [])
        self.base = {'abc:reconstruction/old/B.cpp': SOURCE}
        renamed = {'filename': UNIT[1], 'status': 'renamed', 'previous_filename': 'reconstruction/old/B.cpp'}
        self.assertEqual(self.lines([renamed]), [])
        added = {'filename': UNIT[1], 'status': 'added'}
        self.assertEqual(len(self.lines([added])), 1)
        self.assertEqual(self.lines([added, {'filename': 'reconstruction/old/B.cpp', 'status': 'removed'}]), [])

    def test_a_task_without_its_symbol_map_is_named_in_the_log(self):
        (self.task / 'symbols.json').unlink()
        with mock.patch('sys.stderr', new_callable=io.StringIO) as log:
            self.assertEqual(self.lines(), [])
        self.assertIn('not checked for t-0', log.getvalue())

    def test_the_image_comes_from_the_verifier_config_or_the_service(self):
        with mock.patch.dict(os.environ, SR_TARGET_IMAGE=str(self.exe)):
            self.assertTrue(self.bot.vtable_image().is_virtual_table(TABLE))
        config = self.root / '.local/verifier/config.json'
        config.parent.mkdir(parents=True)
        config.write_text(json.dumps({'image': str(self.exe)}))
        with mock.patch.dict(os.environ, SR_TARGET_IMAGE=''):
            self.assertTrue(self.bot.vtable_image().is_virtual_table(TABLE))

    def test_without_an_image_the_log_says_the_check_did_not_run(self):
        with mock.patch.dict(os.environ, SR_TARGET_IMAGE=''), \
                mock.patch('sys.stderr', new_callable=io.StringIO) as log:
            self.assertIsNone(self.bot.vtable_image())
        self.assertIn('hand-written virtual tables not checked: no target image is configured', log.getvalue())


class ContributorTests(Tree):
    def setUp(self):
        super().setUp()
        self.git('init', '-q', '-b', 'main')
        self.git('commit', '-q', '--allow-empty', '-m', 'base')
        self.ctx = SimpleNamespace(repo=self.root, run=subprocess.run)
        self.info = {'status': 'ok', 'path': str(self.exe)}
        self.extra = []

    def git(self, *args):
        subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', '-c', 'commit.gpgsign=false', *args],
                       cwd=self.root, check=True, capture_output=True)

    def blockers(self, base='main', files=None):
        with mock.patch.multiple(contrib, resolve_exe=lambda *_: (self.info, 'config'), target_manifest=lambda _repo: {}):
            return contrib.hand_vtable_blockers(self.ctx, self.extra + [(self.task, {'compiled': UNIT[1]})], base,
                                                files or [('M', name) for name in UNIT])

    def test_submit_names_the_table_before_the_pr_is_opened(self):
        found = self.blockers()
        self.assertEqual(len(found), 1)
        self.assertIn('fix: declare the class with its virtual functions', found[0])

    def test_a_table_main_already_sets_up_does_not_stop_a_submit(self):
        self.git('add', 'reconstruction')
        self.git('commit', '-q', '-m', 'unit')
        self.assertEqual(self.blockers(), [])
        moved = self.root / 'reconstruction/a/C.cpp'
        moved.write_text(SOURCE)
        with mock.patch('check_source_digest.fresh_closure', return_value=['reconstruction/a/C.cpp']):
            self.assertEqual(self.blockers(files=[('A', 'reconstruction/a/C.cpp'), ('D', UNIT[1])]), [])
            self.assertEqual(len(self.blockers(files=[('A', 'reconstruction/a/C.cpp')])), 1)

    def test_a_table_added_on_an_earlier_commit_of_the_branch_counts(self):
        self.git('switch', '-q', '-c', 'work')
        self.git('add', 'reconstruction')
        self.git('commit', '-q', '-m', 'unit')
        self.assertEqual(len(self.blockers()), 1)

    def test_a_table_that_main_dropped_after_the_branch_left_is_not_the_branchs(self):
        self.git('add', 'reconstruction')
        self.git('commit', '-q', '-m', 'unit')
        self.git('branch', 'work')
        self.git('rm', '-q', '--cached', *UNIT)
        self.git('commit', '-q', '-m', 'dropped')
        self.git('symbolic-ref', 'HEAD', 'refs/heads/work')
        self.assertEqual(self.blockers(), [])

    def test_one_unreadable_task_does_not_hide_another(self):
        self.extra = [(self.root / '.local/tasks/none', {'compiled': UNIT[1]})]
        self.assertEqual(len(self.blockers()), 1)

    def test_submit_is_not_stopped_when_the_check_cannot_run(self):
        good = self.info
        for self.info in (None, {'status': 'wrong-build', 'path': str(self.exe)}):
            self.assertEqual(self.blockers(), [])
        self.info = good
        self.exe.write_bytes(b'no image')
        self.assertEqual(self.blockers(), [])
        self.exe.write_bytes(image_bytes())
        (self.task / 'symbols.json').unlink()
        self.assertEqual(self.blockers(), [])


if __name__ == '__main__':
    unittest.main()
