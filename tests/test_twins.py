"""tools/twins on synthetic sources and operands (no game data)."""
import contextlib
from datetime import datetime, timedelta, timezone
import io
import json
from pathlib import Path
import sys
import tempfile
import types
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools' / 'twins'))
sys.path.insert(0, str(ROOT / 'tools'))
import claims  # noqa: E402
import contrib  # noqa: E402
import twin_layout as layout  # noqa: E402
import twin_callees as callees  # noqa: E402
import twin_names as names  # noqa: E402
import twin_runner as runner  # noqa: E402
import twin_select  # noqa: E402
import twin_shapes as shapes  # noqa: E402
import twin_source as S  # noqa: E402
import twin_subst as subst  # noqa: E402
import twin_template as template  # noqa: E402
import twin_unit as U  # noqa: E402
import twins  # noqa: E402

STAMPED_H = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in.
// Leaf111111, FreeLeaf111111, data: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct Leaf111111
{
    ~Leaf111111();
    void* data;
};

struct Other222222
{
    int x;
};

void FreeLeaf111111(Leaf111111* leaf);
"""
STAMPED_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in.
// 0x111111 Leaf111111::~Leaf111111
// 0x222222 Other222222::Get
// CI hash: 0x111111 ??1Leaf111111@@QEAA@XZ
#include "Leaf111111.h"

Leaf111111::~Leaf111111()
{
    if (data) {
        FreeLeaf111111(this);
    }
}

int Other222222::Get() { return x; }
"""
REAL_H = """// Source exposure: mixed (synthetic).
// Code origin: original stand-in.
// Widget: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Widget
{
public:
    std::uint32_t GetMode() const;
    virtual ~Widget();
    std::uint8_t unknown08[0x8];
    std::uint32_t mode;
};
static_assert(sizeof(Widget) == 0x18, "size");
"""
REAL_CPP = """// Source exposure: mixed (synthetic).
// Code origin: original stand-in.
// 0x333333 Widget::GetMode
#include "Widget.h"

// helper_hash: GUESS(low)
extern std::uint32_t helper_hash;

std::uint32_t Widget::GetMode() const
{
    return mode + 5 + helper_hash;
}
"""


IMPORTS_H = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in.
// Leaf111111: GUESS(low) STANDIN
#pragma once

extern "C" {
void SyntheticBegin(int value);
long _SyntheticIntrinsic(long volatile* value);
}

extern "C" __declspec(dllimport) void __stdcall SyntheticImport(void* handle);

extern "C" {
void SyntheticUnused(void);
}

using Count111111 = unsigned int;
using Callback = void (*)(Count111111);

struct Leaf111111
{
    void Run();
    long volatile uses;
    Callback callback;
};
"""
IMPORTS_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in.
// 0x111111 Leaf111111::Run
#include "Leaf111111.h"

using Handle = void*;

void Leaf111111::Run()
{
    Handle handle = this;
    SyntheticBegin(static_cast<int>(_SyntheticIntrinsic(&uses)));
    SyntheticImport(handle);
    callback(1);
}
"""
STANDIN_IMPORT_CPP = REAL_CPP.replace('''// helper_hash: GUESS(low)''', '''using Total = std::uint32_t;
extern "C" __declspec(dllimport) Total __stdcall SyntheticTotal();
extern "C" long _SyntheticIntrinsic(long value);

// helper_hash: GUESS(low)''').replace('return mode + 5 + helper_hash;',
                                     'return SyntheticTotal() + _SyntheticIntrinsic(mode) + helper_hash;')


