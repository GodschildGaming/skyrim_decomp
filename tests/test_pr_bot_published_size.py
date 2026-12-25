"""The bot fills a function size its pack export left unset from the published target row, and lists that
function's references from the image.

Every image here is the invented synthetic fixture of tests/synthetic_pecoff.py; no game byte appears.
"""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier'), str(ROOT / 'tools/ghidra'), str(ROOT / 'tests')]
import pr_bot  # noqa: E402
import runners  # noqa: E402
import static_helper_task  # noqa: E402
import synthetic_pecoff as fx  # noqa: E402
import target_hash_store  # noqa: E402
import test_pr_bot_replay as replay  # noqa: E402

LEAF = fx.LAYOUT[fx.FUNCTION]
# What the synthetic leaf calls and reads: the callee by rel32, the two globals rip-relative.
LEAF_REFERENCES = {fx.LAYOUT[fx.CALLEE], fx.LAYOUT[fx.BASE], fx.LAYOUT[fx.COUNTER]}

HASH = '0' * 64


def local_runner(test, image=None):
    """This test's runners config, never the machine's: a local host naming `image`, or no config at all."""
    host = dict(backend='local', host_id='synthetic-local', image=str(image))
    patched = mock.patch.object(runners, 'for_attempt', return_value=host) if image else \
        mock.patch.object(runners, 'for_attempt', side_effect=runners.RunnerError('no runners config'))
    patched.start()
    test.addCleanup(patched.stop)


def row(rva, size):
    return {'rva': rva, 'size': size, 'normalized_sha256': HASH, 'layout_sha256': HASH,
            'extraction': target_hash_store.EXTRACTIONS[0]}


class PublishedSizeTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.tree = Path(self.tmp.name)
        store = self.tree / 'data/target-hashes'
        store.mkdir(parents=True)
        (store / 'shard.thb').write_bytes(target_hash_store.encode([row(0x1000, 12), row(0x2000, 40)]))
        (store / 'sse-steam-1-7-104.json').write_text(json.dumps(
            {'shards': [{'path': 'data/target-hashes/shard.thb'}]}))

    def tearDown(self):
        self.tmp.cleanup()

    def task(self, functions):
        path = self.tree / 'task.json'
        path.write_text(json.dumps({'functions': functions}))
        return path

    def test_published_sizes_reads_only_the_wanted_rows(self):
        self.assertEqual(pr_bot.published_sizes(self.tree, {0x1000, 0x3000}), {0x1000: 12})

    def test_a_function_the_export_left_unsized_takes_the_published_size(self):
        path = self.task([{'rva': '0x1000', 'size': None, 'symbol': 'a'}, {'rva': '0x2000', 'symbol': 'b'}])
        sizes = pr_bot.published_sizes(self.tree, {0x1000, 0x2000})
        self.assertEqual(pr_bot.fill_missing_sizes(path, sizes), [0x1000, 0x2000])
        self.assertEqual([f['size'] for f in json.loads(path.read_text())['functions']], [12, 40])

    def test_a_size_the_export_wrote_is_never_changed(self):
        path = self.task([{'rva': '0x1000', 'size': 16, 'symbol': 'a'}])
        before = path.read_text()
        self.assertEqual(pr_bot.fill_missing_sizes(path, {0x1000: 12}), [])
        self.assertEqual(path.read_text(), before)

    def test_a_tree_without_the_store_has_no_published_rows(self):
        self.assertEqual(pr_bot.published_sizes(self.tree / 'elsewhere', {0x1000}), {})

    def test_the_store_is_read_only_when_a_size_is_missing(self):
        asked = []
        path = self.task([{'rva': '0x1000', 'size': 16, 'symbol': 'a'}])
        self.assertEqual(pr_bot.fill_missing_sizes(path, lambda rvas: asked.append(rvas) or {}), [])
        path = self.task([{'rva': '0x1000', 'size': 16, 'symbol': 'a'}, {'rva': '0x2000', 'symbol': 'b'}])
        self.assertEqual(pr_bot.fill_missing_sizes(path, lambda rvas: asked.append(rvas) or {0x2000: 40}), [0x2000])
        self.assertEqual(asked, [{0x2000}])

    def test_without_a_published_row_the_size_stays_unset(self):
        path = self.task([{'rva': '0x3000', 'size': None, 'symbol': 'a'}])
        self.assertEqual(pr_bot.fill_missing_sizes(path, {0x1000: 12}), [])
        self.assertIsNone(json.loads(path.read_text())['functions'][0]['size'])


def write_pack(tree, rva, references=()):
    pack = Path(tree) / f'.local/packs/synthetic-fixture/{hex(rva)}'
    pack.mkdir(parents=True, exist_ok=True)
    (pack / 'pack.json').write_text(json.dumps({'rva': rva, 'size': None, 'verdict': 'unsupported',
                                                'reasons': ['not-a-function'], 'references': list(references)}))
    return pack / 'pack.json'


