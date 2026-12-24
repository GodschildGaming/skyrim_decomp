"""tools/object_shape.py: an object with a section or linker setting that ordinary code does not produce is refused."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier'), str(ROOT / 'tests')]
import ci_target_hash_check as ci
import contrib
import synthetic_pecoff as fx
from object_shape import SECTIONS, object_problem

SETTINGS = ('   /FAILIFMISMATCH:"_MSC_VER=1900" /FAILIFMISMATCH:"RuntimeLibrary=MD_DynamicRelease" /DEFAULTLIB:"msvcprt" '
            '/DEFAULTLIB:"uuid.lib" /include:__dyn_tls_init /include:?value@?$H@UG@@@@2UG@@A /DEFAULTLIB:"MSVCRT" ')
SECTION, SETTING = 'the compiled object has a section', 'a linker setting that ordinary code does not produce'


def obj(*names, settings=SETTINGS):
    unit = fx.Unit()
    unit.define('F', unit.section('.text$mn', b'\xc3', fx.SCN_TEXT), storage=fx.STORAGE_EXTERNAL, function=True)
    unit.section('.drectve', settings.encode(), fx.SCN_RDATA8)
    for name in names:
        unit.section(name, b'\0' * 4, fx.SCN_RDATA8)
    return unit.coff()


class ObjectShapeTests(unittest.TestCase):
    def test_what_ordinary_code_produces_is_accepted(self):
        self.assertIsNone(object_problem(obj(*sorted(SECTIONS - {'.drectve'}))))
        self.assertIsNone(object_problem(obj(settings='')))

    def test_the_setting_of_a_vectorized_loop_is_accepted(self):
        self.assertIsNone(object_problem(obj(settings=SETTINGS + '/alternatename:__isa_available=__isa_available_default ')))

    def test_any_other_section_is_refused(self):
        for name in ('.zz', '.mydata', '.text', '.text$zz', '.data$a', '.rdata$z', '.CRT$XCA', '.CRT$XIU', '.Data', 'text'):
            with self.subTest(name):
                self.assertIn('section', object_problem(obj(name)) or '')

    def test_any_other_linker_setting_is_refused(self):
        for text in ('/export:F', '/DEFAULTLIB:"other"', '/ENTRY:F', '/SECTION:.text,RWE', '/alternatename:a=b', '/merge:.a=.b',
                     '/DEFAULTLIB:"MSVCRT"/export:F', 'F', '-export:F', '/alternatename:__isa_available=other',
                     '/alternatename:other=__isa_available_default', '/alternatename:__isa_available=__isa_available_default2',
                     '/alternatename:__isa_available=__ISA_AVAILABLE_DEFAULT',
                     '/alternatename:__isa_available=__isa_available_default/export:F'):
            with self.subTest(text):
                self.assertEqual(object_problem(obj(settings=SETTINGS + text)), SETTING)

    def test_settings_with_a_name_that_is_not_ascii_are_read(self):
        self.assertIsNone(object_problem(obj(settings='\ufeff   /DEFAULTLIB:"MSVCRT" /include:?\u00e9@@3HA ')))

    def test_settings_without_data_in_the_file_are_refused(self):
        unit = fx.Unit()
        unit.define('F', unit.section('.text$mn', b'\xc3', fx.SCN_TEXT), storage=fx.STORAGE_EXTERNAL, function=True)
        unit.section('.drectve', b'\0' * 4, 0xC0000080)  # uninitialized data
        self.assertEqual(object_problem(unit.coff()), SETTING)

    def test_an_object_that_cannot_be_read_is_left_to_the_comparator(self):
        for blob in (b'', b'object', obj()[:60]):
            self.assertIsNone(object_problem(blob))


class CompileTests(unittest.TestCase):
    def setUp(self):
        folder = tempfile.TemporaryDirectory()
        self.addCleanup(folder.cleanup)
        self.root = Path(folder.name)
        (self.root / 'Unit.cpp').write_text('int f();\n')
        (self.root / 'recipe.json').write_text(json.dumps({'flags': ['/O2']}))

    def compile(self, blob):
        """contrib.compile_unit with a compiler that writes `blob`."""
        ctx = contrib.Ctx(repo=self.root, platform='win32', interactive=False)

        def run(command, **_options):
            Path(next(word[3:] for word in command if word.startswith('/Fo'))).write_bytes(blob)
            return subprocess.CompletedProcess(command, 0, 'Unit.cpp\n', '')
        with patch.object(ctx, 'run', run):
            return contrib.compile_unit(ctx, self.root, 'Unit.cpp', 'recipe.json', self.root / 'out',
                                        dict(status='override', command=['cl']))

    def test_the_shared_compile_step_refuses_such_an_object_and_removes_it(self):
        self.assertTrue(self.compile(obj())['object'].is_file())
        with self.assertRaisesRegex(contrib.Stop, SECTION) as caught:
            self.compile(obj('.zz'))
        self.assertEqual(caught.exception.code, contrib.COMPILE)
        self.assertFalse((self.root / 'out/candidate.obj').exists())

    def test_the_hash_job_reports_the_reason(self):
        recipe = 'reconstruction/recipes/msvc-19.16.27054-o2.json'

        def refuse(*_args):
            raise contrib.Stop(contrib.COMPILE, 'the compiled object has a section', object_problem='a section')
        refs = [dict(rva=0x1020, unit='reconstruction/A.cpp', recipe=recipe, symbol=None)]
        with patch.object(contrib, 'sdk_include_dirs', return_value=(None, [Path('sdk/10.0.19041.0/ucrt')])), \
                patch.object(contrib, 'compile_unit', refuse):
            rows = ci.compile_requests(ROOT, self.root, refs, Path('a/b/c/d/e/f/g/h'), self.root,
                                       dict(functions=[], recipe_sha256={recipe: 'a' * 64}))
        self.assertEqual((rows[0]['result'], rows[0]['reason']), ('mismatch', 'compile-failed\nthe compiled object has a section'))


if __name__ == '__main__':
    unittest.main()
