"""Tests for tools/lint_reconstruction.py: each rule rejects its construct, the accepted unit passes."""
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import lint_reconstruction as lint  # noqa: E402

BUILD = json.loads((ROOT / 'builds/target.json').read_text())['build_id']
HEADER = f"""// Source exposure: binary-analysis
// Widget, Get, value: GUESS(low)
#pragma once

class Widget {{
public:
    int Get() const;
    int value;
}};
"""
SOURCE = f"""// Source exposure: binary-analysis
// 0x1000 Widget::Get
#include "Widget.h"

int Widget::Get() const {{ return value; }}
"""


class LintTests(unittest.TestCase):
    def setUp(self):
        self.root = Path(tempfile.mkdtemp())
        (self.root / 'builds').mkdir()
        shutil.copyfile(ROOT / 'builds/target.json', self.root / 'builds/target.json')
        (self.root / 'findings').mkdir()
        (self.root / 'findings/TEMPLATE.md').write_text('x\n')
        (self.root / 'reconstruction/recipes').mkdir(parents=True)
        (self.root / 'reconstruction/recipes/r.json').write_text('{}\n')
        (self.root / 'reconstruction/misc').mkdir()
        self.write(HEADER, SOURCE)

    def tearDown(self):
        shutil.rmtree(self.root)

    def write(self, header=None, source=None):
        if header is not None:
            (self.root / 'reconstruction/misc/Widget.h').write_text(header)
        if source is not None:
            (self.root / 'reconstruction/misc/Widget.cpp').write_text(source)

    def problems(self):
        return lint.lint_tree(self.root)

    def assert_problem(self, needle, header=None, source=None):
        self.write(header, source)
        found = self.problems()
        self.assertTrue(any(needle in p for p in found), f'{needle!r} not in {found}')

    def test_several_processes_give_the_same_findings_in_the_same_order(self):
        for number in range(5):
            (self.root / f'reconstruction/misc/Bad{number}.cpp').write_text(f'int bad{number};\n')
        self.write(header=HEADER.replace('// Widget', '// SPDX-License-Identifier: GPL-3.0-only\n// Widget'))
        alone = lint.lint_tree(self.root)
        self.assertGreater(len(alone), 4)
        with mock.patch.object(lint, 'LINT_CHUNK', 2):
            self.assertEqual(lint.lint_tree(self.root, jobs=2), alone)

    def test_good_unit_passes(self):
        self.assertEqual(self.problems(), [])

    def test_a_bhk_class_names_its_unit_like_an_hk_class(self):
        (self.root / 'reconstruction/misc/Widget.h').unlink()
        (self.root / 'reconstruction/misc/Widget.cpp').unlink()
        (self.root / 'reconstruction/misc/bhkWidget.h').write_text(HEADER.replace('Widget', 'bhkWidget'))
        (self.root / 'reconstruction/misc/bhkWidget.cpp').write_text(SOURCE.replace('Widget', 'bhkWidget'))
        self.assertEqual(self.problems(), [])
        self.assertTrue(lint.SOURCE.fullmatch('reconstruction/bshavok/bhkCharacterState.h'))
        self.assertFalse(lint.SOURCE.fullmatch('reconstruction/bshavok/bkCharacterState.h'))

    def test_free_function_header_requires_a_labelled_declaration(self):
        path = 'reconstruction/misc/FreeFunction_1234.h'
        header = '// Source exposure: binary-analysis\n// RunExample: GUESS(low)\n#pragma once\n'
        for declaration, allowed in (('void RunExample();', True), ('void\nRunExample();', True),
                                     ('void DifferentName();', False), ('/*\nvoid RunExample();\n*/', False),
                                     ('void Owner::RunExample();', False),
                                     ('class Owner {\npublic:\n    void RunExample();\n};', False)):
            with self.subTest(declaration=declaration):
                (self.root / path).write_text(header + declaration + '\n')
                problems = lint.lint_file(self.root, path, BUILD)
                expected = [] if allowed else [f'{path}: header must declare a free function with a name-origin label']
                self.assertEqual(problems, expected)

    def test_free_function_header_accepts_a_function_of_a_named_namespace(self):
        path = 'reconstruction/misc/FreeFunction_1234.h'
        for label, declaration, allowed in (
                ('RunExample', 'namespace Tools\n{\nclass Part;\nvoid RunExample();\n}', True),
                ('Tools::RunExample', 'namespace Tools {\nstruct Part { int a; };\nvoid RunExample();\n}', True),
                ('A::B::RunExample', 'namespace A::B {\nvoid RunExample();\n}', True),
                ('A::B::RunExample', 'namespace A {\nnamespace B {\nvoid RunExample();\n}\n}', True),
                ('RunExample', 'namespace Tools {\nint value;\n}\nvoid RunExample();', True),
                ('Other::RunExample', 'namespace Tools {\nvoid RunExample();\n}', False),
                ('RunExample', 'namespace Tools {\nvoid DifferentName();\n}', False),
                ('RunExample', 'namespace Tools {\nclass Owner {\npublic:\n    void RunExample();\n};\n}', False),
                ('RunExample', 'namespace {\nvoid RunExample();\n}', False),
                ('RunExample', 'namespace Tools {\n/*\nvoid RunExample();\n*/\n}', False)):
            with self.subTest(label=label, declaration=declaration):
                (self.root / path).write_text(f'// Source exposure: binary-analysis\n// {label}: GUESS(low)\n'
                                              f'#pragma once\n{declaration}\n')
                expected = [] if allowed else [f'{path}: header must declare a free function with a name-origin label']
                self.assertEqual(lint.lint_file(self.root, path, BUILD), expected)

    def test_standard_instantiation_unit_passes(self):
        header = ("// Source exposure: binary-analysis\n"
                  "// Labels: v2\n"
                  "// Template from the compiler's standard headers; the source is our own instantiation.\n"
                  "// Widget, Get, value: GUESS(low)\n"
                  "// vector, Widget_vector: OBSERVED\n"
                  "#pragma once\n#include <vector>\n\n"
                  "class Widget {\npublic:\n    int Get() const;\n    int value;\n};\n"
                  "template class std::vector<Widget*>;\n")
        self.write(header, SOURCE)
        self.assertEqual(self.problems(), [])

    def test_banned_constructs(self):
        body = SOURCE.replace('{ return value; }', '{{ {} return value; }}')
        cases = {
            'inline assembly': '__asm { nop }',
            '__emit': '__emit 0x90;',
            'pragma operator': '__pragma(optimize("", off))',
            'codegen-only __declspec': '} __declspec(naked) void f() {',
            'byte escapes': 'const char* s = "\\x48\\x89\\x5c\\x24";',
            'braced list of 8+': 'static const unsigned char b[] = {0x48, 0x89, 0x5c, 0x24, 8, 0x57, 0x48, 0x83};',
        }
        for needle, snippet in cases.items():
            with self.subTest(needle):
                self.assert_problem(needle, source=body.replace('{}', snippet))

    def test_banned_words_in_comments_are_refused_too(self):
        # No comment state is kept, so a lexing disagreement cannot hide code; prose pays for it.
        self.assert_problem('inline assembly', source=SOURCE + '// no __asm here\n')

    def test_reviewer_bypasses(self):
        body = SOURCE.replace('{ return value; }', '{{ {} return value; }}')
        cases = {
            # Backslash-newline inside a directive or a __declspec argument list.
            '#pragma optimize': '\n#pra\\\ngma optimize("", off)\n',
            '#pragma /*': '\n#pragma /**/ optimize("", off)\n',
            'codegen-only __declspec': '} __declspec(na\\\nked) void f() {',
            # The old lexer took a digit separator for a character literal and stopped seeing code.
            "digit separator": "int n = 1'000; __declspec(naked) int m;",
            # A banned argument that is not the first one.
            'codegen-only __declspec ': '} __declspec(noinline, naked) void f() {',
            # The keyword reached through an identity macro, or separated from its parenthesis.
            'codegen-only __declspec word': '}\n#define ID(x) x\nID(__declspec)(safebuffers) void f() {',
            'codegen-only __declspec word ': '} __declspec/**/(naked) void f() {',
            'codegen-only __declspec  ': '} __declspec(align(16) safebuffers) void f() {',
            'token pasting': '\n#define P(a, b) a##b\n',
            '#define naming __declspec': '\n#define NAKED __declspec(naked)\n',
            '#define naming __declspec ': '\n#define WORD naked\n',
            '#define naming __declspec  ': '\n#define EMIT __emit\n',
            'inline assembly': '__asm__("nop");',
            'byte-sized integer or character literals': "static const char b[] = {'\\x48', '\\x89', 'H', 1, 2, 3, 4, 5};",
        }
        for needle, snippet in cases.items():
            with self.subTest(needle):
                self.assert_problem(needle.strip(), source=body.replace('{}', snippet))

    def refusals(self, text):
        """What the lint and the contributor screen say about the word `allocate` in `text`."""
        from contrib_screen import screen
        found = lint.construct_problems('a.h', lint.spliced_text(text.encode(), 'a.h'))
        return (any('__declspec' in p for p in found), 'unsafe-declspec' in screen(text.encode(), 'reconstruction/misc/A.h'))

    def test_an_allocators_member_is_accepted_by_both_tools(self):
        for text in (
            'template <class T> struct A {\n    T* allocate(std::size_t a_count);\n};\n',
            'template <class T> struct A {\n    [[nodiscard]] T* allocate(const size_type a_count) { return Get(a_count); }\n};\n',
            'T *allocate(size_t);\n',
            'T* allocate(std::size_t a_count, const void* a_hint);\n',
            'template <class T>\nT* A<T>::allocate(std::size_t a_count)\n{\n    return nullptr;\n}\n',
            'template Item* std::allocator<Item>::allocate(const std::size_t);\n',
            '// A, allocate, deallocate: GUESS(low)\n',
            '// CI hash: 0x1000 ?allocate@?$A@H@@QEAAPEAH_K@Z\n',
        ):
            with self.subTest(text):
                self.assertEqual(self.refusals(text), (False, False))

    def test_the_word_in_a_string_is_accepted_by_both_tools(self):
        for text in (
            'void F() { Report(state, "No room to allocate it."); }\n',
            'Report(state,\n       "Can\'t allocate it");\n',
            'Report("a", "nothing to allocate");\n',
            '/* a note\nReport("nothing to allocate");\n*/\n',
        ):
            with self.subTest(text):
                self.assertEqual(self.refusals(text), (False, False))

    def test_every_other_use_of_the_word_stays_refused_by_both_tools(self):
        for text in (
            '__declspec(allocate("seg")) int a;\n',
            '__declspec(align(16) allocate("seg")) int a;\n',
            '__declspec(allo\\\ncate("seg")) int a;\n',
            '__declspec/**/(allocate("seg")) int a;\n',
            '__declspec(\n// x */ "\nallocate("seg")) int a;\n',
            '#define ID(x) x\nID(__declspec)(allocate("seg")) int a;\n',
            '#define ID(x) x\nID(__declspec)(allocate(SEGMENT)) int a;\n',
            'ID(__declspec)(\nallocate(size_t)) int a;\n',
            '#define WORD allocate\n',
            '#define MEMBER T* allocate(std::size_t n)\n',
            '#define MEMBER \\\n T* allocate(std::size_t n)\n',
            '/* x\n// */ __declspec(allocate("seg")) int a;\n',
            '// )"; ID(DECL)(allocate(SEGMENT)) int a;\n',  # would end a raw string; those are refused outright too
            # MSVC skips the `*` in the list, so each of these compiles as allocate("seg") once the type is a macro.
            '#define ID(x) x\n#define size_t "seg"\nID(__declspec)( // ; *\nallocate(size_t)) int a;\n',
            '#define size_t "seg"\n__declspec(* allocate(size_t)) int a;\n',
            '#define size_type "seg"\n__declspec(::allocate(size_type)) int a;\n',
            '#define std "seg"\n_declspec(* allocate(std::size_t)) int a;\n',
            '#define const "seg"\n__declspec(* allocate(const size_t)) int a;\n',
            '#define size_t "seg"\n#define ID(y) y\n#define noalias ID(selectany\n__declspec(noalias)\n*allocate(size_t)) int a;\n',
            '// /*\n#define thread /*\n*/ *allocate(size_t)\n#define size_t "seg"\n__declspec(thread) int a;\n',
            # The macro alone, as a header another file includes would hold it, in every spelling of the directive.
            '#define size_t "seg"\n',
            '#define /*\n*/ size_t "seg"\n',
            '#define /* a */ /*\n\n*/ size_type "seg"\n',
            '/**/ # /**/ define std "seg"\n',
            '// /*\n#define size_t "seg"\n',
            '#def\\\nine size_t "seg"\n',
            '#define F(size_t) /*\n*/ G(size_t)\n',
            '#define W /*\n*/ *allocate(size_t)\n',
            # Text that leads a scan with comment state astray.
            '// # /*\n#define /*/\n*/ size_t "seg"\n_declspec(* allocate(size_t)) int a;\n',
            '/* # /*/ #define /*/\n*/ size_t "seg"\n',
            'const char* s = "#/*";\n#define /*/\n*/ size_t "seg"\n',
            '/**/#/*\n*/ define size_t "seg"\n',
            '/*\n// */ #define size_t "seg"\n',
            # Quotes that do not pair up as they stand, or that a comment before the line turns around.
            '/*\n" */ ID(DECL)(allocate(SEGMENT)) int a; /* "\n*/\n',
            '/*\n*/ "" ID(DECL)(allocate SEGMENT) int a; ""\n',
            'char q = \'"\'; ID(DECL)(allocate SEGMENT) int a; char r = \'"\';\n',
            'F("a\\" , "); ID(DECL)(allocate SEGMENT) int a; G("");\n',
            'F("a\\\n"); ID(DECL)(allocate SEGMENT) int a; G("\\\nb");\n',
            'F("a"); ID(DECL)(allocate SEGMENT) int a; G("b");\n',
            'F("no room to allocate");  // allocate\n',
            # Nothing but the word, which a compiler extension could take for a name.
            'F("allocate");\n', 'F(u8"allocate");\n', 'F(" allocate ");\n', 'F("no room", "allocate");\n', 'F("no room to " "allocate");\n',
            'F("allocate allocate");\n', 'F("room:allocate");\n',
            '#define TEXT "allocate"\n',
            'int allocate(std::size_t n);\n',
            'T* allocate(SEGMENT);\n',
            'T* allocate("seg");\n',
            'int a; // allocate\n',
            '// T* allocate __declspec\n',
        ):
            with self.subTest(text):
                self.assertEqual(self.refusals(text), (True, True))

    def test_a_name_made_from_a_string_is_refused_by_both_tools(self):
        from contrib_screen import screen
        for text in ('int __identifier(value);\n', '_declspec(__identifier("allocate")("seg")) int a;\n',
                     '_declspec(__identifier("allo" "cate")("seg")) int a;\n',
                     '#define ID(x) x\nID(__declspec)(__identi\\\nfier("allocate")("seg")) int a;\n'):
            with self.subTest(text):
                found = lint.construct_problems('a.h', lint.spliced_text(text.encode(), 'a.h'))
                self.assertTrue(any('__identifier' in p for p in found))
                self.assertIn('assembly-or-pragma-operator', screen(text.encode(), 'reconstruction/misc/A.h'))
        self.assertEqual(self.refusals('int my__identifier;\n'), (False, False))

    def test_the_pasting_macros_of_the_standard_headers_are_refused_by_both_tools(self):
        from contrib_screen import screen
        for word in ('CSALCAT1 CSALCAT2 _ATOMIC_COMPARE_EXCHANGE_STRONG _ATOMIC_COMPARE_EXCHANGE_WEAK '
                    '_ATOMIC_EXCHANGE _ATOMIC_FETCH_ADD _ATOMIC_FETCH_AND _ATOMIC_FETCH_OR _ATOMIC_FETCH_SUB '
                    '_ATOMIC_FETCH_XOR _ATOMIC_LOAD _ATOMIC_LOCKING_PRIMITIVE_NAME '
                    '_ATOMIC_LOCK_FREE_PRIMITIVE_NAME _ATOMIC_STORE _CONCAT _CONCATX _CRT_CONCATENATE '
                    '_CRT_CONCATENATE_ _Create_lock_level_ _Csalcat1_ _Csalcat2_ _IMPLEMENT_INVOKE '
                    '_INTRIN_ACQUIRE _INTRIN_RELAXED _INTRIN_RELEASE _Internal_create_CSAL_identifier_ '
                    '_Lock_level_order_ __GENSYM __MKID ___MKID __declare_lock_level __lock_level_order ').split():
            with self.subTest(word):
                text = f'int {word}(a, b);\n'
                found = lint.construct_problems('a.h', lint.spliced_text(text.encode(), 'a.h'))
                self.assertTrue(any('token pasting' in p for p in found))
                self.assertIn('token-pasting', screen(text.encode(), 'reconstruction/misc/A.h'))
        for text in ('int _ATOMIC_COUNT;\n', 'int MY_CONCAT;\n', 'std::atomic<int> a;\n'):
            self.assertFalse(any('token pasting' in p for p in lint.construct_problems('a.h', text)), text)

    def test_characters_the_compiler_reads_differently_are_refused_by_both_tools(self):
        from contrib_screen import screen
        name = 'reconstruction/misc/Widget.h'
        path = self.root / name
        for tail in (b'#define\r\\\nsize_t "seg"\n', b'#define\\\0\nsize_t "seg"\n', b'int a;\rint b;\n',
                     b'// x\r\r\n', b'int a;\f\n'):
            with self.subTest(tail):
                path.write_bytes(HEADER.encode() + tail)
                self.assertTrue(any('control character' in p for p in self.problems()))
                self.assertIn('control-character', screen(path.read_bytes(), name))
        # Also in a header the change only includes.
        self.assertIn('control-character', screen(b'int a;\r', name, changed=False))
        path.write_bytes((HEADER + '\tint a;\n').replace('\n', '\r\n').encode())
        self.assertFalse(any('control character' in p for p in self.problems()))
        self.assertNotIn('control-character', screen(path.read_bytes(), name))

    def test_a_type_macro_in_the_units_header_is_refused(self):
        self.assert_problem('the word define followed by', header=HEADER + '#define size_t "seg"\n',
                            source=SOURCE + '_declspec(* allocate(size_t)) int a;\n')

    def test_recipes_may_not_define_macros(self):
        path = self.root / 'reconstruction/recipes/r.json'
        for flag in ('/Dsize_t="seg"', '-DW=allocate', '/D', '/Usize_t', '/u', '-u', ' /DW'):
            with self.subTest(flag):
                path.write_text(json.dumps({'flags': ['/c', flag]}))
                self.assertTrue(any('may not define or undefine macros' in p for p in self.problems()))
        path.write_text(json.dumps({'flags': ['/nologo', '/c', '/O2', '/utf-8', '/I', 'reconstruction', '/EHsc']}))
        self.assertEqual(self.problems(), [])
        for text, needle in (('{', 'not valid JSON'), ('[]', 'list of strings'), ('{"flags": [1]}', 'list of strings')):
            path.write_text(text)
            self.assertTrue(any(needle in p for p in self.problems()), text)

    def test_ordinary_defines_and_declspecs_stay_accepted(self):
        for text in ('#define WIDGET_COUNT 4\n', '#define MY_size_t 4\n', '#pragma once\nstd::size_t n;\n',
                     '// item #3 holds a const std::size_t\n#include <map>\n', '#define WIDGET_COUNT 4  // four\n',
                     '// the headers define std::size_t\n', '#if defined(WIDGET)  // const\n#endif\n',
                     '__declspec(dllimport) const int a;\nT* allocate(std::size_t n);\n'):
            with self.subTest(text):
                self.assertEqual(self.refusals(text), (False, False))

    def test_the_other_codegen_words_have_no_exception(self):
        for word in ('naked', 'code_seg', 'safebuffers'):
            for text in (f'T* {word}(std::size_t n);\n', f'// {word}: GUESS(low)\n'):
                with self.subTest(text):
                    self.assertEqual(self.refusals(text), (True, True))

    def test_masking_keeps_every_position(self):
        text = '// allocate\nT* allocate(std::size_t n);\n'
        self.assertEqual([len(x) for x in lint.mask_allocator_members(text).split('\n')], [len(x) for x in text.split('\n')])

    def test_digit_separator_free_literals_pass(self):
        self.write(source=SOURCE.replace('return value;', "return value + 1000 + u8'a' + L'b' + '1';"))
        self.assertEqual(self.problems(), [])

    def test_codegen_pragmas(self):
        self.assert_problem('#pragma optimize', source=SOURCE + '#pragma optimize("", off)\n')
        self.write(source=SOURCE)
        self.write(header=HEADER.replace('#pragma once', '#pragma once\n#pragma pack(push, 4)\n#pragma pack(pop)'))
        self.assertEqual(self.problems(), [])

    def test_header_fields(self):
        self.assert_problem('Source exposure', source=SOURCE.replace('binary-analysis', 'leaked'))
        self.assert_problem('compared function', source=SOURCE.replace('0x1000 Widget::Get', 'Widget::Get'))
        # Fields that carry no per-unit information are optional; when written they must still be true.
        self.write(source=SOURCE.replace('#include', '// Evidence: findings/TEMPLATE.md\n// Recipe: reconstruction/recipes/r.json\n#include'))
        self.assertEqual(self.problems(), [])
        self.assert_problem('evidence', source=SOURCE.replace('#include', '// Evidence: findings/none.md\n#include'))
        self.assert_problem('Recipe:', source=SOURCE.replace('#include', '// Recipe: reconstruction/recipes/none.json\n#include'))
        # The Update 1 compiler is admitted for library code only.
        (self.root / 'reconstruction/recipes/msvc-19.00.23506-o2-gs.json').write_text('{}\n')
        update1 = SOURCE.replace('#include', '// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-gs.json\n#include', 1)
        self.assert_problem('recorded libraries only', source=update1)
        self.assert_problem('recorded libraries only',
                            source=SOURCE + '// reconstruction/recipes/msvc-19.00.23506-o2-gs.json\n')
        self.write(source=update1 + '// COMMUNITY(lz4/lz4@d86dc916, BSD-2-Clause)\n')
        self.assertFalse(any('recorded libraries only' in p for p in self.problems()))
        self.write(source=SOURCE)
        self.assert_problem('name origin', header=HEADER.replace('GUESS(low)', 'guessed'))
        # The legacy form of the compared-function line still passes.
        self.write(header=HEADER, source=SOURCE.replace('0x1000 Widget::Get', 'Widget::Get, RVA 0x1000, 8 bytes'))
        self.assertEqual(self.problems(), [])

    def test_layout(self):
        self.assert_problem('must include its own header', source=SOURCE.replace('#include "Widget.h"', ''))
        self.write(source=SOURCE)
        self.assert_problem('declare class Widget', header=HEADER.replace('class Widget {', 'class Gadget {'))
        self.write(header=HEADER)
        (self.root / 'reconstruction/Engine').mkdir()
        (self.root / 'reconstruction/Engine/widget.cpp').write_text(SOURCE)
        self.assertTrue(any('reconstruction/<area>/<Class>' in p for p in self.problems()))

    def test_address_named_unit_accepts_only_an_explicit_sibling_class_label(self):
        name = 'reconstruction/misc/Unk1234.h'
        path = self.root / name
        header = ('// Source exposure: mixed\n// Labels: v2\n'
                  '// Widget, Widget::Get: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)\n'
                  '#pragma once\nclass Widget {};\n')
        path.write_text(header)
        self.assertFalse(any('header must declare' in p for p in lint.lint_file(self.root, name, BUILD)))
        path.write_text(header.replace('Widget, Widget::Get:', 'Widget::Get:'))
        self.assertTrue(any('explicitly SIBLING-labelled class' in p for p in lint.lint_file(self.root, name, BUILD)))

    def test_a_split_unit_may_name_its_class_through_the_shared_header_it_includes(self):
        (self.root / 'reconstruction/shared').mkdir()
        shared = self.root / 'reconstruction/shared/Widget.h'
        shared.write_text(HEADER)
        name = 'reconstruction/misc/Widget_1234.h'
        path = self.root / name
        path.write_text('// Source exposure: binary-analysis\n// Widget::Get: GUESS(low)\n'
                        '#pragma once\n#include "shared/Widget.h"\n')
        self.assertFalse(any('header must declare' in p for p in lint.lint_file(self.root, name, BUILD)))
        # A forward declaration or a mention in a comment is not the class's definition.
        shared.write_text('#pragma once\n// class Widget {\nclass Widget;\n')
        self.assertTrue(any('header must declare class Widget' in p for p in lint.lint_file(self.root, name, BUILD)))
        # Only a header the unit includes counts, not one that merely exists.
        shared.write_text(HEADER)
        path.write_text('// Source exposure: binary-analysis\n// Widget::Get: GUESS(low)\n#pragma once\n')
        self.assertTrue(any('header must declare class Widget' in p for p in lint.lint_file(self.root, name, BUILD)))

    def test_include_style(self):
        self.assert_problem('must be included as "misc/Widget.h"', source=SOURCE.replace('"Widget.h"', '<misc/Widget.h>'))
        self.assert_problem('block comment', source=SOURCE + '/*\n#include "Widget.h"\n*/\n')
        self.assert_problem('conditional block', source=SOURCE + '#if 0\n#include "Widget.h"\n#endif\n')
        self.assert_problem('not exactly #include', source=SOURCE + '// see #include order\n')
        guarded = HEADER.replace('#pragma once', '#ifndef WIDGET_H\n#define WIDGET_H\n#include <cstdint>') + '#endif\n'
        self.write(header=guarded, source=SOURCE)
        self.assertEqual(self.problems(), [])


