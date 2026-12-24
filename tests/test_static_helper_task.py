"""Static initialisers and teardowns on the contributor path: task building, the bot's retry, contrib compare, sheet.

Every object, image and name here is an invented synthetic fixture; no game byte appears.
"""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import types
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier'), str(ROOT / 'tests')]
import bind  # noqa: E402
import compare_internal as ci  # noqa: E402
import contrib  # noqa: E402
import drafter_sheet  # noqa: E402
import pr_bot  # noqa: E402
import static_helper_task as sht  # noqa: E402
import synthetic_pecoff as fx  # noqa: E402
from pecoff import CoffObject  # noqa: E402

HELPER = '??__F?gSynthetic@@3HA@@YAXXZ'
LOCAL = '?SyntheticLocal@@YAXXZ'
# the teardown of a static inside a function, and names close to that form that are not one
LOCAL_STATIC = '??__Fitem@?1??GetSynthetic@@YAPEAHXZ@YAXXZ'
OTHER_FORMS = ('??__Fitem@Other@YAXXZ', '??__Eitem@?1??GetSynthetic@@YAPEAHXZ@YAXXZ', '??__Fitem@?1??GetSynthetic@@YAPEAHXZ@YAHXZ')
RVA = fx.LAYOUT[fx.FUNCTION]
REFERENCES = {fx.CALLEE: fx.LAYOUT[fx.CALLEE], fx.BASE: fx.LAYOUT[fx.BASE], fx.COUNTER: fx.LAYOUT[fx.COUNTER]}
UNIT = 'tests/synthetic/synthetic_sum.cpp'


def helper_object(name=HELPER, **kw):
    return fx.coff_object(function=name, storage=3, **kw)


def task_for(rva=RVA, size=len(fx.CODE)):
    fn = {'rva': hex(rva), 'size': size, 'symbol': '?unbound'}
    return {'task_id': 'synthetic-unit', 'build_id': 'synthetic-fixture', 'compiled': UNIT,
            'recipe': 'reconstruction/recipes/x.json', 'symbols': 'symbols.json', 'functions': [fn]}, fn


def write_hints(directory, **extra):
    directory.mkdir(parents=True, exist_ok=True)
    hints = {name: hex(rva) for name, rva in REFERENCES.items()}
    hints.update(extra)
    (directory / 'bind-hints.json').write_text(json.dumps(hints))


class FindTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.dir = Path(self.tmp.name)

    def find(self, blob, **hint):
        task, fn = task_for()
        write_hints(self.dir, **hint)
        return sht.find(self.dir, self.dir, task, fn, blob)

    def test_the_hinted_helper_is_found_with_a_valid_selector(self):
        symbol, selector = self.find(helper_object(), **{HELPER: hex(RVA)})
        self.assertEqual(symbol, HELPER)
        ci.check_selector(selector)

    def test_a_single_helper_of_the_functions_size_is_found_without_a_hint(self):
        self.assertEqual(self.find(helper_object())[0], HELPER)

    def test_a_static_function_that_is_not_a_helper_stays_refused(self):
        self.assertIsNone(self.find(helper_object(LOCAL), **{LOCAL: hex(RVA)}))
        self.assertIsNone(self.find(helper_object(LOCAL)))

    def test_the_teardown_of_a_static_inside_a_function_is_found(self):
        blob = helper_object(LOCAL_STATIC)
        self.assertEqual(self.find(blob)[0], LOCAL_STATIC)
        symbol, selector = self.find(blob, **{LOCAL_STATIC: hex(RVA)})
        self.assertEqual(symbol, LOCAL_STATIC)
        ci.check_selector(selector)

    def test_a_name_outside_the_two_forms_stays_refused(self):
        for name in OTHER_FORMS:
            with self.subTest(name=name):
                self.assertIsNone(self.find(helper_object(name)))
                self.assertIsNone(self.find(helper_object(name), **{name: hex(RVA)}))

    def test_bind_admits_the_same_names(self):
        for name in (HELPER, LOCAL_STATIC):
            self.assertTrue(bind.admitted_static_helper(CoffObject(helper_object(name)), name), name)
        for name in (LOCAL, *OTHER_FORMS):
            self.assertFalse(bind.admitted_static_helper(CoffObject(helper_object(name)), name), name)
        # the right name on an external function is not a helper either
        self.assertFalse(bind.admitted_static_helper(CoffObject(fx.coff_object(function=LOCAL_STATIC)), LOCAL_STATIC))

    def test_an_external_function_is_not_a_helper(self):
        self.assertIsNone(self.find(fx.coff_object()))

    def test_two_helpers_of_one_size_are_never_guessed(self):
        twin = '??__E?gSynthetic@@3HA@@YAXXZ'
        both = fx.coff_object(function=HELPER, storage=3, extra=((twin, 0, 1, 0x20, 3),))
        self.assertIsNone(self.find(both))

    def test_a_helper_of_another_size_is_not_taken_for_the_function(self):
        task, fn = task_for(size=len(fx.CODE) + 4)
        write_hints(self.dir)
        self.assertIsNone(sht.find(self.dir, self.dir, task, fn, helper_object()))


class BuildTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.dir = Path(self.tmp.name)
        self.args = fx.inputs(obj=helper_object())
        self.revision = fx.sha256(b'synthetic unit digest')
        self.args['task']['source_revision'] = self.args['build_record']['source_revision'] = self.revision

    def build(self, **kw):
        task, fn = task_for()
        write_hints(self.dir / 'orig', **{HELPER: hex(RVA)})
        report = sht.build(ROOT, task, fn, HELPER, self.args['object_bytes'], self.dir / 'helper', self.revision,
                           {}, hints_from=self.dir / 'orig')
        return report, self.dir / 'helper'

    def test_the_helper_becomes_its_own_internal_task_with_scoped_keys(self):
        report, dest = self.build()
        task = json.loads((dest / 'task.json').read_text())
        self.assertEqual(task['task_schema'], 2)
        self.assertEqual([f['symbol'] for f in task['functions']], [HELPER])
        self.assertEqual(task['functions'][0]['internal_selector'], report['selector'])
        smap = json.loads((dest / 'symbols.json').read_text())['symbols']
        self.assertEqual(smap[report['map_key']]['rva'], RVA)
        self.assertNotIn(HELPER, smap)
        self.assertEqual({k: v['rva'] for k, v in smap.items() if k in REFERENCES}, REFERENCES)

    def test_the_scoped_map_makes_the_internal_comparator_pass(self):
        report, dest = self.build()
        obj = self.args['object_bytes']
        task = dict(self.args['task'], symbol=HELPER, task_schema=2, internal_identity=ci.make_identity(
            obj, HELPER, report['selector'], self.revision, self.args['task']['source_path']))
        got = ci.compare(task, self.args['manifest'], self.args['recipe_bytes'], self.args['build_record'], obj,
                         self.args['image_bytes'], (dest / 'symbols.json').read_bytes())
        self.assertEqual(got['result'], 'pass', got['detail'])

    def test_the_teardown_of_a_static_inside_a_function_compares(self):
        obj = helper_object(LOCAL_STATIC)
        args = fx.inputs(obj=obj)
        args['task']['source_revision'] = args['build_record']['source_revision'] = self.revision
        task, fn = task_for()
        write_hints(self.dir / 'orig', **{LOCAL_STATIC: hex(RVA)})
        report = sht.build(ROOT, task, fn, LOCAL_STATIC, obj, self.dir / 'local', self.revision, {},
                           hints_from=self.dir / 'orig')
        args['task'].update(symbol=LOCAL_STATIC, task_schema=2, internal_identity=ci.make_identity(
            obj, LOCAL_STATIC, report['selector'], self.revision, args['task']['source_path']))
        got = ci.compare(args['task'], args['manifest'], args['recipe_bytes'], args['build_record'], obj,
                         args['image_bytes'], (self.dir / 'local/symbols.json').read_bytes())
        self.assertEqual(got['result'], 'pass', got['detail'])

    def test_the_private_map_is_published_as_an_immutable_unit_map_for_the_record(self):
        report, dest = self.build()
        root = self.dir / 'tree'
        root.mkdir()
        frozen = sht.freeze_map(root, dest)
        self.assertTrue(frozen['symbols'].startswith('reports/synthetic-fixture/unit-symbols/'))
        published = json.loads((root / frozen['symbols']).read_text())
        self.assertEqual(published['symbols'][report['map_key']]['rva'], RVA)
        self.assertEqual(sht.freeze_map(root, dest)['symbols'], frozen['symbols'])

    def test_a_static_symbol_that_is_not_a_helper_is_refused(self):
        task, fn = task_for()
        with self.assertRaises(ValueError):
            sht.build(ROOT, task, fn, LOCAL, helper_object(LOCAL), self.dir / 'x', self.revision, {})

    def test_binding_never_changes_the_compared_object(self):
        blob = self.args['object_bytes']
        flipped = CoffObject(sht.as_external(blob, next(s.index for s in CoffObject(blob).symbols.values()
                                                        if s.name == HELPER)))
        self.assertEqual(next(s.storage for s in flipped.symbols.values() if s.name == HELPER), 2)
        self.assertEqual(next(s.storage for s in CoffObject(blob).symbols.values() if s.name == HELPER), 3)


