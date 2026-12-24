"""export_pack's contract v2 suitability on original synthetic images (no Ghidra, no game data).

Each image is linked from the comparator's own synthetic units (tests/synthetic_pecoff.py), so
the size and map entries the exporter derives from the image alone can be checked by running the
comparator with them: if the exporter sized the function or named its handler and caught types
wrongly, the comparator fails.
"""
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tests'))
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'ghidra'))
import export_pack as ep  # noqa: E402
from compare import compare  # noqa: E402
import synthetic_pecoff as fx  # noqa: E402

ADDRLIB = {'by_rva': {}}


def gmeta(rva, size, computed_jumps=0, computed_targets=0):
    return {'found': True, 'ghidra_name': 'FUN', 'ranges': [(rva, rva + size)], 'n_instr': 1,
            'computed_jumps': computed_jumps, 'computed_targets': computed_targets, 'thunk': False,
            'fp_arith': 0, 'cond_branches': 0, 'indirect_calls': 0}


class ExportV2Tests(unittest.TestCase):
    def facts(self, unit, symbol, analysed_size=None, grefs=(), imports=None, **g):
        image = unit.link(fx.image_externals())
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        path = Path(self.tmp.name) / 'image.bin'
        path.write_bytes(image)
        img = ep.ImageFacts(path)
        # The synthetic thunks import nothing; name them as the private config would.
        img.handler_names = {rva: name for name, rva in fx.HANDLER_THUNKS.items()}
        img.imports.update(imports or {})
        rva = fx.section_rva(unit, symbol)
        size = len(unit.sections[next(s for s in unit.symbols if s[0] == symbol)[2] - 1][1])
        refs = [dict(r, target=r['target'](rva) if callable(r['target']) else r['target']) for r in grefs]
        fact = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, analysed_size or size, **g), refs)
        return fact, image, rva, size

    def comparator_with_exporter_map(self, unit, symbol, fact, image):
        """Run the comparator with the size and EH map entries the exporter derived."""
        externals = {k: v for k, v in fx.image_externals().items() if k not in fx.HANDLER_THUNKS}
        eh_map = {r['symbol']: {'rva': r['target_rva'], 'size': None} for r in fact['references']
                  if r['resolution'] in ('eh-handler', 'eh-type')}
        args = fx.unit_inputs(unit, symbol, externals, image=image, extra_map=eh_map)
        args['task']['size'] = fact['size']
        return compare(**args)

    def test_chained_function_sized_to_last_chained_entry(self):
        fact, image, rva, size = self.facts(fx.chain_unit(), fx.CHAIN_FUNCTION, analysed_size=8)
        self.assertEqual((fact['size'], fact['chained_entries']), (size, 2))
        self.assertNotIn('multiple-pdata', fact['reasons'])
        self.assertNotIn('chained-unwind', fact['reasons'])
        self.assertEqual(fact['verdict'], 'supported')
        self.assertEqual(self.comparator_with_exporter_map(fx.chain_unit(), fx.CHAIN_FUNCTION, fact, image)['result'],
                         'pass')

    def test_switch_function_sized_over_its_table(self):
        code_end = fx.SWITCH_TABLE - 3
        fact, image, rva, size = self.facts(fx.switch_unit(), fx.SWITCH_FUNCTION, analysed_size=code_end,
                                            computed_jumps=1, computed_targets=3)
        self.assertEqual((fact['size'], fact['switch_table_entries']), (size, 3))
        self.assertNotIn('jump-table', fact['reasons'])
        self.assertEqual(self.comparator_with_exporter_map(fx.switch_unit(), fx.SWITCH_FUNCTION, fact, image)['result'],
                         'pass')

    def test_switch_table_after_nop_alignment(self):
        # MSVC 19.16 fills the gap before a leaf function's table with one nop: `66 90` measured;
        # this 3-byte `0f 1f 00` is the same rule at another width, assumed rather than measured.
        unit = fx.switch_unit(align=bytes.fromhex('0f1f00'))
        fact, image, rva, size = self.facts(unit, fx.SWITCH_FUNCTION, analysed_size=0x31,
                                            computed_jumps=1, computed_targets=3)
        self.assertEqual((fact['size'], fact['switch_table_entries']), (size, 3))
        self.assertNotIn('jump-table', fact['reasons'])
        self.assertEqual(self.comparator_with_exporter_map(unit, fx.SWITCH_FUNCTION, fact, image)['result'], 'pass')

    def test_switch_table_inside_the_pdata_range(self):
        # The .pdata entry already covers the table, so nothing follows the range; the table read
        # the analysis lists inside it is the evidence.
        unit = fx.switch_unit(pdata=True)
        table_read = {'offset': 0x0f, 'ref_type': 'READ', 'target': lambda rva: rva + fx.SWITCH_TABLE,
                      'mnemonic': 'MOV', 'operand': 1, 'ghidra_names': '', 'target_entry': -1}
        fact, image, rva, size = self.facts(unit, fx.SWITCH_FUNCTION, grefs=[table_read],
                                            computed_jumps=1, computed_targets=3)
        self.assertEqual((fact['size'], fact['switch_table_entries']), (size, 3))
        self.assertNotIn('jump-table', fact['reasons'])
        self.assertEqual(self.comparator_with_exporter_map(unit, fx.SWITCH_FUNCTION, fact, image)['result'], 'pass')

    def test_two_references_into_one_in_range_table_count_it_once(self):
        unit = fx.switch_unit(pdata=True)
        reads = [{'offset': off, 'ref_type': kind, 'target': lambda rva, d=delta: rva + fx.SWITCH_TABLE + d,
                  'mnemonic': 'MOV', 'operand': 1, 'ghidra_names': '', 'target_entry': -1}
                 for off, kind, delta in ((0x0f, 'READ', 0), (0x13, 'DATA', 4))]
        fact, *_ = self.facts(unit, fx.SWITCH_FUNCTION, grefs=reads, computed_jumps=1, computed_targets=3)
        self.assertEqual(fact['switch_table_entries'], 3)
        self.assertNotIn('jump-table', fact['reasons'])

    def test_table_inside_the_range_needs_a_table_read(self):
        unit = fx.switch_unit(pdata=True)
        fact, *_ = self.facts(unit, fx.SWITCH_FUNCTION, computed_jumps=1, computed_targets=3)
        self.assertIn('jump-table', fact['reasons'])

    def test_import_tail_jumps_are_not_a_switch(self):
        slots = {0x7000: ('synthetic.dll', 'Exit'), 0x7008: ('synthetic.dll', 'Abort')}
        refs = [{'offset': off, 'ref_type': 'INDIRECTION', 'target': slot, 'mnemonic': 'JMP', 'operand': 0,
                 'ghidra_names': '', 'target_entry': -1} for off, slot in ((0x20, 0x7000), (0x26, 0x7008))]
        fact, *_ = self.facts(fx.chain_unit(), fx.CHAIN_FUNCTION, grefs=refs, imports=slots,
                              computed_jumps=2, computed_targets=2)
        self.assertNotIn('jump-table', fact['reasons'])
        self.assertFalse(any(c.startswith('indirect jump') for c in fact['cautions']))

    @staticmethod
    def slot_jumps(*pairs):
        return [{'offset': off, 'ref_type': 'INDIRECTION', 'target': slot, 'mnemonic': 'JMP', 'operand': 0,
                 'ghidra_names': '', 'target_entry': -1} for off, slot in pairs]

    def test_a_switch_next_to_import_tail_jumps_keeps_its_reason(self):
        # Two jumps through one slot add one computed target: a 2-target switch plus them is
        # 3 jumps and 3 targets, and only the one slot comes out of the targets.
        slots = {0x7000: ('synthetic.dll', 'Exit')}
        fact, *_ = self.facts(fx.chain_unit(), fx.CHAIN_FUNCTION, grefs=self.slot_jumps((0x20, 0x7000), (0x26, 0x7000)),
                              imports=slots, computed_jumps=3, computed_targets=3)
        self.assertIn('jump-table', fact['reasons'])

    def test_import_jumps_the_analysis_did_not_count_take_nothing_out(self):
        # More import tail jumps than computed jumps: the counts do not add up, so the switch keeps its reason.
        slots = {0x7000: ('synthetic.dll', 'Exit'), 0x7008: ('synthetic.dll', 'Abort')}
        fact, *_ = self.facts(fx.chain_unit(), fx.CHAIN_FUNCTION, grefs=self.slot_jumps((0x20, 0x7000), (0x26, 0x7008)),
                              imports=slots, computed_jumps=1, computed_targets=3)
        self.assertIn('jump-table', fact['reasons'])

    def test_targets_left_without_a_computed_jump_take_nothing_out(self):
        # One computed jump and two targets, plus one import tail jump: if that jump were the counted one,
        # the second target would have no jump. So the import jump was not counted, and the switch stays.
        slots = {0x7000: ('synthetic.dll', 'Exit')}
        fact, *_ = self.facts(fx.chain_unit(), fx.CHAIN_FUNCTION, grefs=self.slot_jumps((0x20, 0x7000)),
                              imports=slots, computed_jumps=1, computed_targets=2)
        self.assertIn('jump-table', fact['reasons'])

    def test_a_jump_through_a_slot_that_is_not_an_import_still_counts(self):
        fact, *_ = self.facts(fx.chain_unit(), fx.CHAIN_FUNCTION, grefs=self.slot_jumps((0x20, 0x7000), (0x26, 0x7008)),
                              computed_jumps=2, computed_targets=2)
        self.assertIn('jump-table', fact['reasons'])

    def test_switch_without_table_after_code_stays_unsupported(self):
        unit = fx.chain_unit()
        fact, *_ = self.facts(unit, fx.CHAIN_FUNCTION, computed_jumps=1, computed_targets=3)
        self.assertIn('jump-table', fact['reasons'])

    def test_static_gs_handler_is_named_by_the_committed_crashlogger_map(self):
        unit = fx.seh_unit('__GSHandlerCheck_SEH', fx.dwords(0x61))
        image = unit.link(fx.image_externals())
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'image.bin'
            path.write_bytes(image)
            img = ep.ImageFacts(path)
            img.handler_names = {}
            rva = fx.section_rva(unit, fx.SEH_FUNCTION)
            size = len(fx.SEH_CODE)
            names = Path(tmp) / 'reconstruction/generated/crashlogger_pdb/names'
            names.mkdir(parents=True)
            with mock.patch.object(ep, 'CRASHLOGGER_ROOT', Path(tmp)):
                fact = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, size), [])
                self.assertIn('eh-handler-unidentified', fact['reasons'])
                (names / '00.tsv').write_text('# CRASHLOGGER_PDB(59818@2026.10.24)\n0x%x\tFID_conflict:__GSHandlerCheck_SEH\n'
                                              % fx.HANDLER_THUNKS['__GSHandlerCheck_SEH'])
                ep.crashlogger_pdb._COMMITTED.clear()
                fact = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, size), [])
            ep.crashlogger_pdb._COMMITTED.clear()
        self.assertEqual(fact['reasons'], [])
        self.assertEqual(fact['eh']['handlers'], {'__GSHandlerCheck_SEH': hex(fx.HANDLER_THUNKS['__GSHandlerCheck_SEH'])})
        self.assertEqual(self.comparator_with_exporter_map(unit, fx.SEH_FUNCTION, fact, image)['result'], 'pass')

    def test_committed_name_must_be_a_handler_and_a_configured_name_comes_first(self):
        unit = fx.seh_unit('__GSHandlerCheck_SEH', fx.dwords(0x61))
        image = unit.link(fx.image_externals())
        handler = fx.HANDLER_THUNKS['__GSHandlerCheck_SEH']
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'image.bin'
            path.write_bytes(image)
            img = ep.ImageFacts(path)
            rva = fx.section_rva(unit, fx.SEH_FUNCTION)
            size = len(fx.SEH_CODE)
            names = Path(tmp) / 'reconstruction/generated/crashlogger_pdb/names'
            names.mkdir(parents=True)
            (names / '00.tsv').write_text('# CRASHLOGGER_PDB(59818@2026.10.24)\n0x%x\tFID_conflict:memcpy\n' % handler)
            ep.crashlogger_pdb._COMMITTED.clear()
            try:
                with mock.patch.object(ep, 'CRASHLOGGER_ROOT', Path(tmp)):
                    img.handler_names = {}
                    unnamed = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, size), [])
                    img.handler_names = {handler: '__GSHandlerCheck_SEH'}
                    configured = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, size), [])
            finally:
                ep.crashlogger_pdb._COMMITTED.clear()
        self.assertIn('eh-handler-unidentified', unnamed['reasons'])  # a name that is no EH handler is not taken
        self.assertEqual(configured['reasons'], [])
        self.assertEqual(configured['eh']['handlers'], {'__GSHandlerCheck_SEH': hex(handler)})

    def test_cxx_catch_emits_handler_caught_type_and_funclets(self):
        unit = fx.catch_unit()
        fact, image, rva, size = self.facts(unit, fx.CATCH_FUNCTION)
        self.assertEqual(fact['reasons'], [])
        symbols = {r['symbol']: r['target_rva'] for r in fact['references']}
        self.assertEqual(symbols['__CxxFrameHandler3'], fx.HANDLER_THUNKS['__CxxFrameHandler3'])
        self.assertEqual(symbols[fx.CATCH_TYPE], fx.catch_map(unit)[fx.CATCH_TYPE]['rva'])
        funclets = {f['rva']: f['size'] for f in fact['eh']['funclets']}
        catch0 = fx.section_rva(unit, '?catch$0@?0??SyntheticCatch@@4HA')
        self.assertEqual(funclets[hex(catch0)], 0x21)
        self.assertIsNone(funclets[hex(catch0 + 0x21)])     # leaf unwind funclet: no .pdata
        self.assertEqual(self.comparator_with_exporter_map(unit, fx.CATCH_FUNCTION, fact, image)['result'], 'pass')

    def test_funclet_jump_to_out_of_line_function_is_listed(self):
        unit = fx.catch_unit()
        image = unit.link(fx.image_externals())
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / 'i').write_bytes(image)
            img = ep.ImageFacts(Path(tmp) / 'i')
            img.handler_names = {rva: name for name, rva in fx.HANDLER_THUNKS.items()}
            callee = fx.LAYOUT[fx.CALLEE]
            rva = fx.section_rva(unit, fx.CATCH_FUNCTION)
            # The parent's own call is not passed in, so a row for the callee can only come from a funclet.
            without = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, len(fx.CATCH_CODE)), [])
            self.assertFalse([r for r in without['references'] if r['target_rva'] == callee])
            img.pdata_at[callee] = (callee + 8, 0)
            fact = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, len(fx.CATCH_CODE)), [])
        rows = [r for r in fact['references'] if r['target_rva'] == callee]
        self.assertEqual([(r['kind'], r['mnemonic']) for r in rows], [('jump', 'JMP')])
        self.assertGreater(rows[0]['from_offset'], len(fx.CATCH_CODE))

    def test_local_pack_lists_funclet_jump_target_with_its_public_name(self):
        import contrib
        unit = fx.catch_unit()
        callee = fx.LAYOUT[fx.CALLEE]
        image = unit.link(fx.image_externals(), extra_pdata=((callee, callee + 8, 0x2000),))
        rva = fx.section_rva(unit, fx.CATCH_FUNCTION)
        refs = {}
        facts = ep.ImageFacts(blob=image)
        facts.handler_names = {h: name for name, h in fx.HANDLER_THUNKS.items()}
        note = contrib.add_funclet_references(image, rva, refs, {callee: ['Synthetic::AddOne']}, img=facts)
        self.assertIsNone(note)
        self.assertEqual([(r['target_rva'], r['in_funclet'], r['community_names'][0]['name']) for r in refs.values()],
                         [(callee, True, 'Synthetic::AddOne')])

    def test_funclet_bytes_that_only_look_like_a_branch_are_ignored(self):
        class Sec:
            flags = 0x20000000
            vaddr = 0x1000
            vsize = raw_size = 0x7000

        class Img:
            pdata_at = {0x5000: (0x5010, 0), 0x6000: (0x6010, 0)}

            def section(self, rva):
                return Sec()

            def pdata_intersecting(self, start, end):
                return [(0x4f00, 0x5000, 0)]

            def read(self, rva, size):
                if size == 1:
                    return b'\xcc' if rva in (0x6fff,) else b'\x00'
                # A real call, a MOV immediate that resembles a jump, and a jump whose
                # displacement contains 0xcc. The call after the tail jump is outside the leaf.
                return (b'\xe8' + (0x5000 - 0x1005).to_bytes(4, 'little')
                        + b'\x48\xb8\xe9' + (0x6000 - 0x100c).to_bytes(4, 'little') + bytes(3)
                        + b'\x90' * (0x2f - 15)
                        + b'\xe9' + (0x7000 - 0x1034).to_bytes(4, 'little')
                        + b'\xe8' + (0x6000 - 0x1039).to_bytes(4, 'little'))

        hit = ep.funclet_branch_refs(Img(), 0x1000, [(0x1000, None)])
        self.assertEqual([(h['target'], h['mnemonic']) for h in hit], [(0x5000, 'CALL'), (0x7000, 'JMP')])

    def test_a_leaf_does_not_take_in_the_function_it_conditionally_jumps_to(self):
        def ref(offset, target, mnemonic='JZ', ref_type='CONDITIONAL_JUMP'):
            return {'offset': offset, 'target': target, 'mnemonic': mnemonic, 'ref_type': ref_type,
                    'target_entry': 0x1020, 'ghidra_names': ''}

        def facts(*pieces, computed=0):
            return dict(gmeta(0x1020, 0x10, computed_jumps=computed), ranges=list(pieces))

        # A leaf at 0x1020 that jumps on a condition to the function at 0x1030, which the analysis counts in,
        # register jump and all. It also jumps into the middle of another function.
        img = self.leaf_image(b'\x0f\x84\x0a\x00\x00\x00' + b'\x90' * 8 + b'\xc3\xcc', b'\x90' * 14 + b'\xff\xe0')
        img.imports, img.size_of_image, img.dir64_in = {}, 0x10000, lambda _a, _b: ()
        rows = [ref(0, 0x1030), ref(6, 0x1008), ref(0x1e, 0x1000, 'JMP')]  # the last row is the other function's
        two = ((0x1020, 0x1030), (0x1030, 0x1040))
        got, refs = ep.leaf_body(img, 0x1020, facts(*two, computed=1), rows)
        self.assertEqual((got['ranges'], got['computed_jumps']), ([two[0]], 0))
        self.assertEqual([(r['target'], r['target_entry']) for r in refs], [(0x1030, 0x1030), (0x1008, 0)])
        fact = ep.classify(img, ADDRLIB, [], 0x1020, facts(*two, computed=1), rows[:1])
        self.assertEqual((fact['size'], fact['verdict'] != 'unsupported'), (0x10, True), fact['reasons'])
        self.assertEqual([r['target_rva'] for r in fact['references']], [0x1030])
        # A second piece that no jump reaches, or that does not start a function, stays in the body.
        for pieces, rows in ((two, [ref(0, 0x1000, 'CALL')]),
                             (((0x1020, 0x1030), (0x1034, 0x1040)), [ref(0, 0x1034)])):
            self.assertEqual(ep.leaf_body(img, 0x1020, facts(*pieces), rows), (facts(*pieces), rows))

    def leaf_image(self, first, second=b'\x48\x89\x01\xc3', pdata=()):
        """Synthetic code: a .pdata function 0x1000-0x1015, int3 up to 0x1020, then leaf `first` with `second` after it."""
        code = (b'\x90' * 0x15).ljust(0x20, b'\xcc') + (first + second).ljust(0x80, b'\xcc')
        entries = [(0x1000, 0x1015, 0), *pdata]

        class Sec:
            name, flags = '.text', 0x20000000

        class Img:
            pdata_at = {b: (e, u) for b, e, u in entries}
            pdata_begins = sorted(pdata_at)

            def section(self, rva):
                return Sec() if 0x1000 <= rva < 0x1000 + len(code) else None

            def pdata_intersecting(self, start, end):
                return [e for e in entries if e[0] < end and e[1] > start]

            def read(self, rva, size):
                return code[rva - 0x1000:rva - 0x1000 + size]

        return Img()

    def test_leaf_right_after_an_unpadded_leaf_is_a_function_start(self):
        leaf = b'\x33\xc0' + b'\x90' * 13 + b'\xc3'  # xor eax, eax; nops; ret: exactly 16 bytes, so no int3 follows
        self.assertTrue(ep.starts_function(self.leaf_image(leaf), 0x1030))
        # A run of such leaves, one that ends in a tail jump, and one with a branch of its own.
        self.assertTrue(ep.starts_function(self.leaf_image(leaf + leaf), 0x1040))
        self.assertTrue(ep.starts_function(self.leaf_image(b'\x90' * 11 + b'\xe9\x00\x10\x00\x00'), 0x1030))
        self.assertTrue(ep.starts_function(self.leaf_image(b'\x74\x02' + b'\x90' * 13 + b'\xc3'), 0x1030))

    def test_aligned_address_inside_a_leaf_is_not_a_function_start(self):
        ret = b'\xc3'
        refused = {
            'the code before it falls through': b'\x90' * 16,
            'a conditional branch reaches it': b'\x74\x0e' + b'\x90' * 13 + ret,
            'a conditional branch passes it': b'\x74\x10' + b'\x90' * 13 + ret,
            'a short jump reaches it': b'\xeb\x0e' + b'\x90' * 13 + ret,
            'it is inside an instruction': b'\x90' * 15 + b'\xb8',
            'a switch jump comes before it': b'\xff\xe0' + b'\x90' * 13 + ret,
        }
        for why, first in refused.items():
            with self.subTest(why):
                self.assertFalse(ep.starts_function(self.leaf_image(first), 0x1030))
        leaf = b'\x90' * 15 + ret
        with self.subTest('unaligned'):
            self.assertFalse(ep.starts_function(self.leaf_image(leaf), 0x1031))
        with self.subTest('inside a .pdata range'):
            self.assertFalse(ep.starts_function(self.leaf_image(leaf, pdata=[(0x1020, 0x1034, 0)]), 0x1030))

    def test_seh_scope_table_with_filter_funclet(self):
        unit = fx.seh_unit()
        fact, image, *_ = self.facts(unit, fx.SEH_FUNCTION)
        self.assertEqual(fact['reasons'], [])
        self.assertEqual(fact['eh']['handlers'], {'__C_specific_handler': hex(fx.HANDLER_THUNKS['__C_specific_handler'])})
        self.assertEqual(len(fact['eh']['funclets']), 1)
        self.assertEqual(self.comparator_with_exporter_map(unit, fx.SEH_FUNCTION, fact, image)['result'], 'pass')

    def test_handler_outside_contract_is_unsupported(self):
        fact, *_ = self.facts(fx.catch_unit(handler='__CxxFrameHandler4'), fx.CATCH_FUNCTION)
        self.assertIn('unsupported-eh-handler', fact['reasons'])

    def test_unnamed_handler_is_unsupported_with_its_reason(self):
        unit = fx.catch_unit()
        image = unit.link(fx.image_externals())
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / 'i').write_bytes(image)
            img = ep.ImageFacts(Path(tmp) / 'i')
            rva = fx.section_rva(unit, fx.CATCH_FUNCTION)
            fact = ep.classify(img, ADDRLIB, [], rva, gmeta(rva, len(fx.CATCH_CODE)), [])
        self.assertIn('eh-handler-unidentified', fact['reasons'])

    def test_unknown_funcinfo_magic_is_unsupported(self):
        fact, *_ = self.facts(fx.catch_unit(magic=0x19930521), fx.CATCH_FUNCTION)
        self.assertIn('eh-funcinfo-unsupported', fact['reasons'])


if __name__ == '__main__':
    unittest.main()