V2_HEADER = f"""// Types for Widget, build {BUILD}.
// Source exposure: community-headers. Labels: v2
// Widget, Widget::Get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// Widget::value: GUESS(low); the only member the function reads
// Gadget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

class Widget {{
public:
    int Get() const;
    int value;
}};
"""


class ReviewerFollowUpTests(LintTests):
    def test_universal_character_names_refused_anywhere(self):
        for snippet in ('int caf\\u00e9 = 0;', 'const char* s = "\\U0001F600";', '// see \\u0041'):
            with self.subTest(snippet):
                self.assert_problem('universal character name', source=SOURCE + snippet + '\n')

    def test_codegen_constructs_need_a_justification(self):
        cases = {
            '__forceinline': '__forceinline int Twice(int x) { return x * 2; }',
            '[[msvc::': '[[msvc::forceinline]] int Twice(int x) { return x * 2; }',
            'codegen intrinsic': 'unsigned long Low(unsigned long m) { unsigned long i; _BitScanForward(&i, m); return i; }',
        }
        for needle, line in cases.items():
            with self.subTest(needle):
                self.assert_problem(needle, source=SOURCE + line + '\n')
                self.write(source=SOURCE + '// the engine forces this accessor inline everywhere\n' + line + '\n')
                self.assertEqual(self.problems(), [])
                self.write(source=SOURCE + line + '  // inlined by the original engine\n')
                self.assertEqual(self.problems(), [])
                self.assert_problem(needle, source=SOURCE + '// to match\n' + line + '\n')

    def test_labels_v2_grammar_accepted(self):
        self.write(header=V2_HEADER)
        self.assertEqual(self.problems(), [])

    def test_labels_v2_crashlogger_pdb_label(self):
        label = '// Widget::value: CRASHLOGGER_PDB(59818@2026.10.24)'
        self.write(header=V2_HEADER.replace('#pragma once', f'{label}\n// Gadget: STANDIN CRASHLOGGER_PDB(59818@1.2)\n#pragma once'))
        self.assertEqual(self.problems(), [])
        for bad in ('CRASHLOGGER_PDB', 'CRASHLOGGER_PDB(12345@1.2)', 'CRASHLOGGER_PDB(59818)', 'CRASHLOGGER_PDB(59818@)'):
            with self.subTest(bad):
                self.assert_problem('label outside the v2 grammar',
                                    header=V2_HEADER.replace('#pragma once', f'// Widget::value: {bad}\n#pragma once'))

    def test_labels_v2_symbols_label(self):
        label = '// Widget::value: SYMBOLS(tesv-2013-map)'
        self.write(header=V2_HEADER.replace('#pragma once', f'{label}\n// Gadget: STANDIN SYMBOLS(fnv-x360-pdb)\n#pragma once'))
        self.assertEqual(self.problems(), [])
        for ok in ('fo4-pdb',):
            self.write(header=V2_HEADER.replace('#pragma once', f'// Widget::value: SYMBOLS({ok})\n#pragma once'))
            self.assertEqual(self.problems(), [])
        for bad in ('SYMBOLS', 'SYMBOLS()', 'SYMBOLS(unknown-pdb)', 'SYMBOLS(tesv-2013-07-17-map)',
                    'SYMBOLS(fo4-pdb) SYMBOLS(fo4-pdb2)', 'SYMBOLS(fo4-pdb)x'):
            with self.subTest(bad):
                self.assert_problem('label outside the v2 grammar',
                                    header=V2_HEADER.replace('#pragma once', f'// Widget::value: {bad}\n#pragma once'))

    def test_labels_v2_grammar_refusals(self):
        cases = {
            'Names are COMMUNITY and unverified.': 'label outside the v2 grammar',
            'Widget: COMMUNITY (CommonLibSSE-NG b93280e, MIT)': 'label outside the v2 grammar',
            'Widget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG, MIT)': 'label outside the v2 grammar',
            'Widget: GUESS names': 'label outside the v2 grammar',
            'Widget: GUESSED': 'label outside the v2 grammar',
            'Widget: EXE-RTTI': 'label outside the v2 grammar',
            'Widget: GUESS; agrees with EXE_RTTI': 'label outside the v2 grammar',
            'Gadget: STANDIN': 'STANDIN also needs the origin',
        }
        for line, needle in cases.items():
            with self.subTest(line):
                self.assert_problem(needle, header=V2_HEADER.replace('#pragma once', f'// {line}\n#pragma once'))

    def test_labels_v2_header_needs_a_label_line(self):
        header = '\n'.join(l for l in V2_HEADER.splitlines() if ': ' not in l or 'Labels' in l or 'exposure' in l) + '\n'
        self.assert_problem('needs at least one', header=header)

    def test_unknown_labels_version_refused(self):
        self.assert_problem('unknown "Labels: v3"', header=V2_HEADER.replace('Labels: v2', 'Labels: v3'))

    def test_sibling_label_and_source_line_accepted(self):
        header = V2_HEADER.replace('#pragma once', '// Widget::Tick: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)\n'
                                   '// Widget::Peek: SIBLING(momusdigital/fnv_decomp@91e1b6e8d8bb, no-licence) OBSERVED; '
                                   'returns int here\n#pragma once')
        source = SOURCE.replace('#include', '// Sibling source: momusdigital/fnv_decomp@91e1b6e8 '
                                'src/gamebryo2.2/corelibs/nimain/widget.cpp:12 (body adapted)\n#include')
        self.write(header, source)
        self.assertEqual(self.problems(), [])

    def test_sibling_citations_must_name_the_allowed_sibling_at_its_pin(self):
        cases = {
            'SIBLING(other/decomp@91e1b6e8, no-licence)': 'not an allowed sibling source',
            'SIBLING(momusdigital/fnv_decomp@1234567, no-licence)': 'pinned at 2b07cb3e',
            'SIBLING(momusdigital/fnv_decomp@91e1b6e8, MIT)': 'licence word "no-licence"',
            'SIBLING (momusdigital/fnv_decomp@91e1b6e8, no-licence)': 'label outside the v2 grammar',
            'SIBLING(momusdigital/fnv_decomp, no-licence)': 'label outside the v2 grammar',
            'STANDIN': 'STANDIN also needs the origin',
        }
        for label, needle in cases.items():
            with self.subTest(label):
                self.assert_problem(needle, header=V2_HEADER.replace('#pragma once', f'// Widget::Tick: {label}\n#pragma once'))
        self.write(header=V2_HEADER.replace('#pragma once', '// Widget::Tick: STANDIN SIBLING(momusdigital/fnv_decomp'
                                            '@91e1b6e8, no-licence)\n#pragma once'))
        self.assertEqual(self.problems(), [])

    def test_sibling_source_line_form_and_place(self):
        bad = {
            '// Sibling source: fnv ninode.cpp': 'write "Sibling source:',
            '// Sibling source: other/decomp@91e1b6e8 src/a.cpp': 'not an allowed sibling source',
            '// Sibling source: momusdigital/fnv_decomp@abcdef0 src/a.cpp': 'pinned at 2b07cb3e',
            '// Sibling source: momusdigital/fnv_decomp@91e1b6e8 build/units.json': 'write "Sibling source:',
        }
        for line, needle in bad.items():
            with self.subTest(line):
                self.assert_problem(needle, source=SOURCE.replace('#include', line + '\n#include'))
        self.assert_problem('belong in the leading comment', source=SOURCE + '// Sibling source: momusdigital/'
                            'fnv_decomp@91e1b6e8 src/a.cpp\n')

    def test_sibling_source_path_may_hold_spaces(self):
        cases = {
            'src/Game Data/Widget File.cpp:12 (body adapted)': ('src/Game Data/Widget File.cpp', '12'),
            'src/Game Data/Widget File.cpp': ('src/Game Data/Widget File.cpp', None),
            'src/widget.cpp:7 see also other.h': ('src/widget.cpp', '7'),
            'src/widget.cpp, then notes': ('src/widget.cpp', None),
        }
        for tail, expected in cases.items():
            with self.subTest(tail):
                m = lint.SIBLING_HEADER.search(f'// Sibling source: momusdigital/fnv_decomp@91e1b6e8 {tail}')
                self.assertEqual((m.group(3), m.group(4)), expected)

    def test_free_form_labels_pass_only_for_the_listed_legacy_files(self):
        free = HEADER.replace('Widget, Get, value: GUESS(low)', 'Names are GUESS names; COMMUNITY (NG b93280e, MIT).')
        self.write(header=free)
        self.assertTrue(any('label' in p for p in self.problems()))
        original = lint.FREEFORM_LABEL_FILES
        lint.FREEFORM_LABEL_FILES = original | {'reconstruction/misc/Widget.h', 'reconstruction/misc/Widget.cpp'}
        try:
            self.assertEqual(self.problems(), [])
        finally:
            lint.FREEFORM_LABEL_FILES = original


