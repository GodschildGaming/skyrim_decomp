"""Tests for #3221: pr_bot enforcement of mangling-only re-recorded companion symbols (#2266)."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot


class PrBotRerecordChecks(unittest.TestCase):
    OLD = '?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z'
    NEW = '?Update@NiNode@@QEAAXPEAUNiUpdateData@@@Z'
    RENAMED = '?Other@NiNode@@QEAAXPEAVNiUpdateData@@@Z'

    def test_allows_unchanged_or_named_mangling_only_change(self):
        # Unchanged symbol is never a problem.
        self.assertEqual(pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.OLD)], ''), [])
        # Named by hex RVA (case-insensitive).
        self.assertEqual(
            pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.NEW)], 'Re-recorded 0xEE1D10'),
            [],
        )
        # Named by zero-padded hex RVA.
        self.assertEqual(
            pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.NEW)], 'Re-recorded 0x00ee1d10'),
            [],
        )
        # Named by function name.
        self.assertEqual(
            pr_bot.symbol_rerecord_problems(
                [(0xee1d10, self.OLD, self.NEW)],
                'Re-recorded NiNode::Update after header merge.',
                names={0xee1d10: 'NiNode::Update'},
            ),
            [],
        )
        # Named by new decorated symbol.
        self.assertEqual(
            pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.NEW)], f'Symbol: {self.NEW}'),
            [],
        )

    def test_blocks_unnamed_mangling_only_change_and_prefix_rva_collision(self):
        probs = pr_bot.symbol_rerecord_problems([(0x100, self.OLD, self.NEW)], 'Fixes 0x1000 and foo0x100 only')
        self.assertEqual(len(probs), 1)
        self.assertEqual(probs[0]['kind'], 'unnamed-rerecord')
        self.assertEqual(probs[0]['rva'], 0x100)

    def test_blocks_function_name_prefix_collision(self):
        probs = pr_bot.symbol_rerecord_problems(
            [(0x1000, self.OLD, self.NEW)],
            'Re-recorded Actor::GetSoulLevel only.',
            names={0x1000: 'Actor::GetSoul'},
        )
        self.assertEqual(len(probs), 1)
        self.assertEqual(probs[0]['kind'], 'unnamed-rerecord')

    def test_blocks_non_mangling_symbol_change_even_when_named(self):
        probs = pr_bot.symbol_rerecord_problems(
            [(0xee1d10, self.OLD, self.RENAMED)],
            'Re-recorded 0xee1d10 NiNode::Update',
            names={0xee1d10: 'NiNode::Update'},
        )
        self.assertEqual(len(probs), 1)
        self.assertEqual(probs[0]['kind'], 'non-mangling-change')

    def test_return_type_correction_needs_naming_and_a_plain_type(self):
        void, flag, pointer = '?f@@YAXXZ', '?f@@YA_NXZ', '?f@@YAPEAXXZ'
        self.assertEqual(pr_bot.symbol_rerecord_problems([(0x100, void, flag)], 'Corrects 0x100'), [])
        for new, body, kind in [(flag, '', 'unnamed-rerecord'), (pointer, 'Corrects 0x100', 'non-mangling-change')]:
            probs = pr_bot.symbol_rerecord_problems([(0x100, void, new)], body)
            self.assertEqual([p['kind'] for p in probs], [kind])

    def test_companion_symbol_changes_reads_old_and_new_records(self):
        import json
        import tempfile
        from unittest.mock import patch

        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            tree = root / 'tree'
            recs = root / 'recs'
            (tree / 'builds').mkdir(parents=True)
            (tree / 'builds/target.json').write_text(json.dumps({'build_id': 'toy'}))
            old_rel = 'data/records/toy/0xee1d10.json'
            old_null_rel = 'data/records/toy/0xee1d20.json'
            (tree / old_rel).parent.mkdir(parents=True)
            (tree / old_rel).write_text(json.dumps({'runs': [{'report': {'function': {'symbol': self.OLD}}}]}))
            (tree / old_null_rel).write_text(json.dumps({'runs': [{'report': {'function': None}}]}))
            (recs / 'toy').mkdir(parents=True)
            (recs / 'toy/0xee1d10.json').write_text(
                json.dumps({'runs': [{'report': {'function': {'symbol': self.NEW}}}]})
            )
            (recs / 'toy/0xee1d20.json').write_text(
                json.dumps({'runs': [{'report': {'function': {'symbol': self.NEW}}}]})
            )
            bot = object.__new__(pr_bot.Bot)
            bot.tree = tree
            inv = {'functions': [
                {'build_id': 'toy', 'status': 'matched', 'rva': 0xee1d10, 'name': 'NiNode::Update', 'report': old_rel},
                {'build_id': 'toy', 'status': 'matched', 'rva': 0xee1d20, 'name': 'NiNode::NullFn', 'report': old_null_rel},
            ]}
            with patch.object(bot, 'progress_inventory', return_value=inv):
                changes, names = bot.companion_symbol_changes(recs, [0xee1d10, 0xee1d20])
            self.assertEqual(changes, [(0xee1d10, self.OLD, self.NEW)])
            self.assertEqual(names, {0xee1d10: 'NiNode::Update', 0xee1d20: 'NiNode::NullFn'})

    def test_rerecord_blocked_comment_lists_each_problem(self):
        decision = dict(
            blocked='rerecord',
            merge=False,
            rerecord_problems=[
                dict(rva=0x1000, kind='unnamed-rerecord', old_symbol=self.OLD, new_symbol=self.NEW),
                dict(rva=0x2000, kind='non-mangling-change', old_symbol=self.OLD, new_symbol=self.RENAMED),
            ],
        )
        text = pr_bot.comment_body('deadbeef', decision)
        self.assertIn('0x1000', text)
        self.assertIn('not named in the PR description', text)
        self.assertIn('0x2000', text)
        self.assertIn('symbol change that is not allowed', text)
        self.assertIn('push a new commit', text)


if __name__ == '__main__':
    unittest.main()