class FrameHandlerTests(unittest.TestCase):
    """A helper with a C++ exception frame gets the frame handler's address from the build's committed symbol map."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.dir = Path(self.tmp.name)
        unit = fx.Unit()
        fx.packed_parent(unit, HELPER, fx.LEAF_FUNCLET)
        unit.symbols = [(name, value, section, kind, 3 if name == HELPER else storage)
                        for name, value, section, kind, storage in unit.symbols]
        self.args = fx.unit_inputs(unit, HELPER, fx.image_externals())
        self.revision = fx.sha256(b'synthetic unit digest')
        self.args['task']['source_revision'] = self.args['build_record']['source_revision'] = self.revision
        self.task, self.fn = task_for(self.args['task']['rva'], self.args['task']['size'])
        write_hints(self.dir / 'orig', **{HELPER: self.fn['rva']})

    def commit_table(self, symbols):
        path = self.dir / 'reports/synthetic-fixture/symbol-map.json'
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(json.dumps({'schema': 1, 'build_id': 'synthetic-fixture', 'symbols': symbols, 'folds': []}))

    def compare(self, handler_rva):
        self.commit_table({'__CxxFrameHandler3': {'rva': handler_rva, 'size': None}, 'unrelated': {'rva': 1, 'size': None}})
        obj = self.args['object_bytes']
        report = sht.build(self.dir, self.task, self.fn, HELPER, obj, self.dir / 'helper', self.revision, {},
                           hints_from=self.dir / 'orig')
        smap = (self.dir / 'helper/symbols.json').read_bytes()
        self.assertEqual(json.loads(smap)['symbols']['__CxxFrameHandler3'], {'rva': handler_rva, 'size': None})
        self.assertNotIn('unrelated', json.loads(smap)['symbols'])
        task = dict(self.args['task'], task_schema=2, internal_identity=ci.make_identity(
            obj, HELPER, report['selector'], self.revision, self.args['task']['source_path']))
        return ci.compare(task, self.args['manifest'], self.args['recipe_bytes'], self.args['build_record'], obj,
                          self.args['image_bytes'], smap)

    def test_the_handler_comes_from_the_committed_table(self):
        got = self.compare(fx.HANDLER_THUNKS['__CxxFrameHandler3'])
        self.assertEqual(got['result'], 'pass', got['detail'])
        self.assertEqual(got['coverage']['eh']['handlers'], {'__CxxFrameHandler3': 1})

    def test_the_comparator_still_checks_the_handler(self):
        self.assertEqual(self.compare(fx.OTHER_THUNK)['reason'], 'eh-handler-mismatch')

    def test_a_table_without_the_handler_stops_the_compare(self):
        path = self.dir / 'candidate.obj'
        path.write_bytes(self.args['object_bytes'])
        ctx = types.SimpleNamespace(env={}, local=self.dir)
        for symbols in (None, {}):
            if symbols is not None:
                self.commit_table(symbols)
            with self.subTest(symbols=symbols), mock.patch.object(contrib, 'find_objdump', return_value=None), \
                    self.assertRaisesRegex(KeyError, 'symbol-map.json does not name __CxxFrameHandler3'):
                contrib.static_helper_inputs(ctx, self.dir, self.dir / 'orig', self.task, self.fn,
                                             {'object': path, 'digest': self.revision}, self.dir / 'image.exe', self.dir)


class ContribCompareTests(unittest.TestCase):
    """compare_function routes a helper through the internal comparator and every other function as before."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.dir = Path(self.tmp.name)

    def compare(self, blob, name, hint):
        task, fn = task_for()
        tdir, fdir = self.dir / 'task', self.dir / 'run'
        tdir.mkdir(exist_ok=True)
        fdir.mkdir(exist_ok=True)
        write_hints(tdir, **hint)
        (tdir / 'symbols.json').write_text('{}')
        obj = self.dir / 'candidate.obj'
        obj.write_bytes(blob)
        built = {'object': obj, 'digest': 'a' * 40, 'recipe_sha256': 'b' * 64, 'build_record': self.dir / 'br.json'}
        ctx = types.SimpleNamespace(env={}, local=self.dir)
        written = {}

        def run(task_file, *_a, **_k):
            written.update(json.loads(Path(task_file).read_text()))
            (fdir / 'report.json').write_text(json.dumps({'result': 'pass'}))
        with mock.patch.object(contrib, 'find_objdump', return_value=None), \
                mock.patch('verify_function.run', run), \
                mock.patch.object(contrib, 'invocation_diagnostics', return_value=self.dir / 'diag.json'):
            contrib.compare_function(ctx, ROOT, tdir, dict(task, task_id='t'), fn, built, 'reconstruction/recipes/x.json',
                                     self.dir / 'image.exe', {'image_sha256': '0' * 64}, fdir)
        return written, fdir

    def test_a_hinted_teardown_goes_to_the_internal_comparator(self):
        written, fdir = self.compare(helper_object(), HELPER, {HELPER: hex(RVA)})
        self.assertEqual(written['verify_task_schema'], 2)
        self.assertEqual(written['task']['symbol'], HELPER)
        self.assertEqual(written['task']['internal_identity']['source_path'], UNIT)
        self.assertEqual(Path(written['symbols']), fdir / 'static-helper/symbols.json')

    def test_the_teardown_of_a_static_inside_a_function_goes_to_the_internal_comparator(self):
        written, _ = self.compare(helper_object(LOCAL_STATIC), LOCAL_STATIC, {LOCAL_STATIC: hex(RVA)})
        self.assertEqual(written['verify_task_schema'], 2)
        self.assertEqual(written['task']['symbol'], LOCAL_STATIC)

    def test_a_non_helper_static_keeps_the_external_path(self):
        written, _ = self.compare(helper_object(LOCAL), LOCAL, {LOCAL: hex(RVA)})
        self.assertEqual(written['verify_task_schema'], 1)
        self.assertNotIn('internal_identity', written['task'])

    def test_an_external_function_keeps_the_external_path(self):
        written, _ = self.compare(fx.coff_object(), fx.FUNCTION, {})
        self.assertEqual(written['verify_task_schema'], 1)

    def test_the_size_of_a_helper_is_shown(self):
        path = self.dir / 'o.obj'
        path.write_bytes(helper_object())
        self.assertIsNone(contrib.candidate_size(path, HELPER))
        self.assertEqual(contrib.candidate_size(path, HELPER, internal=True), len(fx.CODE))


