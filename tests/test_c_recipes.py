"""The recipes that compile a unit as C (`/TC`), for the text of a C library in an ordinary .h/.cpp unit."""
import json
from pathlib import Path
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier')]
import ci_target_hash_check as cth
import contrib
import lint_reconstruction as lint
from source_digest import logical_lines, recipe_flag_problem

RECIPES = ROOT / 'reconstruction/recipes'
# C recipe -> the C++ recipe it repeats; the hashes are checked by tests/test_recipe_approval.py.
TWINS = {f'msvc-{toolset}-o2-gs-c{suffix}.json': f'msvc-{toolset}-o2-gs{suffix}.json'
         for toolset in ('19.16.27054', '19.00.23506', '19.00.23918')
         for suffix in ('', '-reconstruction', '-root-includes')}
# C only warns about these mistakes, C++ refuses them, and no other check of the project looks for them. C stays the
# more permissive language: this is not a complete list, and `#pragma warning` in a unit can switch them off.
C_FLAGS = ['/TC',
           '/we4013',  # a call to a function that is not declared
           '/we4020',  # too many arguments
           '/we4028',  # a function pointer with other parameters
           '/we4033',  # a return without the declared value
           '/we4047',  # an integer for a pointer, or another level of indirection
           '/we4057',  # a pointer to a similar type (char for unsigned char)
           '/we4087',  # arguments to a function that takes none
           '/we4090',  # const dropped
           '/we4098',  # a value returned from a void function
           '/we4113',  # a function pointer with another number of parameters
           '/we4133',  # a pointer to another type
           '/we4431',  # a declaration without a type
           '/we4716']  # a function that returns nothing although it declares a value


class CRecipes(unittest.TestCase):
    def test_each_c_recipe_is_its_cpp_twin_with_only_the_c_flags_added(self):
        for name, twin in TWINS.items():
            with self.subTest(name):
                recipe = json.loads((RECIPES / name).read_text())
                self.assertEqual([f for f in recipe['flags'] if f in C_FLAGS], C_FLAGS)
                self.assertEqual(dict(recipe, flags=[f for f in recipe['flags'] if f not in C_FLAGS]),
                                 json.loads((RECIPES / twin).read_text()))
                self.assertIsNone(recipe_flag_problem(recipe['flags']))

    def test_no_other_recipe_sets_the_language(self):
        found = {path.name for path in RECIPES.glob('*.json')
                 if any(flag[1:3].lower() in ('tc', 'tp') for flag in json.loads(path.read_text())['flags'])}
        self.assertEqual(found, set(TWINS))

    def test_a_cpp_unit_naming_a_c_recipe_is_compiled_with_it_by_the_hash_job_and_the_local_compare(self):
        name = 'reconstruction/recipes/msvc-19.16.27054-o2-gs-c.json'
        line = f'// Recipe: {name}\n'
        self.assertEqual(cth.unit_recipe(line), name)
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'reconstruction/recipes').mkdir(parents=True)
            (root / name).write_text('{}')
            (root / 'u.cpp').write_text(line)
            self.assertEqual(contrib.unit_recipe(root, 'u.cpp', contrib.DEFAULT_RECIPE), name)

    def test_the_forms_that_c_reads_differently_are_refused_whatever_the_recipe(self):
        # The source checks read every unit as C++. A digit separator or a raw string ends elsewhere in C, so a
        # construct could hide behind one; while both are refused, the checks see the code that is compiled.
        self.assertIn('digit separator', ' '.join(lint.construct_problems('u.cpp', "int n = 1'000;\n")))
        with self.assertRaisesRegex(ValueError, 'raw string literal'):
            logical_lines(b'const char* s = R"(x)";\n', 'u.cpp')


if __name__ == '__main__':
    unittest.main()