class LibraryTableTests(unittest.TestCase):
    """A list of bytes is accepted only as a recorded table of a labelled library. The table here is made up."""
    ROWS = '{ 1, 2, 3, 4, 5, 6, 7, 8 },\n    { 8, 7, 6, 5, 4, 3, 2, 1 },'
    LABEL = '// g_toy: COMMUNITY(someone/toylib@0123abcd, MIT)\n'

    def setUp(self):
        known = {lint.table_digest('{ %s }' % self.ROWS): {'someone/toylib': 'toy.cpp at 0123abcd, g_toy',
                                                             'someone/twin': 'twin.c at 4567cdef, g_twin'}}
        patch = mock.patch.object(lint, 'LIBRARY_TABLES', known)
        patch.start()
        self.addCleanup(patch.stop)

    def hits(self, rows, label=LABEL, tail=''):
        text = f'{label}namespace toy {{\nstatic const unsigned char g_toy[2][8] = {{\n    {rows}\n}};\n{tail}}}\n'
        return sum('raw bytes' in p for p in lint.construct_problems('reconstruction/a/Toy.h', text))

    def test_the_recorded_table_is_accepted_in_any_layout(self):
        self.assertEqual(self.hits(self.ROWS), 0)
        self.assertEqual(self.hits(self.ROWS.replace(' ', '').rstrip(',') + ' // the last row'), 0)

    def test_the_same_values_in_a_second_library_are_accepted_under_its_label(self):
        self.assertEqual(self.hits(self.ROWS, '// g_twin: COMMUNITY(someone/twin@4567cdef, Zlib)\n'), 0)

    def test_the_library_label_is_required(self):
        for label in ('', '// g_toy: COMMUNITY(someone/other@0123abcd, MIT)\n'):
            self.assertEqual(self.hits(self.ROWS, label), 2)

    def test_other_values_are_refused(self):
        self.assertEqual(self.hits(self.ROWS.replace('5, 6', '6, 5')), 2)
        self.assertEqual(self.hits(self.ROWS + ' { 1, 2, 3, 4, 5, 6, 7, 8 },'), 3)
        self.assertEqual(self.hits(self.ROWS.split('\n')[0]), 1)

    def test_a_list_beside_or_in_a_comment_of_the_table_is_refused(self):
        extra = '{ 9, 9, 9, 9, 9, 9, 9, 9 }'
        self.assertEqual(self.hits(self.ROWS, tail=f'static const unsigned char g_other[8] = {extra};\n'), 1)
        self.assertEqual(self.hits(f'{self.ROWS} /* {extra} */'), 1)

    def test_the_digest_ignores_comments_and_layout_only(self):
        self.assertEqual(lint.table_digest('{ 1, /* a */ 2, // b\n }'), lint.table_digest('{1,2}'))
        self.assertNotEqual(lint.table_digest('{ 1, 2 }'), lint.table_digest('{ 2, 1 }'))

    def test_a_recorded_table_inside_another_initializer_is_refused(self):
        text = f'{self.LABEL}Outer g_outer = {{ .rows = {{\n    {self.ROWS}\n}} }};\n'
        self.assertEqual(lint.library_table_braces(text), set())

    def test_a_hostile_file_stays_fast(self):
        started = time.monotonic()
        copies = 10000  # of an accepted table, beside as many other braces, with the label at the end
        text = f'a = {{ {self.ROWS} }};\n' * copies + '{}' * copies * 5 + '\n'
        self.assertEqual(len(lint.library_table_braces(text + self.LABEL)), 3 * copies)
        lint.library_table_braces(self.LABEL + '={' + '/* ' * 20000 + '}')
        lint.library_table_braces(self.LABEL + '={' * 30000)
        lint.library_table_braces(self.LABEL + '={' * 15000 + '}' * 15000)
        self.assertLess(time.monotonic() - started, 5)