class LocalDirCompareTests(unittest.TestCase):
    """The shared-storage compare path (a worktree or SR_LOCAL_DIR) picks the engine from the task file."""

    def test_an_internal_task_file_is_compared_by_the_internal_comparator(self):
        args = fx.inputs(obj=helper_object())
        revision = fx.sha256(b'synthetic unit digest')
        args['task']['source_revision'] = args['build_record']['source_revision'] = revision
        with tempfile.TemporaryDirectory(dir=ROOT / '.local' if (ROOT / '.local').is_dir() else None) as tmp:
            root = Path(tmp)
            task, fn = task_for()
            write_hints(root / 'orig', **{HELPER: hex(RVA)})
            report = sht.build(ROOT, task, fn, HELPER, args['object_bytes'], root / 'helper', revision, {},
                               hints_from=root / 'orig')
            args['task'].update(symbol=HELPER, task_schema=2, internal_identity=ci.make_identity(
                args['object_bytes'], HELPER, report['selector'], revision, args['task']['source_path']))
            files = {'manifest.json': args['manifest'], 'build.json': args['build_record'],
                     'task-file.json': {'verify_task_schema': 2, 'task': args['task'], 'recipe': str(root / 'recipe.json'),
                                        'symbols': str(root / 'helper/symbols.json'),
                                        'manifest': str(root / 'manifest.json')}}
            for name, data in files.items():
                (root / name).write_text(json.dumps(data))
            (root / 'recipe.json').write_bytes(args['recipe_bytes'])
            (root / 'image.exe').write_bytes(args['image_bytes'])
            (root / 'candidate.obj').write_bytes(args['object_bytes'])
            built = {'object': root / 'candidate.obj', 'build_record': root / 'build.json'}
            ctx = types.SimpleNamespace(local=root)
            code = contrib.compare_with_local_dir(ctx, root / 'task-file.json', built, root / 'image.exe',
                                                  root / 'report.json', root / 'diagnostics.json')
            got = json.loads((root / 'report.json').read_text())
            self.assertEqual((code, got['result'], got['contract_version']), (0, 'pass', 3), got.get('detail'))