class ImageReferenceTest(unittest.TestCase):
    """A function the analysis had no function at gets its pack's references from the image."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.tree = Path(self.tmp.name)
        self.image = fx.pe_image(pdata=False)

    def tearDown(self):
        self.tmp.cleanup()

    def task(self, *rvas):
        path = self.tree / 'task.json'
        path.write_text(json.dumps({'functions': [
            {'rva': hex(r), 'size': len(fx.CODE), 'pack': f'.local/packs/synthetic-fixture/{hex(r)}'} for r in rvas]}))
        return path

    def test_an_empty_pack_lists_the_image_references_and_the_size(self):
        pack = write_pack(self.tree, LEAF)
        self.assertEqual(pr_bot.add_image_references(self.tree, self.task(LEAF), {LEAF}, self.image), [LEAF])
        got = json.loads(pack.read_text())
        self.assertEqual({r['target_rva'] for r in got['references']}, LEAF_REFERENCES)
        self.assertEqual(got['size'], len(fx.CODE))

    def test_a_pack_that_lists_references_is_left_alone(self):
        pack = write_pack(self.tree, LEAF, [{'target_rva': 0x1008, 'community_names': []}])
        before = pack.read_text()
        self.assertEqual(pr_bot.add_image_references(self.tree, self.task(LEAF), {LEAF}, self.image), [])
        self.assertEqual(pack.read_text(), before)

    def test_only_the_functions_sized_from_the_store_are_touched(self):
        pack = write_pack(self.tree, LEAF)
        before = pack.read_text()
        self.assertEqual(pr_bot.add_image_references(self.tree, self.task(LEAF), {0x1000}, self.image), [])
        self.assertEqual(pack.read_text(), before)

    def test_funclet_targets_are_added_beside_the_export_references(self):
        def funclets(_blob, _rva, refs, _names, _img):
            refs.update({t: {'target_rva': t, 'in_funclet': True} for t in (0x1008, 0x1010)})

        pack = write_pack(self.tree, LEAF, [{'target_rva': 0x1008, 'community_names': []}])
        image = mock.Mock(blob=self.image)
        with mock.patch('contrib.add_funclet_references', funclets):
            self.assertEqual(pr_bot.add_funclet_targets(self.tree, self.task(LEAF), {LEAF}, image), [LEAF])
            got = json.loads(pack.read_text())['references']
            self.assertEqual([r['target_rva'] for r in got], [0x1008, 0x1010])
            self.assertEqual(pr_bot.add_funclet_targets(self.tree, self.task(LEAF), {LEAF}, image), [])

    def test_the_binding_image_comes_from_the_verifier_config(self):
        local_runner(self)
        self.assertIsNone(pr_bot.binding_image_bytes(self.tree))
        exe = self.tree / 'synthetic.exe'
        exe.write_bytes(self.image)
        config = self.tree / '.local/verifier/config.json'
        config.parent.mkdir(parents=True)
        config.write_text(json.dumps({'image': str(self.tree / 'missing.exe')}))
        self.assertIsNone(pr_bot.binding_image_bytes(self.tree))
        config.write_text(json.dumps({'image': str(exe)}))
        self.assertEqual(pr_bot.binding_image_bytes(self.tree), self.image)

    def test_a_config_that_names_no_image_takes_the_local_runners(self):
        exe = self.tree / 'synthetic.exe'
        exe.write_bytes(self.image)
        local_runner(self, exe)
        task = self.tree / '.local/tasks/u1'
        self.assertEqual(static_helper_task.binding_config(self.tree, task), {'image': str(exe)})
        config = self.tree / '.local/verifier/config.json'
        config.parent.mkdir(parents=True)
        config.write_text(json.dumps({'objdump': 'x'}))
        self.assertEqual(static_helper_task.binding_config(self.tree, task), {'objdump': 'x', 'image': str(exe)})
        self.assertEqual(pr_bot.binding_image_bytes(self.tree), self.image)

    def test_the_image_of_a_runner_on_another_machine_is_not_taken(self):
        exe = self.tree / 'synthetic.exe'
        exe.write_bytes(self.image)
        with mock.patch.object(runners, 'for_attempt',
                               return_value=dict(backend='ssh', host_id='synthetic-ssh', image=str(exe))):
            self.assertEqual(static_helper_task.binding_config(self.tree, self.tree / '.local/tasks/u1'), {})


class CompareOnHostTest(replay.Replay):
    """compare_on_host hands the attempt a task whose unsized leaf has its published size and image references."""

    def compare(self, with_image=True, runner_image=False):
        exe = self.w.dir / 'synthetic.exe'
        exe.write_bytes(fx.pe_image(pdata=False))
        local_runner(self, exe if runner_image else None)
        cpp, tag = replay.unit_path(LEAF), '7-abcdef15'
        tree = self.bot.tree
        (tree / cpp).parent.mkdir(parents=True, exist_ok=True)
        (tree / cpp).write_text(replay.unit(LEAF))
        (tree / 'builds').mkdir(exist_ok=True)
        (tree / 'builds/target.json').write_text(json.dumps(dict(build_id='synthetic-fixture')))
        store = tree / 'data/target-hashes'
        store.mkdir(parents=True, exist_ok=True)
        (store / 'shard.thb').write_bytes(target_hash_store.encode([row(LEAF, len(fx.CODE))]))
        (store / 'sse-steam-1-7-104.json').write_text(json.dumps({'shards': [{'path': 'data/target-hashes/shard.thb'}]}))
        if with_image:
            (tree / '.local/verifier').mkdir(parents=True, exist_ok=True)
            (tree / '.local/verifier/config.json').write_text(json.dumps({'image': str(exe)}))
        task = tree / '.local/tasks' / f'prbot-{tag}-0'
        self.bot.config['compare_prefetch'] = False
        seen = {}

        def run(argv, **kw):
            if str(argv[1]).endswith('export_pack.py'):
                task.mkdir(parents=True)
                pack = write_pack(tree, LEAF)
                (task / 'task.json').write_text(json.dumps(dict(
                    task_id=task.name, build_id='synthetic-fixture', compiled=cpp, recipe='reconstruction/recipes/x.json',
                    functions=[dict(rva=hex(LEAF), size=None, verdict='unsupported',
                                    pack=str(pack.parent.relative_to(tree)).replace('\\', '/'))])))
                (task / 'symbols.json').write_text(json.dumps(dict(schema=1, build_id='synthetic-fixture',
                                                                  symbols={}, folds=[])))
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            dest = Path(argv[2])
            info = json.loads((dest / 'task.json').read_text())
            seen['size'] = info['functions'][0]['size']
            seen['references'] = {r['target_rva'] for r in json.loads(
                (tree / info['functions'][0]['pack'] / 'pack.json').read_text())['references']}
            report = dest / 'attempts/001' / hex(LEAF) / 'report.json'
            report.parent.mkdir(parents=True)
            report.write_text(json.dumps(dict(result='pass')))
            return subprocess.CompletedProcess(argv, 0, b'', b'')

        with mock.patch.object(self.bot, 'run', run), mock.patch('local_load.limit', return_value=None):
            results = pr_bot.Bot.compare_on_host(self.bot, {cpp: [LEAF]}, tag)
        return results, seen

    def test_the_attempt_sees_the_published_size_and_the_image_references(self):
        results, seen = self.compare()
        self.assertEqual(results, {LEAF: 'pass'})
        self.assertEqual(seen, {'size': len(fx.CODE), 'references': LEAF_REFERENCES})

    def test_missing_leaf_and_funclet_pass_share_the_same_image_tables(self):
        import export_pack
        with mock.patch.object(export_pack, 'ImageFacts', wraps=export_pack.ImageFacts) as facts:
            _results, seen = self.compare()
        self.assertEqual(facts.call_count, 1)
        self.assertEqual(seen['references'], LEAF_REFERENCES)

    def test_a_failure_reading_the_image_tables_still_allows_the_body_decode(self):
        with mock.patch('export_pack.ImageFacts', side_effect=ValueError('unreadable image tables')):
            _results, seen = self.compare()
        self.assertEqual(seen['references'], LEAF_REFERENCES)

    def test_a_host_whose_runners_config_alone_names_the_image_lists_the_references(self):
        results, seen = self.compare(with_image=False, runner_image=True)
        self.assertEqual(results, {LEAF: 'pass'})
        self.assertEqual(seen, {'size': len(fx.CODE), 'references': LEAF_REFERENCES})

    def test_the_attempt_sees_the_funclet_targets(self):
        def funclets(_blob, _rva, refs, _names, img=None):
            if img is not None and not refs:  # only the separate funclet pass starts with no body references
                refs[0x1ff0] = {'target_rva': 0x1ff0, 'in_funclet': True}

        with mock.patch('contrib.add_funclet_references', funclets):
            _results, seen = self.compare()
        self.assertEqual(seen['references'], LEAF_REFERENCES | {0x1ff0})

    def test_without_a_binding_image_the_size_is_still_filled(self):
        results, seen = self.compare(with_image=False)
        self.assertEqual(results, {LEAF: 'pass'})
        self.assertEqual(seen, {'size': len(fx.CODE), 'references': set()})


if __name__ == '__main__':
    unittest.main()
