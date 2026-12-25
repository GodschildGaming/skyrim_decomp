"""The nesting cap of the contribution screen: what counts as an opening bracket; synthetic sources."""
from pathlib import Path
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools')]
import contrib_screen

TOO_DEEP = 'template-or-expression-depth'
OVER = contrib_screen.MAX_DEPTH + 1


def refused(text):
    return TOO_DEEP in contrib_screen.screen(text.encode(), 'reconstruction/a/W.cpp')


def nested(left, right, count=OVER):
    return left * count + 'int' + right * count


class Depth(unittest.TestCase):
    def test_operators_that_cannot_open_a_template_are_not_counted(self):
        for operator in ('<<', '<<=', '<=', '<=>'):
            with self.subTest(operator):
                self.assertFalse(refused(f'x = a {operator} b;\n' * 40))
        self.assertFalse(refused('s' + ' << x' * 40 + ';\n'))
        self.assertFalse(refused('Out& operator<<(Out&, int);\n' * 40))

    def test_nested_brackets_are_still_refused(self):
        for left, right in (('A<', '>'), ('A< ', ' >'), ('(', ')'), ('{', '}'), ('[', ']')):
            with self.subTest(left):
                self.assertTrue(refused(nested(left, right) + ' x;\n'))
                self.assertFalse(refused(nested(left, right, contrib_screen.MAX_DEPTH) + ' x;\n'))

    def test_two_closing_angles_still_close_two(self):
        pair = 'A<B<int>> x;\n'
        self.assertFalse(refused(pair * 40))

    def test_shifts_neither_add_to_nor_hide_real_nesting(self):
        self.assertFalse(refused(nested('A<', '>', 20) + ' x;\n' + 'y = a << b;\n' * 40))
        self.assertTrue(refused('A<' * OVER + '(1 << 2)' + '>' * OVER + ' x;\n'))
        self.assertTrue(refused('A<(1 <= 2), ' * OVER + 'int' + '>' * OVER + ' x;\n'))

    def test_a_comment_or_literal_between_two_angles_does_not_make_a_shift(self):
        for gap in ('/**/', '""', "'a'"):
            with self.subTest(gap):
                self.assertTrue(refused(('<' + gap) * OVER + '\n'))


if __name__ == '__main__':
    unittest.main()