class SourceTests(unittest.TestCase):
    def test_segments_and_names(self):
        segs = S.segments(STAMPED_CPP.split('#include "Leaf111111.h"')[1])
        self.assertEqual([(s.kind, s.name) for s in segs],
                         [('function', 'Leaf111111::~Leaf111111'), ('function', 'Other222222::Get')])

    def test_braces_in_strings_do_not_split(self):
        segs = S.segments('int f() { const char* s = "}"; return 1; }\nint g;')
        self.assertEqual([s.name for s in segs], ['f', 'g'])

    def test_compared_lines(self):
        self.assertEqual(S.compared(STAMPED_CPP), [(0x111111, 'Leaf111111::~Leaf111111'), (0x222222, 'Other222222::Get')])

    def test_using_and_linkage_declarations_are_named(self):
        segs = S.segments('using Callback = void (*)(int);\nusing Id = std::uint32_t;\n'
                          'extern "C" __declspec(dllimport) void __stdcall SyntheticImport(void*);\n'
                          'extern "C" {\nvoid First(int);\nint Second;\n}')
        self.assertEqual([S.provides(s) for s in segs],
                         [['Callback'], ['Id'], ['SyntheticImport'], ['First', 'Second']])

    def test_rename_identifiers_whole_words(self):
        self.assertEqual(S.rename_identifiers('Widget WidgetX Widget::f', {'Widget': 'Owner1'}), 'Owner1 WidgetX Owner1::f')