class LibraryTableRecordTests(unittest.TestCase):
    def test_every_recorded_table_names_a_known_library_and_its_revision(self):
        for digest, places in lint.LIBRARY_TABLES.items():
            self.assertRegex(digest, r'\A[0-9a-f]{64}\Z')
            self.assertTrue(places)
            for repository, place in places.items():
                self.assertIn(repository, lint.LIBRARY_NOTICES)
                self.assertRegex(place, r' at [0-9a-f]{8}, \S')

    def test_every_listed_table_can_be_looked_up_by_its_digest(self):
        for (repository, revision), files in lint.LIBRARY_TABLE_SOURCES.items():
            for file, tables in files.items():
                for name, digest in tables.items():
                    self.assertIn(f'{file} at {revision}, {name}', lint.LIBRARY_TABLES[digest][repository].split('; '))


class LineNumberTests(unittest.TestCase):
    def test_line_of_counts_the_line_feeds_before_a_position(self):
        for text in ('', '\n', 'a\n\nb\r\nc', 'abc'):
            for pos in range(len(text) + 1):
                self.assertEqual(lint.line_of(text, pos), text.count('\n', 0, pos) + 1, (text, pos))

    def test_a_file_full_of_findings_stays_fast(self):
        started = time.monotonic()
        for line, count in (('{1,2,3,4,5,6,7,8}\n', 100000), ('__declspec( naked\n', 50000)):
            problems = lint.construct_problems('reconstruction/a/B.h', line * count)
            self.assertGreaterEqual(len(problems), count)
            self.assertIn(f':{count}: ', problems[-1])
        self.assertIsNone(lint.GPL_LABEL.search('// COMMUNITY(\n' * 100000))
        self.assertLess(time.monotonic() - started, 20)

    def test_hostile_patterns_stay_fast(self):
        started = time.monotonic()
        for text in ('"' + '\\x41' * 10000, '\\"' * 30000 + '\\x41' * 4, '__forceinline//' * 4000, '__forceinline ' * 4000 + '/' * 9000,
                     '// ' + '*' * 60000, '// Source exposure: ' + 'fnv ' * 15000, 'a\n' * 30000, 'a a()\n' * 10000):
            with tempfile.TemporaryDirectory() as tmp:
                path = Path(tmp) / 'reconstruction/a/FreeFunction_1000.h'
                path.parent.mkdir(parents=True)
                path.write_text('// SIBLING(a/b@0123456, MIT)\n' + text + '\n', newline='\n')
                self.assertTrue(lint.lint_file(tmp, 'reconstruction/a/FreeFunction_1000.h', BUILD, compact=True))
        self.assertLess(time.monotonic() - started, 60)

    def test_a_header_included_in_many_spellings_is_read_once(self):
        with tempfile.TemporaryDirectory() as tmp:
            header = Path(tmp) / 'reconstruction/a/Z.h'
            header.parent.mkdir(parents=True)
            header.write_text('class Z {};\n')
            targets = [('"', f'q{n}/../Z.h') for n in range(50)]
            with mock.patch.object(lint, 'strip_comments', wraps=lint.strip_comments) as strip:
                self.assertFalse(lint.declared_by_include(Path(tmp), 'reconstruction/a/B.h', targets, {'B'}))
                self.assertEqual(strip.call_count, 1)
            self.assertTrue(lint.declared_by_include(Path(tmp), 'reconstruction/a/B.h', targets, {'Z'}))

    def test_an_oversized_unit_is_refused_unread(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'reconstruction/a/B.h'
            path.parent.mkdir(parents=True)
            path.write_bytes(b' ' * (lint.MAX_UNIT_BYTES + 1))
            self.assertEqual(lint.lint_file(tmp, 'reconstruction/a/B.h', BUILD),
                             ['reconstruction/a/B.h: larger than 256 KiB; split the unit'])

    def test_byte_string_reads_escapes_like_the_compiler(self):
        four = r'\x41\x42\x43\x44'
        for text, position in ((f'"{four}"', 0), (f'a\n "{four}"', 3), (f'"{four}', None), (f'"{four}\n"', None),
                               (r'"\x41\x42\x43"', None), (rf'"\\{four[1:]}"', None), (rf'"a\"b{four}c"', 0),
                               (rf'"a" "{four}"', 4), (rf'"{four}\"', None)):
            self.assertEqual(lint.byte_string(text), position, text)

    def test_octal_and_very_long_numbers_do_not_stop_the_lint(self):
        for item, value in (('010', 8), ('0', 0), ('0x1F', 31), ('255u', 255), ('09', 9), ('0' * 5000 + '7', 7), ('9' * 5000, 1 << 64),
                            ('\u0660' * 30, 0)):
            self.assertEqual(lint.literal_value(item), value, item[:9])

    def test_codegen_word_is_found_up_to_the_closing_parenthesis(self):
        for text, count in (('__declspec(noinline, naked) x', 1), ('__declspec(a(b) naked) x', 1), ('__declspec(a) naked', 0),
                            ('__declspec(a __declspec(naked)) x', 2), ('__declspec(a naked', 1), ('__declspec(nakedx)', 0),
                            ('naked __declspec(a)', 0), (') __declspec (safebuffers)', 1)):
            self.assertEqual(len(lint.codegen_declspecs(text)), count, text)


class IncludeNameTests(LintTests):
    """Include names that could reach a host file are refused before any compile; the one parent
    step allowed is another area's header, `"../<area>/<Class>.h"`."""

    def include(self, line):
        self.write(source=SOURCE.replace('#include "Widget.h"', f'#include "Widget.h"\n{line}'))
        return [p for p in self.problems() if 'include name' in p]

    def test_plain_and_shared_header_forms_pass(self):
        (self.root / 'reconstruction/netimmerse').mkdir()
        (self.root / 'reconstruction/netimmerse/NiObject.h').write_text(HEADER.replace('Widget', 'NiObject'))
        self.assertEqual(self.include('#include <cstdint>'), [])
        self.assertEqual(self.include('#include "../netimmerse/NiObject.h"'), [])

    def test_host_and_escaping_paths_are_refused(self):
        for bad in ('#include "/abs.h"', '#include "C:x.h"', '#include "a\\\\b.h"', '#include "../x.h"',
                    '#include "../../x/Y.h"', '#include "../netimmerse/../../Y.h"', '#include "../Net/Y.h"',
                    '#include "../netimmerse/y.h"', '#include "../netimmerse/Y.cpp"', '#include <../misc/Widget.h>',
                    '#include <C:/Windows/win.ini>', '#include <Z:\\\\home\\\\x.h>', '#include <sub/../x.h>',
                    '#include <.hidden>'):
            self.assertTrue(self.include(bad), bad)


# The standard MIT licence text, as NG's LICENSE has it.
MIT_TEXT = """MIT License

Copyright (c) 2018 Ryan-rsm-McKenzie

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
"""
NG = 'CharmedBaryon/CommonLibSSE-NG'


def notice_header(text, indent='// '):
    lines = [(indent + line).rstrip() for line in text.splitlines()]
    return HEADER.replace('#pragma once', f'// Body adapted from {NG}@b93280e, MIT. Notice:\n'
                          + '\n'.join(lines) + '\n#pragma once')


class LicenceNoticeTests(LintTests):
    def test_hash_is_of_the_mit_text(self):
        joined = lint.normalised(MIT_TEXT)
        body = joined[joined.index(lint.MIT_BODY_START):joined.index(lint.MIT_BODY_END) + len(lint.MIT_BODY_END)]
        self.assertEqual(hashlib.sha256(body.encode()).hexdigest(), lint.MIT_BODY_SHA256)
        pinned = ROOT / '.local/sources' / lint.LICENCE_FILES[NG]
        if pinned.is_file():
            self.assertIn(body, lint.normalised(pinned.read_text()))

    def test_complete_notice_passes_in_any_comment_style(self):
        for indent in ('// ', '//   ', ' * '):
            with self.subTest(indent=indent):
                text = notice_header(MIT_TEXT, indent)
                if indent == ' * ':
                    text = text.replace(' * MIT License', '/* MIT License', 1).replace('#pragma once', ' */\n#pragma once')
                self.write(header=text)
                self.assertEqual(self.problems(), [])

    def test_incomplete_or_altered_notices_refused(self):
        cut = MIT_TEXT[:MIT_TEXT.index('ARISING FROM,') + len('ARISING FROM,')]
        cases = {
            'cut after ARISING FROM': (cut, 'is incomplete'),
            'cut before the disclaimer': (MIT_TEXT[:MIT_TEXT.index('THE SOFTWARE IS')], 'is incomplete'),
            'heading only': ('MIT License\n\nCopyright (c) 2018 Ryan-rsm-McKenzie\n', 'is incomplete'),
            'disclaimer only': (MIT_TEXT[MIT_TEXT.index('THE SOFTWARE IS'):], 'is incomplete'),
            'a word changed': (MIT_TEXT.replace('free of charge', 'for a fee'), 'differs from the MIT'),
            'a sentence dropped': (MIT_TEXT.replace('The above copyright notice and this permission notice shall '
                                                    'be included in all\ncopies or substantial portions of the '
                                                    'Software.\n', ''), 'differs from the MIT'),
            'no copyright line': (MIT_TEXT.replace('Copyright (c) 2018 Ryan-rsm-McKenzie\n', ''),
                                  'needs its copyright line'),
        }
        for label, (text, needle) in cases.items():
            with self.subTest(label):
                self.assert_problem(needle, header=notice_header(text))

    def test_pinned_licence_compared_when_present(self):
        sources = self.root / 'sources'
        (sources / 'CommonLibSSE-NG').mkdir(parents=True)
        (sources / 'CommonLibSSE-NG/LICENSE').write_text(MIT_TEXT)
        good = notice_header(MIT_TEXT)
        other = notice_header(MIT_TEXT.replace('2018 Ryan-rsm-McKenzie', '2020 Someone Else'))
        self.assertEqual(lint.notice_problems('a.h', good, sources), [])
        found = lint.notice_problems('a.h', other, sources)
        self.assertTrue(any('no complete copy of the LICENSE' in p for p in found), found)
        # Without the clone only the generic MIT rules apply, which the other copyright passes.
        self.assertEqual(lint.notice_problems('a.h', other, self.root / 'absent'), [])
        # A file that does not name the repository is not held to its LICENSE.
        self.assertEqual(lint.notice_problems('a.h', other.replace(NG, 'someone/else'), sources), [])


if __name__ == '__main__':
    unittest.main()


class CompactHeaderTests(LintTests):
    """The compact-header budget applies to new and changed units (--compact), not to the whole tree."""

    NG = 'COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)'

    def compact(self, header=None, source=None):
        self.write(header, source)
        return lint.lint_tree(self.root, compact=['reconstruction/misc/Widget.h', 'reconstruction/misc/Widget.cpp'])

    def test_minimal_unit_passes(self):
        self.assertEqual(self.compact(HEADER, SOURCE), [])

    def test_licence_text_is_refused_and_one_line_accepted(self):
        full = (ROOT / 'licenses/CommonLibSSE-NG.txt').read_text().splitlines()
        text = '\n'.join('// ' + line if line else '//' for line in full)
        header = HEADER.replace('// Widget, Get, value: GUESS(low)', f'{text}\n// Widget, Get, value: {self.NG}')
        self.assertTrue(any('remove the licence text' in p for p in self.compact(header)))
        self.assertEqual(lint.lint_tree(self.root), [])  # still valid outside the compact rule
        one = HEADER.replace('// Widget, Get, value: GUESS(low)',
                             f'// {lint.SPDX_MIT}\n// Widget, Get, value: {self.NG}')
        (self.root / 'licenses').mkdir()
        shutil.copyfile(ROOT / 'licenses/CommonLibSSE-NG.txt', self.root / 'licenses/CommonLibSSE-NG.txt')
        self.assertEqual(self.compact(one), [])

    def test_ng_label_needs_the_one_line_notice(self):
        header = HEADER.replace('GUESS(low)', self.NG)
        self.assertTrue(any('SPDX' in p for p in self.compact(header)))

    def test_misspelt_spdx_line_is_refused_everywhere(self):
        header = HEADER.replace('// Widget', '// SPDX-License-Identifier: MIT (NG)\n// Widget')
        self.write(header=header)
        self.assertTrue(any('write the MIT notice' in p for p in self.problems()))

    def test_cc0_line_is_exact_and_not_mixed_with_third_party_notices(self):
        self.write(header=HEADER.replace('// Widget', f'// {lint.SPDX_CC0}\n// Widget'))
        self.assertFalse(any('CC0' in p for p in self.problems()))
        self.write(header=HEADER.replace('// Widget', '// SPDX-License-Identifier: CC0-1.0 (x)\n// Widget'))
        self.assertTrue(any('write the dedication' in p for p in self.problems()))
        self.write(header=HEADER.replace('// Widget', f'// {lint.SPDX_CC0}\n// SPDX-License-Identifier: GPL-3.0-only\n// Widget'))
        self.assertTrue(any('keeps that licence' in p for p in self.problems()))

    def test_cc0_line_conflicts_with_a_prose_gpl_licence_line(self):
        gpl = '// Licence: uses names from powerof3/CommonLibSSE, so this file is GPL-3.0.\n'
        self.write(header=HEADER.replace('// Widget', f'{gpl}// {lint.SPDX_CC0}\n// Widget'))
        self.assertTrue(any('header states GPL' in p for p in self.problems()))
        self.write(header=HEADER.replace('// Widget', f'{gpl}// Widget'))
        self.assertFalse(any('header states GPL' in p for p in self.problems()))

    def test_gpl_and_mit_labels_for_unlisted_community_repositories_are_accepted(self):
        for label in ('COMMUNITY(libxse/commonlibf4@0123abc, GPL-3.0)', 'COMMUNITY(Someone/CommonLibF4@0123abc, MIT)',
                      'COMMUNITY(Fork/CommonLibF4@0123abc, AGPL-3.0-only)'):
            self.write(header=HEADER.replace('GUESS(low)', label))
            self.assertFalse(any('COMMUNITY' in p for p in self.problems()), label)

    def test_gpl_spdx_line_is_not_flagged(self):
        self.write(header=HEADER.replace('// Widget', '// SPDX-License-Identifier: GPL-3.0-only\n// Widget'))
        self.assertFalse(any('SPDX' in p or 'write the' in p for p in self.problems()))

    def test_missing_licence_text_file_is_reported_once_the_line_is_used(self):
        one = HEADER.replace('// Widget, Get, value: GUESS(low)', f'// {lint.SPDX_MIT}\n// Widget, Get, value: {self.NG}')
        self.write(header=one)
        self.assertTrue(any('licenses/CommonLibSSE-NG.txt is missing' in p for p in self.problems()))

    def library_header(self, repo, line=None, names=None):
        """A header whose names are adapted from the MIT library `repo`, with its exact line or `line`."""
        line = lint.MIT_LIBRARIES[repo][0] if line is None else line
        label = names or f'COMMUNITY({repo}@0123abc, MIT)'
        return HEADER.replace('// Widget, Get, value: GUESS(low)', f'// {line}\n// Widget, Get, value: {label}')

    def copy_licence(self, path):
        (self.root / 'licenses').mkdir(exist_ok=True)
        shutil.copyfile(ROOT / path, self.root / path)

    def test_mit_library_line_is_accepted(self):
        for repo, (_line, path, _copyright) in lint.MIT_LIBRARIES.items():
            self.copy_licence(path)
            self.assertEqual(self.compact(self.library_header(repo)), [], repo)

    def test_misspelt_mit_library_line_is_refused_with_its_own_form(self):
        for repo, (line, path, _copyright) in lint.MIT_LIBRARIES.items():
            self.copy_licence(path)
            problems = self.compact(self.library_header(repo, line.replace('Copyright (c)', 'Copyright')))
            self.assertTrue(any(f'write the MIT notice as "// {line}"' in p for p in problems), repo)

    def test_a_library_name_inside_another_word_is_not_that_library(self):
        for line in ('// SPDX-License-Identifier: MIT (ListBox)', '// PostBegin'):
            self.assertEqual(lint.expected_mit_line(line), lint.SPDX_MIT)
        for line in ('// SPDX-License-Identifier: MIT (stb)', '// nothings/stb@2186693', '// full text: licenses/stb.txt', '// stbi_load'):
            self.assertEqual(lint.expected_mit_line(line), lint.MIT_LIBRARIES['nothings/stb'][0])
        self.assertEqual(lint.expected_mit_line('// DirectXMathMatrix.inl'), lint.MIT_LIBRARIES['microsoft/DirectXMath'][0])

    def test_missing_or_incomplete_mit_library_text_is_reported(self):
        for repo, (_line, path, copyright_line) in lint.MIT_LIBRARIES.items():
            header = self.library_header(repo)
            self.assertTrue(any(f'{path} is missing' in p for p in self.compact(header)), repo)
            self.copy_licence(path)
            text = (self.root / path).read_text()
            (self.root / path).write_text(text.replace(copyright_line, 'Copyright (c) Somebody Else'))
            self.assertTrue(any(f'{path} is not the complete MIT licence' in p for p in self.compact(header)), repo)
            (self.root / path).write_text(text[:len(text) // 2])
            self.assertTrue(any(f'{path} is not the complete MIT licence' in p for p in self.compact(header)), repo)

    def test_mit_library_label_needs_its_own_line(self):
        self.copy_licence('licenses/CommonLibSSE-NG.txt')
        for repo, (line, _path, _copyright) in lint.MIT_LIBRARIES.items():
            header = self.library_header(repo, lint.SPDX_MIT)
            self.write(header=header)
            self.assertTrue(any(f'needs the line "// {line}"' in p for p in self.problems()), repo)

    def test_a_file_that_only_cites_an_mit_library_needs_its_line_too(self):
        for repo, (line, path, _copyright) in lint.MIT_LIBRARIES.items():
            self.copy_licence(path)
            cite = f'GUESS(low)\n// Adapted bodies: {repo}@0123abc Source/File.cpp (MIT)'
            self.write(header=self.library_header(repo, lint.SPDX_CC0, names=cite))
            self.assertTrue(any(f'needs the line "// {line}"' in p for p in self.problems()), repo)
            self.assertEqual(self.compact(self.library_header(repo, names=cite)), [], repo)

    def test_a_pasted_library_licence_is_answered_with_that_librarys_line(self):
        for repo, (line, path, _copyright) in lint.MIT_LIBRARIES.items():
            self.copy_licence(path)
            pasted = self.library_header(repo, 'MIT License')
            self.assertTrue(any('remove the licence text' in p and line in p for p in self.compact(pasted)), repo)

    def test_mit_library_line_does_not_stand_in_for_the_ng_notice(self):
        for repo, (_line, path, _copyright) in lint.MIT_LIBRARIES.items():
            self.copy_licence(path)
            problems = self.compact(self.library_header(repo, names=self.NG))
            self.assertTrue(any('NG declarations need the line' in p for p in problems), repo)

    def test_libpng_code_needs_its_own_line_and_never_cc0(self):
        line, path, _copyright = lint.OTHER_LIBRARIES['pnggroup/libpng']
        label = 'COMMUNITY(pnggroup/libpng@413ed282, Libpng)'

        def header(notice, label=label):
            return HEADER.replace('// Widget, Get, value: GUESS(low)', f'// {notice}\n// Widget, Get, value: {label}')

        self.assertTrue(any(f'{path} is missing' in p for p in self.compact(header(line))))
        self.copy_licence(path)
        self.assertEqual(self.compact(header(line)), [])
        for notice in (lint.SPDX_CC0, 'Libpng licence', lint.SPDX_MIT):
            self.assertTrue(any(f'needs the line "// {line}"' in p for p in self.compact(header(notice))), notice)
        self.assertTrue(any('keeps that licence' in p for p in self.compact(header(f'{line}\n// {lint.SPDX_CC0}'))))
        self.assertTrue(any(f'write the library notice as "// {line}"' in p
                            for p in self.compact(header(line.replace('1996, 1997 ', '')))))
        self.assertTrue(any('is licensed "Libpng"' in p for p in self.compact(header(line, label.replace('Libpng)', 'MIT)')))))
        (self.root / path).write_text((self.root / path).read_text().replace('Truta', 'X'))
        self.assertTrue(any('is not the complete upstream licence text' in p for p in self.compact(header(line))))

    def test_libraries_may_share_a_licence_word_and_have_cc0(self):
        def row(library, licence):
            return f'SPDX-License-Identifier: {licence} ({library}, Someone; full text: licenses/{library}.txt)', f'licenses/{library}.txt', 'Someone'

        added = {'a/firstlib': row('firstlib', 'BSD-2-Clause'), 'b/dedicated': row('dedicated', 'CC0-1.0')}
        with mock.patch.dict(lint.OTHER_LIBRARIES, added), mock.patch.dict(lint.LIBRARY_NOTICES, added):
            for line, _path, _copyright in lint.OTHER_LIBRARIES.values():
                self.assertEqual(lint.spdx_problems('a.h', f'// {line}\n'), [], line)
            self.assertEqual(lint.spdx_problems('a.h', f'// {lint.SPDX_CC0}\n'), [])
            first = added['a/firstlib'][0]
            self.assertEqual(lint.spdx_problems('a.h', '// ' + first.replace('Someone', 'X') + '\n'),
                             [f'a.h: write the library notice as "// {first}"'])
            self.assertEqual(lint.spdx_problems('a.h', '// SPDX-License-Identifier: CC0-1.0 (ours)\n'),
                             [f'a.h: write the dedication as "// {lint.SPDX_CC0}"'])

    def test_every_other_library_has_its_text_line_and_label(self):
        self.assertLessEqual({'pnggroup/libpng', 'madler/zlib', 'lz4/lz4', 'libtom/libtomcrypt'}, set(lint.OTHER_LIBRARIES))
        self.assertIn('open-source-parsers/jsoncpp', lint.MIT_LIBRARIES)
        for repo, (line, path, _copyright) in lint.OTHER_LIBRARIES.items():
            self.assertEqual(lint.licence_text_problems(ROOT, path), [], repo)
            self.copy_licence(path)
            label = f'COMMUNITY({repo}@0123abcd, {lint.COMMUNITY_LICENCES[repo]})'
            header = HEADER.replace('// Widget, Get, value: GUESS(low)', f'// {line}\n// Widget, Get, value: {label}')
            self.assertEqual(self.compact(header), [], repo)
            self.assertTrue(any(f'needs the line "// {line}"' in p for p in self.compact(header.replace(f'// {line}\n', ''))), repo)
            self.assertIn(f'`// {line}`', (ROOT / 'PROVENANCE.md').read_text(encoding='utf-8'), repo)

    def test_a_subversion_revision_is_a_label_for_gameswf_only(self):
        label = 'COMMUNITY(tu-testbed/gameswf@r1714, public-domain)'
        self.assertEqual(lint.COMMUNITY_LABEL.match(label).group(2), 'r1714')
        line = lint.OTHER_LIBRARIES['tu-testbed/gameswf'][0]
        self.copy_licence('licenses/gameswf-r1714.txt')
        header = HEADER.replace('// Widget, Get, value: GUESS(low)', f'// {line}\n// Widget, Get, value: {label}')
        self.assertEqual(self.compact(header), [])
        for bad in (label.replace('tu-testbed/gameswf', 'madler/zlib'), label.replace('r1714', 'r'),
                    label.replace('r1714', 'r17a')):
            self.assertIsNone(lint.COMMUNITY_LABEL.match(bad), bad)
            self.assertTrue(self.compact(header.replace(label, bad)), bad)

    def test_the_libpng_line_is_the_one_provenance_gives(self):
        line, _path, _copyright = lint.OTHER_LIBRARIES['pnggroup/libpng']
        self.assertIn(f'`// {line}`', (ROOT / 'PROVENANCE.md').read_text(encoding='utf-8'))

    def test_long_header_is_refused_but_labels_and_functions_do_not_count(self):
        padding = ''.join(f'// prose line {i}\n' for i in range(lint.HEADER_LIMIT + 1))
        self.assertTrue(any('keep at most' in p for p in self.compact(source=padding + SOURCE)))
        many = ''.join(f'// 0x{0x2000 + i:x} Widget::F{i}\n' for i in range(30))
        labels = ''.join(f'// N{i}: GUESS(low)\n' for i in range(30))
        self.assertEqual(self.compact(HEADER.replace('#pragma once', labels + '#pragma once'), SOURCE + many), [])

    def test_sibling_pin_rejects_short_prefix(self):
        # Legacy mode keeps existing 7-char merged citations valid; strict mode rejects them.
        self.assertEqual(lint.sibling_problems('a.h:1', 'momusdigital/fnv_decomp', '2b07cb3', 'CC0-1.0'), [])
        self.assertTrue(lint.sibling_problems('a.h:1', 'momusdigital/fnv_decomp', '2b07cb3', 'CC0-1.0',
                                              strict_pins=True))
        self.assertEqual(lint.sibling_problems('a.h:1', 'momusdigital/fnv_decomp', '2b07cb3e', 'CC0-1.0',
                                               strict_pins=True), [])

    def test_compact_checks_source_exposure_against_labels(self):
        sib = '// Foo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)\n'
        probs = self.compact(header=HEADER.replace('#pragma once', sib + '#pragma once'))
        self.assertTrue(any('Source exposure omits the sibling' in p for p in probs))
        sym = '// Bar: SYMBOLS(tesv-2013-map)\n'
        probs2 = self.compact(header=HEADER.replace('#pragma once', sym + '#pragma once'))
        self.assertTrue(any('Source exposure omits the symbol' in p for p in probs2))
        # `mixed` alone says several sources were seen, not which: it does not acknowledge either label.
        bare = self.compact(header=HEADER.replace('binary-analysis', 'mixed (community headers; the pinned image listing)')
                            .replace('#pragma once', sib + sym + '#pragma once'))
        self.assertTrue(any('Source exposure omits the sibling' in p for p in bare))
        self.assertTrue(any('Source exposure omits the symbol' in p for p in bare))
        ok = self.compact(header=HEADER.replace('binary-analysis', 'mixed (FNV sibling; sibling symbol map)')
                          .replace('#pragma once', sib + sym + '#pragma once'))
        self.assertFalse(any('Source exposure omits' in p for p in ok))
        # Word-boundary check: "bitmap" must not satisfy "map" for SYMBOLS(...).
        probs3 = self.compact(header=HEADER.replace('binary-analysis', 'binary-analysis bitmap').replace(
            '#pragma once', sym + '#pragma once'))
        self.assertTrue(any('Source exposure omits the symbol' in p for p in probs3))

    def test_compact_requires_spdx_for_gpl_community_label(self):
        gpl = '// Widget, Get, value: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)\n'
        probs = self.compact(header=HEADER.replace('// Widget, Get, value: GUESS(low)\n', gpl))
        self.assertTrue(any('SPDX-License-Identifier: GPL-3.0' in p for p in probs))
        # An MIT SPDX line must NOT satisfy a GPL-3.0 label.
        mit_only = self.compact(header=HEADER.replace('// Widget, Get, value: GUESS(low)\n',
                                                      f'// {lint.SPDX_MIT}\n' + gpl))
        self.assertTrue(any('SPDX-License-Identifier: GPL-3.0' in p for p in mit_only))
        ok = self.compact(header=HEADER.replace('// Widget, Get, value: GUESS(low)\n',
                                                '// SPDX-License-Identifier: GPL-3.0-only\n' + gpl))
        self.assertFalse(any('SPDX-License-Identifier: GPL-3.0' in p for p in ok))

    def test_gpl_spdx_line_must_name_the_labels_own_licence(self):
        gpl = '// W: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)\n'

        def check(label, spdx=''):
            header = label + (f'// SPDX-License-Identifier: {spdx}\n' if spdx else '')
            return lint.gpl_spdx_problems('a.h', header, header)
        # Another GPL-family id is not the label's licence.
        self.assertTrue(check(gpl, 'LGPL-2.1-only'))
        self.assertTrue(check(gpl, 'GPL-2.0-only'))
        self.assertEqual(check(gpl, 'GPL-3.0-or-later'), [])
        self.assertEqual(check(gpl, 'MIT AND GPL-3.0-only'), [])
        # An LGPL label asks for LGPL, not GPL-3.0; a GPL id does not satisfy it.
        lgpl = '// W: COMMUNITY(owner/lib@1234567, LGPL-2.1)\n'
        self.assertIn('LGPL-2.1-only', check(lgpl)[0])
        self.assertTrue(check(lgpl, 'GPL-3.0-only'))
        self.assertEqual(check(lgpl, 'LGPL-2.1-or-later'), [])
        # A label without a version takes any GPL-<version> id, but not LGPL.
        bare = '// W: COMMUNITY(owner/lib@1234567, GPL)\n'
        self.assertEqual(check(bare, 'GPL-3.0-only'), [])
        self.assertTrue(check(bare, 'LGPL-3.0-only'))
        # MIT labels need no GPL line.
        self.assertEqual(check('// W: COMMUNITY(owner/lib@1234567, MIT)\n'), [])
        # A GPL-family word without an SPDX version (GPLv3) is still a GPL label, as GPL_LABEL reads it.
        self.assertIn('GPL-3.0-only', check('// W: COMMUNITY(owner/lib@1234567, GPLv3)\n', 'MIT')[0])
        self.assertEqual(check('// W: COMMUNITY(owner/lib@1234567, GPLv3)\n', 'GPL-3.0-only'), [])
        # An SPDX line in a block comment counts.
        block = '/* SPDX-License-Identifier: GPL-3.0-only */\n' + gpl
        self.assertEqual(lint.gpl_spdx_problems('a.h', block, lint.leading_comment(block)), [])

    def test_source_exposure_reads_word_forms_wrapped_lines_and_real_labels(self):
        sib = '// Foo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)\n'
        sym = '// Bar: SYMBOLS(fo4-pdb)\n'

        def check(exposure, labels):
            text = f'// Source exposure: {exposure}\n{labels}int x;\n'
            return lint.source_exposure_problems('a.h', text, lint.leading_comment(text))
        for named in ('mixed (siblings; listing)', 'mixed (momusdigital/fnv_decomp@2b07cb3e; listing)',
                      'mixed (f3_decomp; listing)', 'mixed (FO4-private; listing)'):
            self.assertEqual(check(named, sib), [], named)
        for named in ('mixed (FO4 PDBs; listing)', 'mixed (2013 linker maps; listing)', 'mixed (fo4-pdb names)'):
            self.assertEqual(check(named, sym), [], named)
        # Letters bound the words: 0xf3 is not f3, and bitmap is not map.
        self.assertTrue(check('mixed (listing at 0xf3)', sib))
        self.assertTrue(check('mixed (a bitmap)', sym))
        # The CrashLogger PDB is not a SYMBOLS file, and a sibling build's symbol file is not the sibling's source.
        self.assertTrue(check('mixed (CrashLogger PDB names; listing)', sym))
        self.assertEqual(check('mixed (CrashLogger PDB names; FO4 PDB names)', sym), [])
        self.assertEqual(check('mixed (CrashLogger and FO4 PDB names)', sym), [])
        for symbols_only in ('mixed (FO4 PDB names)', 'mixed (sibling symbol map)', 'mixed (FNV x360 PDBs; listing)',
                             'mixed (sibling-build symbol files)'):
            self.assertTrue(check(symbols_only, sib), symbols_only)
            self.assertEqual(check(symbols_only, sym), [], symbols_only)
        self.assertEqual(check('mixed (FNV sibling body; FO4 PDB names)', sib + sym), [])
        # An empty statement does not borrow the next comment line.
        self.assertTrue(check('\n// Code origin: adapted from the FNV sibling', sib))
        # A statement whose parenthesis is open at the end of its line continues on the next comment line.
        self.assertEqual(check('mixed (the pinned listing;\n//   FNV sibling body)', sib), [])
        self.assertTrue(check('mixed (the pinned listing).\n// FNV sibling body notes', sib))
        # Prose that mentions a label is not a label.
        self.assertEqual(check('binary-analysis', '// No SIBLING(...) label is needed here; no SYMBOLS( either.\n'), [])
        text = '// Source exposure: binary-analysis\nint x; // unlike the SIBLING( version\n'
        self.assertEqual(lint.source_exposure_problems('a.h', text, lint.leading_comment(text)), [])

    def test_edited_header_problems_reports_only_what_strict_pins_add(self):
        short = '// Source exposure: mixed (FNV sibling)\n// Foo: SIBLING(momusdigital/fnv_decomp@2b07cb3, CC0-1.0)\nint x;\n'
        problems = lint.edited_header_problems('a.h', short, lint.leading_comment(short))
        self.assertEqual(len(problems), 1)
        self.assertIn('2b07cb3', problems[0])
        full = short.replace('@2b07cb3,', '@2b07cb3e,')
        self.assertEqual(lint.edited_header_problems('a.h', full, lint.leading_comment(full)), [])