class SheetTests(unittest.TestCase):
    def render(self, kind):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            task = root / 'tasks' / 'one'
            task.mkdir(parents=True)
            (task / 'task.json').write_text(json.dumps({'build_id': 'b', 'compiled': 'u.cpp', 'functions': [
                {'rva': '0x1234', 'size': 12}]}))
            return drafter_sheet.render(root, task, 0x1234, kind=kind)

    def test_a_teardown_row_names_the_decoration_and_the_masked_hash_caveat(self):
        text = self.render('teardown')
        self.assertIn('??__F', text)
        self.assertIn('// CI hash:', text)
        self.assertIn('namespace-scope static global', text)
        self.assertIn('equal size', text)

    def test_an_initialiser_row_names_the_other_prefix(self):
        self.assertIn('??__E', self.render('static-initializer'))

    def test_an_ordinary_row_has_no_helper_guidance(self):
        self.assertNotIn('Static helper', self.render('ordinary'))


sys.path.insert(0, str(ROOT / 'tests'))
import test_pr_bot_replay as replay  # noqa: E402


class BotHelperCompareTests(replay.Replay):
    """The bot compares a hinted helper as its own one-function internal task and keeps the unit's other functions."""

    def compare(self, retry_passes):
        # Never this machine's runners config; its lookup runs git through the faked subprocess.run.
        patched = mock.patch('runners.for_attempt', return_value=None)
        patched.start()
        self.addCleanup(patched.stop)
        cpp, tag = replay.unit_path(0x1000), '7-abcdef14'
        tree = self.bot.tree
        (tree / cpp).parent.mkdir(parents=True, exist_ok=True)
        (tree / cpp).write_text(f'// CI hash: 0x{RVA:x} {HELPER}\n' + replay.unit(0x1000))
        (tree / 'builds').mkdir(exist_ok=True)
        (tree / 'builds/target.json').write_text(json.dumps(dict(build_id='synthetic-fixture')))
        task = tree / '.local/tasks' / f'prbot-{tag}-0'
        retry = task.with_name(task.name + f'-static-{RVA:x}')
        self.bot.config['compare_prefetch'] = False
        blob = helper_object()
        seen = []

        def run(argv, **kw):
            if str(argv[1]).endswith('export_pack.py'):
                task.mkdir(parents=True)
                (task / 'task.json').write_text(json.dumps(dict(
                    task_id=task.name, build_id='synthetic-fixture', compiled=cpp, recipe='reconstruction/recipes/x.json',
                    functions=[dict(rva='0x1000', size=4), dict(rva=hex(RVA), size=len(fx.CODE))])))
                (task / 'symbols.json').write_text(json.dumps(dict(schema=1, build_id='synthetic-fixture',
                                                                  symbols={}, folds=[])))
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            dest = Path(argv[2])
            seen.append(dest)
            info = json.loads((dest / 'task.json').read_text())
            for fn in info['functions']:
                report = dest / 'attempts/001' / fn['rva'] / 'report.json'
                report.parent.mkdir(parents=True)
                if dest == task:
                    (dest / 'attempts/001/candidate.obj').write_bytes(blob)
                    ok = fn['rva'] == '0x1000'
                    report.write_text(json.dumps(dict(result='pass') if ok else dict(
                        result='fail', reason='candidate-boundary-unsupported', detail='task symbol is not external')))
                else:
                    self.assertEqual(info['task_schema'], 2)
                    self.assertIn('internal_selector', fn)
                    report.write_text(json.dumps(dict(result='pass' if retry_passes else 'fail', reason='differs')))
            ok = dest != task and retry_passes
            return subprocess.CompletedProcess(argv, int(not ok and dest != task), b'', b'')

        with mock.patch.object(self.bot, 'run', run), mock.patch('local_load.limit', return_value=None), \
                mock.patch('bind.find_undname', return_value=None):
            results = pr_bot.Bot.compare_on_host(self.bot, {cpp: [0x1000, RVA]}, tag)
        return results, task, retry, seen

    def test_a_passing_helper_keeps_its_isolated_pass_and_the_external_function_stays_put(self):
        results, task, retry, seen = self.compare(True)
        self.assertEqual(results, {0x1000: 'pass', RVA: 'pass'})
        self.assertEqual([f['rva'] for f in json.loads((task / 'task.json').read_text())['functions']], ['0x1000'])
        self.assertTrue((retry / f'attempts/001/0x{RVA:x}/report.json').is_file())
        self.assertEqual(seen, [task, retry])
        smap = json.loads((retry / 'symbols.json').read_text())['symbols']
        self.assertTrue(all(k.startswith('local-') for k in smap), smap)

    def test_a_failing_helper_stays_failed_with_its_own_reason(self):
        results, task, retry, _ = self.compare(False)
        self.assertEqual(results, {0x1000: 'pass', RVA: 'fail'})
        self.assertFalse(retry.exists())

    def test_the_record_step_publishes_the_helpers_map_without_binding_by_name(self):
        _, _, retry, _ = self.compare(True)
        info = json.loads((retry / 'task.json').read_text())
        with mock.patch.object(sht, 'freeze_map', lambda tree, task: dict(info, symbols='reports/x.json')) as frozen:
            got = pr_bot.Bot.bind_unit_map(self.bot, retry, info, {RVA})
        self.assertEqual(got['symbols'], 'reports/x.json')


if __name__ == '__main__':
    unittest.main()