class UnitTests(unittest.TestCase):
    def fixture(self, files):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        for rel, text in files.items():
            path = Path(tmp.name) / 'reconstruction' / rel
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
        return tmp

    def test_stamped_slices_other_functions_and_renames_hex(self):
        tmp = self.fixture({'unmapped/Leaf111111.h': STAMPED_H, 'unmapped/Leaf111111.cpp': STAMPED_CPP})
        ex = U.load_exemplar(tmp.name, 0x111111, 'unmapped/Leaf111111')
        twin = U.build(tmp.name, ex, 0x444444)
        cpp, header = twin.files['unmapped/Leaf444444.cpp'], twin.files['unmapped/Leaf444444.h']
        self.assertIn('// 0x444444 Leaf444444::~Leaf444444', cpp)
        self.assertIn('// CI hash: 0x444444 ??1Leaf444444@@QEAA@XZ', cpp)
        self.assertNotIn('Other222222', cpp + header)
        self.assertNotIn('111111', cpp.replace('0x111111 (', '') .split('Stamped as a twin of')[0] + header.split('Stamped as a twin of')[0])
        self.assertIn('FreeLeaf444444(this)', cpp)
        self.assertIn('#include "Leaf444444.h"', cpp)

    def test_standin_clones_the_owner(self):
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': REAL_CPP})
        ex = U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget')
        twin = U.build(tmp.name, ex, 0x555555)
        cpp, header = twin.files['unmapped/Owner555555.cpp'], twin.files['unmapped/Owner555555.h']
        self.assertIn('class Owner555555', header)
        self.assertIn('#include "Widget.h"', header)
        self.assertIn('Owner555555::Function555555', cpp)
        self.assertIn('helper_hash_555555', cpp)
        self.assertIn('GUESS(low) STANDIN', header)
        self.assertNotIn('Widget::', cpp)

    def test_compiler_deleting_destructor_selects_the_reemitted_symbol(self):
        cpp = STAMPED_CPP.replace('??1Leaf111111@@QEAA@XZ', '??_GLeaf111111@@UEAAPEAXI@Z')
        header = STAMPED_H.replace('    ~Leaf111111();', '    virtual ~Leaf111111();')
        tmp = self.fixture({'unmapped/Leaf111111.h': header, 'unmapped/Leaf111111.cpp': cpp})
        report = Path(tmp.name) / 'reports' / 'sse-steam-1-7-104' / '0x111111.json'
        report.parent.mkdir(parents=True)
        report.write_text(json.dumps({
            'source': {'compiled': 'reconstruction/unmapped/Leaf111111.cpp'},
            'runs': [{'report': {'contract_version': 2, 'function': {'symbol': '??_GLeaf111111@@UEAAPEAXI@Z'}}}],
        }))
        ex = U.load_exemplar(tmp.name, 0x111111, 'unmapped/Leaf111111')
        self.assertEqual(ex.deleting_symbol, '??_GLeaf111111@@UEAAPEAXI@Z')
        twin = U.build(tmp.name, ex, 0x444444)
        self.assertIn('// CI hash: 0x444444 ??_GLeaf444444@@UEAAPEAXI@Z', twin.files[twin.stem + '.cpp'])
        self.assertIn('Leaf444444::~Leaf444444()', twin.files[twin.stem + '.cpp'])

    def test_stamped_header_keeps_the_imported_declarations_and_aliases_it_uses(self):
        tmp = self.fixture({'unmapped/Leaf111111.h': IMPORTS_H, 'unmapped/Leaf111111.cpp': IMPORTS_CPP})
        twin = U.build(tmp.name, U.load_exemplar(tmp.name, 0x111111, 'unmapped/Leaf111111'), 0x444444)
        header, cpp = twin.files['unmapped/Leaf444444.h'], twin.files['unmapped/Leaf444444.cpp']
        for text in ('void SyntheticBegin(int value);', 'long _SyntheticIntrinsic(long volatile* value);',
                     'extern "C" __declspec(dllimport) void __stdcall SyntheticImport(void* handle);',
                     'using Count444444 = unsigned int;', 'using Callback = void (*)(Count444444);'):
            self.assertIn(text, header)
        self.assertNotIn('SyntheticUnused', header)
        self.assertIn('using Handle = void*;', cpp)

    def test_standin_keeps_aliases_and_does_not_rename_imports(self):
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': STANDIN_IMPORT_CPP})
        twin = U.build(tmp.name, U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget'), 0x555555)
        cpp = twin.files['unmapped/Owner555555.cpp']
        for text in ('using Total = std::uint32_t;', '__stdcall SyntheticTotal();', 'long _SyntheticIntrinsic(long value);',
                     'return SyntheticTotal() + _SyntheticIntrinsic(mode) + helper_hash_555555;'):
            self.assertIn(text, cpp)
        self.assertNotIn('__declspec_555555', cpp)

    def test_standin_ci_hash_names_the_standin(self):
        cpp = REAL_CPP.replace('// 0x333333 Widget::GetMode\n',
                               '// 0x333333 Widget::GetMode\n// CI hash: 0x333333 ?GetMode@Widget@@QEBAIXZ\n')
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': cpp})
        twin = U.build(tmp.name, U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget'), 0x555555)
        self.assertIn('// CI hash: 0x555555 ?Function555555@Owner555555@@QEBAIXZ\n', twin.files[twin.stem + '.cpp'])

    def test_standin_symbol_forms(self):
        def symbol(text, method, new_method):
            return U.standin_symbol(text, 'Widget', 'Owner5', method, new_method)
        self.assertEqual(symbol('?Draw@Widget@@UEAAXXZ', 'Draw', 'Draw'), '?Draw@Owner5@@UEAAXXZ')
        self.assertEqual(symbol('??1Widget@@UEAA@XZ', '~Widget', '~Owner5'), '??1Owner5@@UEAA@XZ')
        self.assertEqual(symbol('??0Widget@@QEAA@AEBV0@@Z', 'Widget', 'Owner5'), '??0Owner5@@QEAA@AEBV0@@Z')
        self.assertEqual(symbol('?Add@Widget@@QEAAXPEAV?$List@VWidget@@@@PEAVBigWidget@@@Z', 'Add', 'Function5'),
                         '?Function5@Owner5@@QEAAXPEAV?$List@VOwner5@@@@PEAVBigWidget@@@Z')
        self.assertIsNone(symbol('?Other@Gadget@@QEAAXXZ', 'Other', 'Function5'))

    def test_standin_without_a_derivable_symbol_writes_no_ci_hash(self):
        cpp = REAL_CPP.replace('// 0x333333 Widget::GetMode\n',
                               '// 0x333333 Widget::GetMode\n// CI hash: 0x333333 SyntheticPlainName\n')
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': cpp})
        twin = U.build(tmp.name, U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget'), 0x555555)
        self.assertNotIn('CI hash', twin.files[twin.stem + '.cpp'])
        self.assertTrue(any(n.startswith('no CI hash line') for n in twin.notes))

    def test_constants_substitute_in_the_function_only(self):
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': REAL_CPP})
        ex = U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget')
        twin = U.build(tmp.name, ex, 0x555555)
        U.apply_constants(twin, {5: (9, 4)})
        self.assertIn('mode + 9 +', twin.files['unmapped/Owner555555.cpp'])
        with self.assertRaises(U.Unsupported):
            U.apply_constants(twin, {77: (1, 4)})

    def test_named_constant_changes_its_own_declaration(self):
        cpp = REAL_CPP.replace('std::uint32_t Widget::GetMode() const',
                               'constexpr auto defaultMode = 5u;\n\nstd::uint32_t Widget::GetMode() const')
        cpp = cpp.replace('mode + 5 +', 'mode + defaultMode +')
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': cpp})
        twin = U.build(tmp.name, U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget'), 0x555555)
        U.apply_constants(twin, {5: (9, 4)})
        self.assertIn('constexpr auto defaultMode = 9u;', twin.files[twin.stem + '.cpp'])

    def test_community_name_updates_the_definition_and_label(self):
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': REAL_CPP})
        ex = U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget')
        twin = U.build(tmp.name, ex, 0x555555)
        binding = {'name': 'Gadget::ReadMode', 'label': 'CRASHLOGGER_PDB(59818@2026.10.24)', 'arity': 0}
        names.apply(twin, binding, headers=[REAL_H])
        self.assertIn('Gadget::ReadMode() const', twin.files[twin.stem + '.cpp'])
        self.assertIn('// Gadget::ReadMode: CRASHLOGGER_PDB', twin.files[twin.stem + '.h'])
        self.assertEqual(twin.name, binding['name'])

    def test_direct_member_callee_gets_its_own_symbol(self):
        twin = U.Twin(0x555555, 0x333333, 'unmapped/Owner555555', 'standin')
        twin.files[twin.stem + '.h'] = 'class Owner555555 { Field member; };'
        twin.files[twin.stem + '.cpp'] = '#include "Owner555555.h"\nvoid Owner555555::Run() { member.Reset(); }'
        callees.retarget(twin, [('Reset', 'Field', 'Q')])
        self.assertIn('void CallReset555555(Field* object);', twin.files[twin.stem + '.cpp'])
        self.assertIn('CallReset555555(&member);', twin.files[twin.stem + '.cpp'])

    def test_layout_moves_the_member(self):
        tmp = self.fixture({'unmapped/Widget.h': REAL_H, 'unmapped/Widget.cpp': REAL_CPP})
        ex = U.load_exemplar(tmp.name, 0x333333, 'unmapped/Widget')
        twin = U.build(tmp.name, ex, 0x555555)
        U.apply_layout(twin, [(0x10, 0x20)])
        header = twin.files['unmapped/Owner555555.h']
        self.assertIn('unknown08[0x18]', header)
        self.assertIn('== 0x28', header)


class LayoutTests(unittest.TestCase):
    CLS = 'class A {\npublic:\n    virtual void F();\n    std::uint8_t pad08[0x8];\n    std::uint32_t value;\n};'

    def test_offsets_with_vptr(self):
        owner, computed = layout.compute(self.CLS, ())
        self.assertEqual(computed.offsets, {'pad08': 8, 'value': 16})
        self.assertFalse(owner.bases)

    def test_included_base_class_member_and_enum(self):
        types = ('struct Base { virtual ~Base(); int tag; };\n'
                 'struct Value { std::uint64_t payload[0x2]; };\n'
                 'enum class Kind : unsigned char { Ready };')
        owner = ('struct Child : Base { unsigned char pad10[8]; '
                 'Value value; Kind kind; };')
        checks = ['static_assert(sizeof(Child) == 0x30);']
        text, delta, assertions = layout.relocate(owner, [(0x18, 0x10)], checks, headers=[types])
        _, computed = layout.compute(text, [types])
        self.assertEqual(computed.offsets, {'value': 0x10, 'kind': 0x20})
        self.assertEqual(delta, -8)
        self.assertIn('== 0x28', assertions[0])

    def test_exemplar_assertions_must_agree(self):
        with self.assertRaisesRegex(U.Unsupported, 'layout-exemplar-assertion'):
            layout.relocate(self.CLS, [(16, 24)], ['static_assert(sizeof(A) == 0x28);'])

    def test_namespaced_bases_and_interior_member_offsets(self):
        header = ('namespace Types { struct Payload { int first; int second; }; '
                  'struct Primary { virtual ~Primary(); }; struct Secondary { int id; }; }')
        cls = ('struct Widget : ::Types::Primary, Types::Secondary { '
               'Types::Payload value; };')
        text, _, _ = layout.relocate(cls, [(12, 20), (16, 24)], headers=[header])
        self.assertIn('padTwinC[8]', text)

    def test_unknown_member_type_is_refused(self):
        with self.assertRaises(U.Unsupported):
            layout.relocate('class A { Other x; };', [(0, 8)])

    def test_missing_member_is_refused(self):
        with self.assertRaises(U.Unsupported):
            layout.relocate(self.CLS, [(0x40, 0x48)])

    def test_cannot_shrink_without_padding(self):
        with self.assertRaises(U.Unsupported):
            layout.relocate('class B { public: std::uint32_t a; std::uint32_t b; };', [(4, 0)])


class SubstTests(unittest.TestCase):
    def test_uniform_immediate(self):
        ops = [(1, 4, 5, 'imm'), (6, 4, 5, 'imm'), (9, 4, 1, 'imm')]
        diffs = [(0, 5, 7, 'imm', 4), (1, 5, 7, 'imm', 4)]
        self.assertEqual(subst.immediate_map(ops, diffs), ({5: (7, 4)}, None))

    def test_ambiguous_immediate(self):
        ops = [(1, 4, 5, 'imm'), (6, 4, 5, 'imm')]
        mapping, why = subst.immediate_map(ops, [(0, 5, 7, 'imm', 4)])
        self.assertEqual((mapping, why), ({}, 'ambiguous-constant'))

    def test_negative_and_hex_literals(self):
        text, count, missing = subst.substitute_literals('x = 0xFF; y = -1;', {0xFF: (0x10, 4)})
        self.assertEqual((text, count, missing), ('x = 0x10; y = -1;', 1, set()))


class ShapeTests(unittest.TestCase):
    def test_pattern_follows_target_sharing(self):
        a = shapes.pattern_of([(1, 'REL32', 100), (5, 'REL32', 200), (9, 'REL32', 100)])
        b = shapes.pattern_of([(1, 'REL32', 7), (5, 'REL32', 8), (9, 'REL32', 7)])
        c = shapes.pattern_of([(1, 'REL32', 7), (5, 'REL32', 8), (9, 'REL32', 9)])
        self.assertEqual(a, b)
        self.assertNotEqual(a, c)

    def test_diff_requires_equal_operand_layout(self):
        a = [(1, 4, 5, 'disp'), (5, 4, 1, 'imm')]
        self.assertEqual(shapes.diff(a, [(1, 4, 9, 'disp'), (5, 4, 1, 'imm')]), [(0, 5, 9, 'disp', 4)])
        self.assertIsNone(shapes.diff(a, a[:1]))
        self.assertIsNone(shapes.diff(a, [(1, 4, 5, 'imm'), (5, 4, 1, 'imm')]))


VECTOR_H = """// Source exposure: binary-analysis (synthetic).
// Code origin: original; explicit instantiation of std::vector over a stand-in element type
// SPDX-License-Identifier: CC0-1.0
// Elem111111: GUESS(low) STANDIN
#pragma once

#include <vector>

struct Elem111111
{
};
"""
VECTOR_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original; explicit instantiation of std::vector over int
// SPDX-License-Identifier: CC0-1.0
// 0x111111 std::vector<int>::_Xlength
// CI hash: 0x111111 ?_Xlength@?$vector@HV?$allocator@H@std@@@std@@CAXXZ
#include "Elem111111.h"

template class std::vector<int>;
"""
SIZED_H = VECTOR_H.replace("""struct Elem111111
{
};""", """struct Elem111111
{
    ~Elem111111();
    unsigned char unk00[0xF8];
};
static_assert(sizeof(Elem111111) == 0xF8, "Elem111111 size");""")
SIZED_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original; explicit instantiation of std::vector over Elem111111
// 0x111111 std::vector<Elem111111>::_Change_array
// CI hash: 0x111111 ?_Change_array@?$vector@UElem111111@@@std@@AEAAXXZ
#include "Elem111111.h"

template class std::vector<Elem111111>;
"""
TREE_H = VECTOR_H.replace("#include <vector>", "#include <map>").replace("""struct Elem111111
{
};""", """struct Elem111111
{
    int a, b;
};""")
TREE_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original; explicit instantiation of std::map over a stand-in element type
// 0x111111 std::_Tree<>::_Insert_at
// CI hash: 0x111111 ??$_Insert_at@XX@?$_Tree@UElem111111@@@std@@QEAAXXZ
#include "Elem111111.h"

template class std::map<Elem111111, Elem111111>;
"""


class LiteralTests(unittest.TestCase):
    def test_a_string_bound_to_other_text_is_reported(self):
        name = '??_C@_05AAAAAAAA@hello@'
        class Image:
            def read(self, rva, size, why):
                return None, {0x10: b'hello\0', 0x20: b'world\0'}[rva][:size]
        self.assertEqual(runner.mismatched_literals([name], {name: {'rva': 0x10}}, Image()), [])
        self.assertEqual(runner.mismatched_literals([name, 'plain'], {name: {'rva': 0x20}, 'plain': {'rva': 0x20}},
                                                    Image()), [name])


class InstantiationTests(unittest.TestCase):
    fixture = lambda self, header, cpp: UnitTests.fixture(self, {'std/Elem111111.h': header, 'std/Elem111111.cpp': cpp})

    def twin(self, header, cpp):
        tmp = self.fixture(header, cpp)
        return U.build(tmp.name, U.load_exemplar(tmp.name, 0x111111, 'std/Elem111111'), 0x444444)

    def test_builtin_element_becomes_the_placeholder_struct(self):
        twin = self.twin(VECTOR_H, VECTOR_CPP)
        cpp, header = twin.files['std/Elem444444.cpp'], twin.files['std/Elem444444.h']
        self.assertEqual(twin.mode, 'instantiation')
        self.assertIn('// 0x444444 std::vector<Elem444444>::_Xlength', cpp)
        self.assertIn('// CI hash: 0x444444 ?_Xlength@?$vector@UElem444444@@V?$allocator@UElem444444@@@std@@@std@@CAXXZ', cpp)
        self.assertIn('template class std::vector<Elem444444>;', cpp)
        self.assertIn('#include "Elem444444.h"', cpp)
        self.assertIn('struct Elem444444', header)
        self.assertIn('element type is unknown', header)
        self.assertIn('// Elem444444: GUESS(low) STANDIN', header)
        self.assertNotIn('Elem111111', cpp.replace('(std/Elem111111)', '') + header.replace('(std/Elem111111)', ''))
        self.assertEqual(S.compared(cpp), [(0x444444, 'std::vector<Elem444444>::_Xlength')])

    def test_sized_element_follows_the_immediate(self):
        twin = self.twin(SIZED_H, SIZED_CPP)
        U.apply_constants(twin, {0xF8: (0x170, 4), 7: (8, 1)})
        header = twin.files['std/Elem444444.h']
        self.assertIn('unk00[0x170]', header)
        self.assertIn('sizeof(Elem444444) == 0x170', header)

    def test_tree_element_grows_by_the_node_size_difference(self):
        twin = self.twin(TREE_H, TREE_CPP)
        top = (1 << 64) - 1
        U.apply_constants(twin, {top // 48 - 1: (top // 72 - 1, 8)})
        self.assertIn('unsigned char unkPad[0xc];', twin.files['std/Elem444444.h'])
        self.assertIn('Elem444444, unkPad: GUESS(low) STANDIN', twin.files['std/Elem444444.h'])

    def test_unexplained_constant_is_refused(self):
        twin = self.twin(TREE_H, TREE_CPP)
        with self.assertRaisesRegex(U.Unsupported, 'instantiation-constant'):
            U.apply_constants(twin, {12345: (6789, 4)})

    def test_without_a_decorated_symbol_is_refused(self):
        with self.assertRaisesRegex(U.Unsupported, 'instantiation-without-ci-hash'):
            self.twin(VECTOR_H, '\n'.join(l for l in VECTOR_CPP.split('\n') if 'CI hash' not in l))

    def test_a_defined_std_function_still_takes_the_slicing_path(self):
        tmp = self.fixture(VECTOR_H, VECTOR_CPP)
        ex = U.load_exemplar(tmp.name, 0x111111, 'std/Elem111111')
        defined = S.segments('void std::vector<int>::_Xlength() {}\ntemplate class std::vector<int>;')
        self.assertFalse(template.applies(ex, defined))


class HeldFunctionTests(unittest.TestCase):
    """One matched function with three open twins: one free, one in a stranger's claim, one in our own."""
    MATCHED, FREE, THEIRS, OURS = 0x1000, 0x2000, 0x3000, 0x4000

    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.state = Path(temp.name)
        now = datetime.now(timezone.utc)
        self.items = claims.ClaimIndex([self.claim(1, 'someone', self.THEIRS, now), self.claim(2, 'me', self.OURS, now),
                                        self.claim(3, 'someone', self.FREE, now - timedelta(days=3))])
        self.github = types.SimpleNamespace(open_items=lambda: self.items, user=lambda: 'me')
        index = {rva: {'rva': rva, 'masked': 'm', 'pattern': 'p', 'shape': 's', 'size': 16}
                 for rva in (self.MATCHED, self.FREE, self.THEIRS, self.OURS)}
        table = {rva: {'kind': 'ordinary', 'names': [], 'v2': None, 'owner': None} for rva in index}
        unit = types.SimpleNamespace(rva=self.MATCHED, stem='Unit', functions=[], header='')
        for target, name, value in ((twins, 'load_index', lambda: index), (twins, 'state_dir', lambda: self.state),
                                    (twins, 'private', Path), (twin_select, 'load_table', lambda path: table),
                                    (twin_select, 'load_progress', lambda root: {self.MATCHED: {'status': 'matched'}}),
                                    (twin_select, 'load_units', lambda root: {self.MATCHED: 'Unit'}),
                                    (U, 'load_exemplar', lambda *a: unit), (U, 'is_stamped', lambda ex: True),
                                    (contrib.Ctx, 'github', lambda ctx: self.github)):
            patch = mock.patch.object(target, name, value)
            patch.start()
            self.addCleanup(patch.stop)

    @staticmethod
    def claim(number, author, rva, when):
        return {'number': number, 'author': author, 'entries': [(rva, rva + 1)], 'pull_request': False,
                'updated_at': when.isoformat()}

    def plan(self):
        with mock.patch.object(sys, 'argv', ['twins.py', 'plan', '--no-probe']), contextlib.redirect_stdout(io.StringIO()):
            twins.main()
        return {row['rva'] for row in json.loads((self.state / 'plan-strict.json').read_text())}

    def test_a_plan_leaves_out_what_others_hold(self):
        self.assertEqual(self.plan(), {self.FREE, self.OURS})

    def test_no_plan_without_the_claims(self):
        def offline():
            raise contrib.Offline('gh is not signed in')
        self.github.open_items = offline
        with self.assertRaisesRegex(SystemExit, 'claims not checked: gh is not signed in.*gh auth login'):
            self.plan()
        self.assertFalse((self.state / 'plan-strict.json').exists())


if __name__ == '__main__':
    unittest.main()
