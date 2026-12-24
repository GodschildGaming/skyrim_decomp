import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import record_store as rs  # noqa: E402

DIGEST = 'ab' * 32


class RecordStoreTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        self.build = self.root / 'reports' / 'b1'
        self.files = {
            '0x1000.json': '{"a": 1}\n',
            '0x1000.review.json': '{"r": 1}\n',
            '0x20000.json': '{"b": 2}\n',
            f'unit-symbols/{DIGEST}.json': '{"s": 1}\n',
            f'unit-symbols/{DIGEST}.history.json': '{"h": 1}\n',
        }
        for name, text in self.files.items():
            path = self.build / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text, newline='\n')
        (self.build / 'symbol-map.json').write_text('{}\n', newline='\n')

    def test_a_record_written_with_windows_line_ends_is_stored_with_lf(self):
        for store in (lambda: rs.pack_build(self.build), lambda: rs.fold(self.root, ['reports/b1/0x1000.json'])):
            (self.build / '0x1000.json').write_bytes(b'{\r\n"a": 1}\r\n')
            store()
            self.assertEqual(rs.read_bytes(self.build / '0x1000.json'), b'{\n"a": 1}\n')
        self.assertEqual(rs.verify_build(self.build), [])

    def test_windows_line_ends_inside_a_shard_are_reported(self):
        rs.pack_build(self.build)
        pack = rs.pack_path(self.build, '0x1000.json')
        pack.write_bytes(rs.encode({'0x1000.json': '{}\r\n', '0x1004.json': '{}\n'}))
        rs._cache.clear()
        self.assertIn('0x1000.json has Windows line ends', ' '.join(rs.verify_build(self.build)))
        (self.build / '0x1004.json').write_bytes(b'{"new": 1}\n')
        rs.fold(self.root, ['reports/b1/0x1004.json'])  # writing the pack for another record repairs it
        self.assertEqual(rs.read_bytes(self.build / '0x1000.json'), b'{}\n')
        self.assertEqual(rs.verify_build(self.build), [])

    def test_symbol_shards_have_their_own_larger_cache(self):
        names = [f'unit-symbols/{prefix}{"0" * 62}.json' for prefix in ('a0', 'a1', 'a2')]
        names += ['0x1000.json', '0x20000.json', '0x30000.json']
        for name in names:
            path = self.build / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text('{}\n', newline='\n')
        rs.pack_build(self.build)
        rs._cache.clear()
        rs._symbol_cache.clear()
        calls = []
        real = rs.lzma.decompress
        with mock.patch.object(rs, 'CACHE_SHARDS', 1), mock.patch.object(rs, 'SYMBOL_CACHE_SHARDS', 3), \
                mock.patch.object(rs.lzma, 'decompress', lambda payload: calls.append(1) or real(payload)):
            for _ in range(2):
                for name in names:
                    rs.read_bytes(self.build / name)
        # The three symbol shards are unpacked once; the three match shards cycle through one slot.
        self.assertEqual(len(rs._symbol_cache), 3)
        self.assertEqual(len(rs._cache), 1)
        self.assertEqual(len(calls), 6 + 3)
        self.assertTrue(all(path.name.startswith('sym-') for path in rs._symbol_cache))

    def test_reading_many_answers_like_reading_one_at_a_time_and_unpacks_a_shard_once(self):
        for rva in (0x1010, 0x20010):
            (self.build / f'0x{rva:x}.json').write_text(f'{{"n": {rva}}}\n', newline='\n')
        rs.pack_build(self.build)
        (self.build / '0x1000.json').write_text('{"a": "loose wins"}\n', newline='\n')
        paths = [f'reports/b1/{n}' for n in ('0x1000.json', '0x20000.json', '0x1010.json', '0x20010.json', '0x1020.json',
                                             '0x90000.json', '0x1000.review.json', 'symbol-map.json', 'none.json',
                                             f'unit-symbols/{DIGEST}.json')] + ['reports/other/0x1000.json']
        expected = {p: rs.read_text(self.root / p) for p in paths if rs.is_file(self.root / p)}
        self.assertEqual(len(expected), 7)
        rs._cache.clear()
        calls, real = [], rs.lzma.decompress
        with mock.patch.object(rs, 'CACHE_SHARDS', 1), \
                mock.patch.object(rs.lzma, 'decompress', lambda payload: calls.append(1) or real(payload)):
            self.assertEqual(dict(rs.read_many(self.root, paths[:6])), {p: expected[p] for p in paths[:4]})
        self.assertEqual(len(calls), 2)
        self.assertEqual(dict(rs.read_many(self.root, paths)), expected)

    def test_rewriting_a_pack_drops_it_from_either_cache(self):
        rs.pack_build(self.build)
        for name in ('0x1000.json', f'unit-symbols/{DIGEST}.json'):
            rs.read_bytes(self.build / name)
        self.assertTrue(rs._cache and rs._symbol_cache)
        rs.remove(self.build / '0x1000.json')
        rs.remove(self.build / f'unit-symbols/{DIGEST}.json')
        self.assertFalse(any(Path(k).parent == self.build / 'packs' for k in [*rs._cache, *rs._symbol_cache]
                             if self.build in Path(k).parents))

    def test_names_map_to_shards_by_rva_range_and_digest_prefix(self):
        self.assertEqual(rs.shard_of('0x1000.json'), ('match', '000'))
        self.assertEqual(rs.shard_of('0x20000.json'), ('match', '002'))
        self.assertEqual(rs.shard_of('0x1000.review.json'), ('review', '000'))
        self.assertEqual(rs.shard_of(f'unit-symbols/{DIGEST}.history.json'), ('sym', 'ab'))
        self.assertIsNone(rs.shard_of('symbol-map.json'))
        self.assertIsNone(rs.shard_of('0x73ad90-recheck-cases.json'))

    def test_pack_keeps_text_byte_for_byte_and_leaves_other_files(self):
        rs.pack_build(self.build)
        self.assertFalse((self.build / '0x1000.json').exists())
        self.assertTrue((self.build / 'symbol-map.json').is_file())
        for name, text in self.files.items():
            self.assertEqual(rs.read_bytes(self.build / name), text.encode())
        self.assertEqual(rs.verify_build(self.build), [])
        self.assertEqual(len(list((self.build / 'packs').glob('*.xz'))), 4)

    def test_loose_file_overrides_its_shard_and_fold_replaces_it(self):
        rs.pack_build(self.build)
        (self.build / '0x1000.json').write_text('{"a": 2}\n', newline='\n')
        self.assertEqual(json.loads(rs.read_text(self.build / '0x1000.json')), {'a': 2})
        out = rs.fold(self.root, ['reports/b1/0x1000.json', 'data/progress.json'])
        self.assertEqual(sorted(out), ['data/progress.json', 'reports/b1/packs/match-000.xz'])
        self.assertFalse((self.build / '0x1000.json').exists())
        self.assertEqual(json.loads(rs.read_text(self.build / '0x1000.json')), {'a': 2})

    def test_fold_of_identical_text_leaves_the_shard_untouched(self):
        rs.pack_build(self.build)
        pack = self.build / 'packs/match-000.xz'
        before = pack.read_bytes()
        (self.build / '0x1000.json').write_text(self.files['0x1000.json'], newline='\n')
        rs.fold(self.root, ['reports/b1/0x1000.json'])
        self.assertEqual(pack.read_bytes(), before)

    def test_remove_drops_the_record_from_the_shard_and_empty_shards_vanish(self):
        rs.pack_build(self.build)
        rs.remove(self.build / '0x20000.json')
        self.assertFalse(rs.is_file(self.build / '0x20000.json'))
        self.assertFalse((self.build / 'packs/match-002.xz').exists())
        self.assertTrue(rs.is_file(self.build / '0x1000.json'))

    def test_names_lists_loose_and_packed_once(self):
        rs.pack_build(self.build)
        (self.build / '0x30000.json').write_text('{}\n', newline='\n')
        self.assertEqual(rs.names(self.build, 'match'), ['0x1000.json', '0x20000.json', '0x30000.json'])
        self.assertEqual(rs.names(self.build, 'review'), ['0x1000.review.json'])
        self.assertEqual(rs.names(self.build, 'history'), [f'unit-symbols/{DIGEST}.history.json'])

    def test_unpack_restores_the_loose_layout(self):
        rs.pack_build(self.build)
        self.assertEqual(rs.unpack_build(self.build), len(self.files))
        for name, text in self.files.items():
            self.assertEqual((self.build / name).read_text(), text)
        self.assertFalse(list((self.build / 'packs').glob('*.xz')))

    def test_missing_record_raises_file_not_found(self):
        with self.assertRaises(FileNotFoundError):
            rs.read_bytes(self.build / '0x999.json')
        self.assertFalse(rs.is_file(self.build / '0x999.json'))

    def test_a_shard_entry_in_the_wrong_shard_is_refused_by_the_scanner_hook(self):
        rs.pack_build(self.build)
        payload = (self.build / 'packs/match-000.xz').read_bytes()
        self.assertEqual([n for n, _ in rs.expand_payload('reports/b1/packs/match-000.xz', payload)],
                         ['reports/b1/0x1000.json'])
        with self.assertRaises(ValueError):
            rs.expand_payload('reports/b1/packs/match-001.xz', payload)
        self.assertTrue(rs.is_pack_name('reports/b1/packs/sym-ab.xz'))
        self.assertFalse(rs.is_pack_name('reports/b1/packs/other.xz'))

    def test_shard_key_groups_records_of_one_shard_and_sorts_plain_files_first(self):
        names = ['0x20000.json', '0x1000.json', 'symbol-map.json', '0x1001.review.json', '0x2000.json']
        paths = [self.build / n for n in names]
        ordered = [p.name for p in sorted(paths, key=rs.shard_key)]
        self.assertEqual(ordered[0], 'symbol-map.json')
        self.assertEqual(ordered[1:], ['0x1000.json', '0x2000.json', '0x20000.json', '0x1001.review.json'])


if __name__ == '__main__':
    unittest.main()
