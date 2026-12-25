import json
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import check_code_rules as rules  # noqa: E402

TOOL = Path(rules.__file__)

# Every sample is synthetic; none is taken from a game binary, a decompiler session or a unit.
HEADER = '#pragma once\nclass Widget\n{\npublic:\n    void Run();\n    int count;\n    float scale;\n};\n'


def codes(body, name='reconstruction/area/Widget.cpp', header=HEADER):
    """Finding codes of one synthetic .cpp checked beside its header."""
    with tempfile.TemporaryDirectory() as tmp:
        root = Path(tmp)
        write(root, name, '// 0x1000 Widget::Run\n#include "Widget.h"\n' + body)
        write(root, 'reconstruction/area/Widget.h', header)
        units = rules.analyse(root)
        return [f'{rule} {code}' for _line, rule, code, _message, _function in units[name].findings]


def write(root, name, text):
    path = root / name
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text, encoding='utf-8', newline='\n')


def in_function(statements):
    return '// Runs the widget.\nvoid Widget::Run()\n{\n' + statements + '\n}\n'


class BlankingTest(unittest.TestCase):
    def test_comments_and_literals_keep_their_positions(self):
        text = 'int a; // volatile here\nconst char* s = "x = x; {";\n/* if (a) {}\n */ char c = \'{\';\n'
        code, comments = rules.blank_comments_and_literals(text)
        self.assertEqual(len(code), len(text))
        self.assertEqual(code.count('\n'), text.count('\n'))
        self.assertNotIn('volatile', code)
        self.assertNotIn('x = x', code)
        self.assertEqual(code.count('{'), 0)
        self.assertIn(1, comments)
        self.assertIn(3, comments)

    def test_directives_are_blanked_with_their_continuations(self):
        code = rules.blank_directives('#define DO(x) do { x; } \\\n    while (0)\nint a;\n')
        self.assertNotIn('while', code)
        self.assertIn('int a;', code)


class ScopeTest(unittest.TestCase):
    def kinds(self, text):
        code, _ = rules.blank_comments_and_literals(text)
        return [(s.kind, s.name) for s in rules.scopes_of(rules.blank_directives(code))]

    def test_namespace_type_function_and_blocks(self):
        text = ('namespace game {\nstruct Point { float x; };\nenum Kind { kA };\n'
                'int Widget::Total(int a) const {\n    if (a) { return 1; }\n    return 0;\n}\n}\n')
        self.assertEqual(self.kinds(text), [('namespace', 'game'), ('type', 'Point'), ('enum', ''),
                                            ('function', 'Widget::Total'), ('block', '')])

    def test_constructor_initialiser_braces_are_not_the_body(self):
        text = 'Widget::Widget() : count{1}, scale(2.0f) {\n    Run();\n}\n'
        kinds = self.kinds(text)
        self.assertEqual(kinds, [('init', ''), ('function', 'Widget::Widget')])
        self.assertEqual(self.kinds('Widget::Widget() : scale(2.0f), count{1} {\n}\n'),
                         [('init', ''), ('function', 'Widget::Widget')])

    def test_function_returning_a_struct_pointer_is_a_function(self):
        self.assertEqual(self.kinds('struct Point* Find(int a) {\n    return 0;\n}\n'), [('function', 'Find')])

    def test_attributes_do_not_name_the_function(self):
        self.assertEqual(self.kinds('__declspec(noinline) void Stop() {\n}\n'), [('function', 'Stop')])


class MatchRowTest(unittest.TestCase):
    def assertFinds(self, code, body, **kwargs):
        self.assertIn(code, codes(body, **kwargs), body)

    def assertClean(self, code, body, **kwargs):
        self.assertNotIn(code, codes(body, **kwargs), body)

    def test_offset_casts(self):
        for statement in ('float r = *(float*)((char*)obj + 0x58);',
                          '*(int*)((unsigned char*)model + 16) |= 1;',
                          'int v = *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x1a);',
                          'return reinterpret_cast<Widget*>(reinterpret_cast<std::uint8_t*>(this) - 0xa0);',
                          'long* c = reinterpret_cast<long*>(reinterpret_cast<char*>(&p) + kVisitCounterOffset);'):
            self.assertFinds('R4 offset-cast', in_function('    ' + statement))

    def test_byte_arithmetic_without_a_fixed_struct_passes(self):
        for statement in ('const char* next = (const char*)cursor + length;',
                          'std::uint8_t* out = reinterpret_cast<std::uint8_t*>(buffer) + written;',
                          'float r = obj->radius;',
                          'char* end = (char*)begin + 4;'):
            self.assertClean('R4 offset-cast', in_function('    ' + statement))

    def test_offset_macro(self):
        self.assertFinds('R4 offset-macro', '#define FIELD(p, o) (*(int*)((char*)(p) + (o)))\n')
        self.assertClean('R4 offset-macro', '#define FOFS(x) offsetof(Widget, x)\n')

    def test_volatile(self):
        self.assertFinds('R17 volatile-local', in_function('    volatile int carrier = count;'))
        self.assertFinds('R17 volatile', 'volatile long gCounter;\n')
        self.assertClean('R17 volatile', '// volatile: written by the audio thread\nvolatile long gCounter;\n')
        self.assertClean('R17 volatile-local', in_function('    Add(reinterpret_cast<volatile long*>(&count));'))
        self.assertClean('R17 volatile', '// a volatile situation\nint a;\n')

    def test_empty_bodies_and_bare_semicolons(self):
        self.assertFinds('R17 empty-if', in_function('    if (count) { }'))
        self.assertFinds('R17 empty-if', in_function('    if (count);'))
        self.assertFinds('R17 empty-else', in_function('    if (count) { Run(); } else { }'))
        self.assertFinds('R17 bare-semicolon', in_function('    Run();\n    ;'))
        for statement in ('for (;;) { Run(); }', 'while (*s++) ;', 'for (i = 0; i < 3; i++) ;',
                          'if (count) { Run(); }', 'int a[] = {1, 2};', 'switch (count) { case 1: ; }'):
            found = codes(in_function('    ' + statement))
            self.assertFalse([c for c in found if c in ('R17 empty-if', 'R17 empty-else', 'R17 bare-semicolon')],
                             statement)

    def test_do_while_zero_only_outside_a_macro(self):
        self.assertFinds('R17 do-while-zero', in_function('    do { Run(); } while (0);'))
        self.assertClean('R17 do-while-zero', '#define RUN() do { Go(); } while (0)\n')
        self.assertClean('R17 do-while-zero', in_function('    do { Run(); } while (count);'))

    def test_self_assignment_and_identity_arithmetic(self):
        self.assertFinds('R17 self-assignment', in_function('    count = count;'))
        self.assertFinds('R17 self-assignment', in_function('    this->scale = this->scale;'))
        self.assertClean('R17 self-assignment', in_function('    this->count = count;\n    bool same = count == count;'))
        self.assertFinds('R17 plus-zero', in_function('    int a = count + 0;'))
        self.assertFinds('R17 times-one', in_function('    int a = count * 1;'))
        for statement in ('int a = count + 0x10;', 'float f = scale * 1.5f;', 'float g = 1e+0f;', 'int b = count * 10;',
                          'int c = count + 01;', 'int* p = &count; *p = 1;'):
            found = codes(in_function('    ' + statement))
            self.assertFalse([c for c in found if c in ('R17 plus-zero', 'R17 times-one')], statement)

    def test_padding_members_and_virtuals(self):
        header = '#pragma once\nstruct Item\n{\n    int count;\n    std::uint32_t pad0C;\n    char _pad[4];\n    int unk14;\n};\n'
        found = codes('', header=header, name='reconstruction/area/Widget.cpp')
        self.assertEqual(found, [])     # findings sit in the header, not the .cpp
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/area/Item.h', header + 'class Base\n{\n    virtual void Pad1();\n    virtual void Run();\n};\n')
            unit = rules.analyse(root)['reconstruction/area/Item.h']
            found = [(rule, code, line) for line, rule, code, _m, _f in unit.findings]
        self.assertIn(('R17', 'padding-member', 5), found)
        self.assertIn(('R17', 'padding-member', 6), found)
        self.assertIn(('R13', 'pad-virtual', 11), found)
        self.assertEqual(len([f for f in found if f[1] == 'padding-member']), 2)

    def test_assembly(self):
        self.assertFinds('R18 assembly', in_function('    __as' 'm { nop }'))
        self.assertClean('R18 assembly', in_function('    int basement = 1;'))


class CrossFileTest(unittest.TestCase):
    def tree(self, files):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        root = Path(self.tmp.name)
        for name, text in files.items():
            write(root, name, text)
        return root

    def found(self, root):
        return {(name, rule, code) for name, unit in rules.analyse(root).items()
                for _line, rule, code, _m, _f in unit.findings}

    def test_type_defined_twice_with_different_bodies(self):
        root = self.tree({
            'reconstruction/a/Foo.h': 'struct Vec\n{\n    float x;\n    float y;\n};\n',
            'reconstruction/b/Bar.h': 'struct Vec\n{\n    float x;\n};\n',
            'reconstruction/c/Baz.h': 'struct Same { int a; };\n',
            'reconstruction/d/Qux.h': 'struct Same {\n    int a;\n};\n',
            'reconstruction/e/One.cpp': 'namespace\n{\n    struct Entry { int a; };\n}\n',
            'reconstruction/e/Two.cpp': 'namespace\n{\n    struct Entry { float b; };\n}\n',
        })
        found = self.found(root)
        self.assertIn(('reconstruction/a/Foo.h', 'R1', 'type-redefined'), found)
        self.assertIn(('reconstruction/b/Bar.h', 'R1', 'type-redefined'), found)
        self.assertIn(('reconstruction/c/Baz.h', 'R1', 'type-duplicated'), found)
        self.assertIn(('reconstruction/d/Qux.h', 'R1', 'type-duplicated'), found)
        self.assertFalse([f for f in found if f[0].startswith(('reconstruction/c', 'reconstruction/d')) and f[2] == 'type-redefined'])
        self.assertFalse([f for f in found if f[0].startswith('reconstruction/e')])

    def test_class_struct_keyword_mismatch(self):
        root = self.tree({
            'reconstruction/a/Foo.h': 'class Actor\n{\npublic:\n    int a;\n};\n',
            'reconstruction/b/Bar.h': 'struct Actor;\nclass Other;\nvoid Use(Actor*, Other*);\n',
        })
        found = self.found(root)
        self.assertIn(('reconstruction/a/Foo.h', 'R1', 'keyword-mismatch'), found)
        self.assertIn(('reconstruction/b/Bar.h', 'R1', 'keyword-mismatch'), found)
        self.assertEqual(len([f for f in found if f[2] == 'keyword-mismatch']), 2)

    def test_externs(self):
        root = self.tree({
            'reconstruction/a/Foo.h': 'extern int gFrameCount;\nextern "C" void Declared();\n',
            'reconstruction/a/Foo.cpp': '#include "Foo.h"\nextern float gScale;\nextern void Helper(int);\nint gFrameCount;\n',
            'reconstruction/b/Bar.h': 'extern long gFrameCount;\n',
        })
        found = self.found(root)
        self.assertIn(('reconstruction/a/Foo.cpp', 'R2', 'extern-outside-header'), found)
        self.assertIn(('reconstruction/a/Foo.h', 'R2', 'extern-type-conflict'), found)
        self.assertIn(('reconstruction/b/Bar.h', 'R2', 'extern-type-conflict'), found)
        self.assertEqual(len([f for f in found if f[2] == 'extern-outside-header']), 1)


class AdvisoryRowTest(unittest.TestCase):
    def test_advisory_rows(self):
        body = ('void Loose(int);\nvoid Widget::Run()\n{\n    if (count) Stop();\n    bool on = !!count;\n'
                '    int unk58 = Function1581e30();\n}\n#if 0\nint old;\n#endif\n')
        found = codes(body)
        for code in ('R25 prototype-in-cpp', 'R33 no-function-comment', 'R35 no-braces', 'F double-not',
                     'R7 placeholder-name', 'R37 if-zero'):
            self.assertIn(code, found)
        self.assertFalse([c for c in found if c.split()[0] in rules.MATCH_RULES])

    def test_ordinary_names_are_not_placeholders(self):
        found = codes(in_function('    int retries = 2;\n    float scale32 = 1.0f;\n    int total = 1000000 + 0xdeadbeef;'))
        self.assertNotIn('R7 placeholder-name', found)


class SourceFilesTest(unittest.TestCase):
    def test_generated_tree_is_not_a_unit(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/area/Widget.h', HEADER)
            write(root, 'reconstruction/area/Widget.cpp', '// 0x1000 Widget::Run\n#include "Widget.h"\n')
            write(root, 'reconstruction/generated/tree/Gadget.h', '#pragma once\nstruct Gadget\n{\n    int pad04;\n};\n')
            write(root, 'reconstruction/generated/tree/Gadget.cpp', 'void Gadget::Run()\n{\n    ;\n}\n')
            self.assertEqual(rules.source_files(root), ['reconstruction/area/Widget.cpp', 'reconstruction/area/Widget.h'])
            self.assertEqual(sorted(rules.analyse(root)), ['reconstruction/area/Widget.cpp', 'reconstruction/area/Widget.h'])


class RefusalRowTest(unittest.TestCase):
    def test_codegen_steering_is_refused(self):
        self.assertIn('R38 pragma', codes('#pragma optimize("", off)\n'))
        self.assertIn('R38 pragma', codes('#pragma intrinsic(memcpy)\n'))
        self.assertIn('R38 pragma', codes('#pragma function(strlen)\n'))
        self.assertIn('R38 barrier', codes(in_function('    _ReadWriteBarrier();')))
        self.assertIn('R38 noinline', codes('__declspec(noinline) void Helper();\n'))

    def test_noinline_with_evidence_and_plain_code_pass(self):
        self.assertNotIn('R38 noinline', codes('// noinline: the image calls it out of line\n__declspec(noinline) void Helper();\n'))
        self.assertNotIn('R38 noinline', codes('__declspec(noinline) void Helper(); // noinline: separate symbol\n'))
        self.assertFalse([c for c in codes('#pragma warning(disable : 4100)\n' + in_function('    count = 1;'))
                          if c.startswith('R38')])

    def test_decompiler_types_are_refused_and_names_advisory(self):
        for word in ('undefined4', 'undefined', 'CONCAT44(a, b)', 'SUB41(a)', 'ZEXT48(a)', 'SEXT48(a)', 'CARRY4(a, b)',
                     'SBORROW4(a, b)'):
            self.assertIn('R39 decompiler-type', codes(in_function(f'    x = {word};')), word)
        found = codes(in_function('    int param_1 = 0; int iVar2 = 0; int local_8 = 0; int in_RAX = 0;'))
        self.assertIn('R39 decompiler-name', found)
        self.assertNotIn('R39 decompiler-type', found)
        self.assertFalse(rules.is_match('R39', 'decompiler-name'))
        self.assertTrue(rules.is_match('R39', 'decompiler-type'))

    def test_decompiler_words_in_comments_literals_and_longer_names_pass(self):
        found = codes(in_function('    // undefined4 once\n    const char* s = "CONCAT44";\n    int undefinedCount = 0;'))
        self.assertFalse([c for c in found if c.startswith('R39')])

    def test_comments_naming_a_model_path_or_address_are_refused(self):
        for text in ('// written with Claude', '// Drafted by GPT-6.1 Sol', '// Codex pass', '// Generated by a tool',
                     '// assisted by claude-haiku-5-5', '// gemini draft', '// drafted with deepseek-v4.1-flash',
                     '// DeepSeek pass',
                     '// chk_ab12 pack', '// see /Users/someone/x', '// C:\\Users\\someone', '// notes in .local/x',
                     '// mail a.b@example.com', '/* Gemini\n */'):
            self.assertIn('R40 comment', codes(text + '\n'), text)

    def test_label_and_paperwork_lines_pass(self):
        for text in ('// Widget, Run: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence)',
                     '// Run: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)',
                     '// Run: CRASHLOGGER_PDB(59818@2026.10.24)', '// Run: SYMBOLS(tesv-2013-map)',
                     '// SPDX-License-Identifier: MIT', '// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/a.cpp:12',
                     '// CI hash: 0x1000 ?Run@Widget@@QEAAXXZ', '// Source exposure: binary-analysis',
                     '// Reads the actor and sets the flag.'):
            self.assertNotIn('R40 comment', codes(text + '\n'), text)

    def test_a_model_name_beside_a_label_is_still_refused(self):
        self.assertIn('R40 comment', codes('// Run: SYMBOLS(tesv-2013-map) Claude chose it\n'))

    def test_refusals_name_rule_file_line_text_and_fix(self):
        found = rules.refusals('reconstruction/area/Widget.cpp', '// ok\nint x = undefined4;\n// Claude\n')
        self.assertEqual(len(found), 2)
        self.assertRegex(found[0], r'^reconstruction/area/Widget\.cpp:2: R39 decompiler-type: `undefined4`.*write the real')
        self.assertRegex(found[1], r'^reconstruction/area/Widget\.cpp:3: R40 comment: .*`Claude`.*describe what')

    def test_refusals_skip_advisory_names_and_generated_trees(self):
        self.assertEqual(rules.refusals('reconstruction/area/Widget.cpp', 'int param_1;\n'), [])
        self.assertEqual(rules.refusals('reconstruction/generated/crashlogger_pdb/A.h', 'int undefined4;\n'), [])

    def test_a_comment_the_base_already_has_is_not_refused(self):
        name, old = 'reconstruction/area/Widget.cpp', '// Drafted by claude-x.\nint a;\n'
        moved = 'int b;\n\n    // Drafted by claude-x.\nint a;\n'
        self.assertEqual(len(rules.refusals(name, moved)), 1)
        self.assertEqual(rules.refusals(name, moved, old), [])
        # Another copy, a changed comment and a new one are the PR's own.
        for text in (old + '// Drafted by claude-x.\n', '// Drafted by claude-y.\nint a;\n', old + '// Codex\n'):
            self.assertEqual(len(rules.refusals(name, text, old)), 1, text)

    def test_the_base_does_not_excuse_code_findings_or_hide_noinline_evidence(self):
        name = 'reconstruction/area/Widget.cpp'
        debt = 'int x = undefined4;\n#pragma optimize("", off)\n'
        self.assertEqual(len(rules.refusals(name, debt, debt)), 2)
        noted = '// noinline: call in the listing\n__declspec(noinline) void f();\n'
        self.assertEqual(rules.refusals(name, noted, noted), [])

    def test_the_pr_gate_checks_changed_files_only(self):
        import contrib_validation
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/area/Widget.h', HEADER + '// Claude\n')
            write(root, 'reconstruction/area/Other.h', '#pragma once\n// Claude\n')
            write(root, 'reconstruction/area/Widget.cpp', '#include "Widget.h"\n#include "Other.h"\n')
            problems = contrib_validation.source_problems(root, ['reconstruction/area/Widget.h'], 'build')
            refused = [p for p in problems if 'R40' in p]
            self.assertEqual(len(refused), 1)
            self.assertIn('Widget.h', refused[0])
            base = HEADER + '// Claude\n'
            problems = contrib_validation.source_problems(root, ['reconstruction/area/Widget.h'], 'build',
                                                          base_text=lambda name: base)
            self.assertFalse([p for p in problems if 'R40' in p])


class TotalsTest(unittest.TestCase):
    def test_function_status_and_totals(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/area/Widget.h', HEADER)
            write(root, 'reconstruction/area/Widget.cpp',
                  '// 0x1000 Widget::Run\n// 0x2000 Widget::Stop\n#include "Widget.h"\n'
                  '// Runs.\nvoid Widget::Run()\n{\n    count = count;\n}\n'
                  '// Stops.\nvoid Widget::Stop()\n{\n    count = 0;\n}\n')
            write(root, 'reconstruction/area/Gadget.h', '#pragma once\nstruct Gadget\n{\n    int pad04;\n};\n')
            write(root, 'reconstruction/area/Gadget.cpp',
                  '// 0x3000 Gadget::Functionabc123\n#include "Gadget.h"\n// Unknown.\nint Gadget::Functionabc123()\n{\n    return 1;\n}\n')
            write(root, 'data/progress.json', json.dumps({'functions': [
                {'rva': 0x1000, 'size': 10, 'status': 'matched'}, {'rva': 0x2000, 'size': 20, 'status': 'matched'},
                {'rva': 0x3000, 'size': 30, 'status': 'matched'}, {'rva': 0x4000, 'size': 40, 'status': 'matched'},
                {'rva': 0x5000, 'size': 50, 'status': 'mapped'}]}))
            units = rules.analyse(root)
            status = rules.unit_status(units)
            widget = status['reconstruction/area/Widget.cpp']
            self.assertEqual(widget[0x1000]['match'], ['R17 self-assignment'])
            self.assertEqual(widget[0x2000]['match'], [])
            # A header finding counts against every compared function of the unit.
            self.assertEqual(status['reconstruction/area/Gadget.cpp'][0x3000]['match'], ['R17 padding-member'])
            counts, pending = rules.totals(root, status)
            self.assertEqual(counts['matched'], 4)
            self.assertEqual(counts['matched_bytes'], 100)
            self.assertEqual(counts['under_rules'], 1)
            self.assertEqual(counts['under_rules_bytes'], 20)
            self.assertEqual(counts['under_rules_named'], 1)
            self.assertEqual(counts['pending'], 2)
            self.assertEqual(counts['no_unit_line'], 1)
            self.assertEqual(pending, {'R17': 2})

            listed = subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--list',
                                     'reconstruction/area/Widget.cpp'], capture_output=True, text=True)
            self.assertEqual(listed.returncode, 0, listed.stderr)
            self.assertIn('reconstruction/area/Widget.cpp:7: R17 self-assignment [match] in Widget::Run', listed.stdout)
            strict = subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--strict',
                                     'reconstruction/area/Widget.cpp'], capture_output=True, text=True)
            self.assertEqual(strict.returncode, 1)
            whole = subprocess.run([sys.executable, str(TOOL), '--root', str(root)], capture_output=True, text=True)
            self.assertEqual(whole.returncode, 0, whole.stderr)
            self.assertIn('matched under the rules:', whole.stdout)
            unknown = subprocess.run([sys.executable, str(TOOL), '--root', str(root), 'tools/check.py'],
                                     capture_output=True, text=True)
            self.assertEqual(unknown.returncode, 2)


class PathResolutionTest(unittest.TestCase):
    """Paths on the command line may be absolute, relative to a subdirectory or live in a git worktree."""
    SOURCE = '// 0x1000 Widget::Run\n#include "Widget.h"\nvoid Widget::Run()\n{\n    count = count;\n}\n'
    NAME = 'reconstruction/area/Widget.cpp'

    def run_tool(self, root, *args, cwd=None):
        return subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--list', *args],
                              capture_output=True, text=True, cwd=cwd)

    def make_checkout(self, root):
        write(root, self.NAME, self.SOURCE)
        write(root, 'reconstruction/area/Widget.h', HEADER)

    def test_absolute_and_subdirectory_paths(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            self.make_checkout(root)
            for arg, cwd in ((str(root / self.NAME), None), ('Widget.cpp', root / 'reconstruction/area'),
                             ('../area/Widget.cpp', root / 'reconstruction/area'), ('./' + self.NAME, root),
                             (self.NAME, root)):
                done = self.run_tool(root, arg, cwd=cwd)
                self.assertEqual(done.returncode, 0, (arg, done.stderr))
                self.assertIn(self.NAME + ':5: R17 self-assignment', done.stdout, arg)

    def test_symlinked_checkout_path(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp).resolve() / 'real'
            self.make_checkout(root)
            link = Path(tmp).resolve() / 'link'
            try:
                link.symlink_to(root, target_is_directory=True)
            except (OSError, NotImplementedError):
                self.skipTest('no symlinks here')
            done = self.run_tool(root, str(link / self.NAME))
            self.assertEqual(done.returncode, 0, done.stderr)
            self.assertIn(self.NAME + ':5: R17 self-assignment', done.stdout)

    def test_git_worktree_paths(self):
        git = ['git', '-c', 'user.name=t', '-c', 'user.email=t@example.invalid']
        with tempfile.TemporaryDirectory() as tmp:
            main, tree = Path(tmp).resolve() / 'main', Path(tmp).resolve() / 'tree'
            self.make_checkout(main)
            try:
                for cmd in (['init', '-q'], ['add', '-A'], ['commit', '-q', '-m', 'x'], ['worktree', 'add', '-q', str(tree), '-b', 'w']):
                    subprocess.run(git + cmd, cwd=main, check=True, capture_output=True)
            except (OSError, subprocess.CalledProcessError):
                self.skipTest('git worktree unavailable')
            # The worktree's file, named by its absolute path, with the tool run from the worktree and from the main checkout.
            for root in (tree, main):
                done = self.run_tool(root, str(tree / self.NAME), cwd=tree)
                self.assertEqual(done.returncode, 0, done.stderr)
                self.assertIn(self.NAME + ':5: R17 self-assignment', done.stdout)
            # The finding belongs to the file that was named: an edit only the worktree has is seen.
            write(tree, self.NAME, self.SOURCE.replace('count = count;', 'count = 1;'))
            self.assertNotIn('self-assignment', self.run_tool(main, str(tree / self.NAME)).stdout)
            self.assertIn('self-assignment', self.run_tool(main, str(main / self.NAME)).stdout)

    def test_missing_and_foreign_files_are_still_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp).resolve()
            self.make_checkout(root)
            for arg in ('reconstruction/area/Nothing.cpp', str(root / 'tools/check.py'), '/nonexistent/x.cpp'):
                done = self.run_tool(root, arg)
                self.assertEqual(done.returncode, 2, arg)
                self.assertIn('not a source file under reconstruction/', done.stderr)


class TreeNoinlineDebt(unittest.TestCase):
    # Files that still carry an R38 finding; the list only shrinks. A file whose note is fixed
    # must leave it, so a regrown finding anywhere else fails here.
    KNOWN = {'reconstruction/bsshader/BSLightingShaderMaterialEye.h',
             'reconstruction/bsshader/BSLightingShaderMaterialLandscape.h',
             'reconstruction/gamebryo/nianimation/NiBlendTransformInterpolator_f67ed0.cpp',
             'reconstruction/gamebryo/nimain/BSLeafAnimNode.cpp',
             'reconstruction/gamebryo/nimain/NiTexture.h',
             'reconstruction/skyrim_shared/actors/TESNPC.cpp'}

    def test_no_new_noinline_without_evidence(self):
        root = Path(rules.__file__).resolve().parents[1]
        found = set()
        for path in (root / 'reconstruction').rglob('*'):
            if path.suffix not in ('.h', '.cpp') or 'generated' in path.parts:
                continue
            text = path.read_text(encoding='utf-8', errors='replace')
            if 'noinline' not in text:
                continue
            name = path.relative_to(root).as_posix()
            if any(' R38 ' in line for line in rules.refusals(name, text)):
                found.add(name)
        self.assertEqual(set(), found - self.KNOWN, 'noinline without a `// noinline:` note')


class NamedFilesOnlyTest(unittest.TestCase):
    def test_list_reads_only_the_files_given(self):
        import contextlib
        import io
        from unittest import mock
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'reconstruction' / 'a').mkdir(parents=True)
            (root / 'reconstruction' / 'a' / 'One.cpp').write_text('int One() { return 1; }\n')
            (root / 'reconstruction' / 'a' / 'Two.cpp').write_text('int Two() { return 2; }\n')
            seen = []
            real = rules.analyse

            def spy(checkout, names=None):
                seen.append(names)
                return real(checkout, names)
            out = io.StringIO()
            with mock.patch.object(rules, 'analyse', spy), contextlib.redirect_stdout(out):
                code = rules.main(['--list', 'reconstruction/a/One.cpp', '--root', str(root)])
            self.assertEqual(code, 0)
            self.assertEqual(seen, [['reconstruction/a/One.cpp']])
            err = io.StringIO()
            with contextlib.redirect_stderr(err):
                self.assertEqual(rules.main(['--list', 'reconstruction/a/Missing.cpp', '--root', str(root)]), 2)
            self.assertIn('not a source file', err.getvalue())


class IncludeClosureTest(unittest.TestCase):
    def test_expand_includes_transitive_cyclic_and_shadowed(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/Shared.h', '#pragma once\nstruct Shadowed {};\n')
            write(root, 'reconstruction/a/Shared.h', '#pragma once\n#include "Other.h"\nstruct Local {};\n')
            write(root, 'reconstruction/a/Other.h', '#pragma once\n#include "Shared.h"\nstruct Other {};\n')
            write(root, 'reconstruction/a/Use.cpp', '#include "Shared.h"\n#include "Other.h"\n')
            expanded = rules.expand_includes(root, ['reconstruction/a/Use.cpp'])
            self.assertEqual(expanded, [
                'reconstruction/a/Use.cpp',
                'reconstruction/a/Shared.h',
                'reconstruction/a/Other.h',
            ])

    def test_list_checks_include_closure_strips_cr_and_filters_match(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/a/Item.h', '#pragma once\nstruct Item { std::uint8_t pad[8]; };\n')
            write(root, 'reconstruction/a/Use.cpp', '// 0x1000 Use::Run\n#include "Item.h"\nvoid Use::Run() { int v1 = 0; }\n')
            done = subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--list', '--verbose',
                                   '--level', 'match', 'reconstruction/a/Use.cpp\r'],
                                  capture_output=True, text=True)
            self.assertEqual(done.returncode, 0, done.stderr)
            self.assertIn('reconstruction/a/Item.h:2: R17 padding-member [match]', done.stdout)
            self.assertNotIn('[advisory]', done.stdout)
            all_done = subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--list', '--verbose',
                                       '--level', 'all', 'reconstruction/a/Use.cpp'],
                                      capture_output=True, text=True)
            self.assertEqual(all_done.returncode, 0, all_done.stderr)
            self.assertIn('[advisory]', all_done.stdout)
            strict = subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--strict',
                                     'reconstruction/a/Use.cpp'],
                                    capture_output=True, text=True)
            self.assertEqual(strict.returncode, 1, strict.stderr)
            self.assertIn('reconstruction/a/Item.h:2: R17 padding-member [match]', strict.stdout)

    def test_list_prints_every_finding_and_the_default_only_the_first(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/a/Item.h', '#pragma once\nstruct Item { std::uint8_t pad[8]; };\n')
            write(root, 'reconstruction/a/Use.cpp', '// 0x1000 Use::Run\n#include "Item.h"\nvoid Use::Run() { count = count; }\n')
            env = {k: v for k, v in os.environ.items() if k != 'CI'}

            def lines(*args):
                done = subprocess.run([sys.executable, str(TOOL), '--root', str(root), *args, 'reconstruction/a/Use.cpp'],
                                      capture_output=True, text=True, env=env)
                return done.stdout.splitlines()
            listed = lines('--list')
            self.assertGreater(len(listed), 1)
            self.assertEqual(listed, lines('--verbose'))
            self.assertEqual(lines()[0], f'check_code_rules: {len(listed)} finding(s); match finding')
            self.assertEqual(len(lines()), 2)

    def test_json_with_named_files_expands_include_closure(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            out_json = root / 'out.json'
            write(root, 'data/progress.json', '{"functions": {}}\n')
            write(root, 'reconstruction/a/Item.h', '#pragma once\nstruct Item { std::uint8_t pad[8]; };\n')
            write(root, 'reconstruction/a/Use.cpp', '// 0x1000 Use::Run\n#include "Item.h"\nvoid Use::Run() {}\n')
            done = subprocess.run([sys.executable, str(TOOL), '--root', str(root), '--json', str(out_json),
                                   '--list', '--verbose', 'reconstruction/a/Use.cpp'],
                                  capture_output=True, text=True)
            self.assertEqual(done.returncode, 0, done.stderr)
            self.assertIn('reconstruction/a/Item.h:2: R17 padding-member [match]', done.stdout)


class IteratorNullTestTests(unittest.TestCase):
    NAME = 'reconstruction/area/Widget.cpp'

    @staticmethod
    def loop(header, body):
        return f'void Clear(Item* first, Item* last, std::uint32_t index)\n{{\n    for ({header}) {{\n        {body}\n    }}\n}}\n'

    def test_a_loop_that_tests_its_own_pointer_is_refused(self):
        for header, body in (('Item* it = first; it != last; ++it', 'if (it) it->~Item();'),
                             ('; first != last; first++', 'if (first != nullptr) { Release(first); }'),
                             ('auto it = first; it != last; it += 1', 'if (!it) continue;'),
                             ('auto* it = first; it != last; ++it', 'if (nullptr == it || it->empty) continue;')):
            found = rules.refusals(self.NAME, self.loop(header, body))
            self.assertEqual(len(found), 1, header)
            self.assertRegex(found[0], r'Widget\.cpp:3: R41 iterator-null-test: the loop in `Clear` .*move the test into the inline helper')

    def test_ordinary_tests_in_a_loop_pass(self):
        for header, body in (('Item* it = first; it != last; ++it', 'Destroy(it);'),
                             ('Item* it = first; it != last; ++it', 'if (it->next) Release(it->next);'),
                             ('Item** it = begin; it != end; ++it', 'if (*it) Release(*it);'),
                             ('Item* it = first; it; it = it->next', 'if (it) Release(it);'),
                             ('int i = 0; i != count; ++i', 'if (i) Separator();'),
                             ('; index != count; ++index', 'if (!index) continue;')):
            self.assertEqual(rules.refusals(self.NAME, self.loop(header, body)), [], header + body)

    def test_only_a_loop_the_change_adds_is_refused(self):
        old = self.loop('Item* it = first; it != last; ++it', 'if (it) it->~Item();')
        self.assertEqual(rules.refusals(self.NAME, '// Moved down.\n' + old, old), [])
        self.assertEqual(len(rules.refusals(self.NAME, old + old, old)), 1)

    def test_a_counter_of_any_type_passes(self):
        for header, body in (('Slot slot = Slot::Head; slot != Slot::Count; ++slot', 'if (slot) Separator();'),
                             ('Index i = start; i != count; ++i', 'if (!i) continue;'),
                             ('unsigned int i = start; i != count; ++i', 'if (i) Separator();'),
                             ('unsigned i = start; i != count; ++i', 'if (i) Separator();'),
                             ('NiUInt32 i = start; i < count; i++', 'if (i != 0) { Add(i); }'),
                             ('auto i = kFirst; i != kLast; ++i', 'if (i) Separator();'),
                             ('auto i = index; i != count; ++i', 'if (i) Separator();'),
                             ('Index i = start; i != count; ++i', 'if (i) total = width * i;'),
                             ('Index i = start; i != count; ++i', 'if (i) Add(width * i);')):
            self.assertEqual(rules.refusals(self.NAME, self.loop(header, body)), [], header + body)
        product = ('void Run(Index i, Index n)\n{\n    Use(n * i);\n    for (; i != n; ++i) {\n'
                   '        if (i) Separator();\n    }\n}\n')
        self.assertEqual(rules.refusals(self.NAME, product), [])

    def test_a_pointer_known_from_its_use_or_type_is_refused(self):
        for header, body in (('auto it = range->first; it != end; ++it', 'if (it) Release(it->next);'),
                             ('auto it = range->first; it != end; ++it', 'if (it) { Release(*it); }'),
                             ('auto it = range->first; it != end; ++it', 'if (it) new (it) Item();'),
                             ('auto it = range->first; it != end; ++it', 'if (it) Release(it);'),
                             ('auto it = list.begin(); it != end; ++it', 'if (it) Release(it);'),
                             ('unsigned char* it = begin; it != end; ++it', 'if (it) Release(it);'),
                             ('Item *const *it = begin; it != end; ++it', 'if (it) Release(it);'),
                             ('List<Item>::iterator it = begin; it != end; ++it', 'if (it) Release(it);')):
            self.assertEqual(len(rules.refusals(self.NAME, self.loop(header, body))), 1, header + body)

    def test_a_pointer_known_from_its_initialiser_is_refused(self):
        for start in ('auto it = list.begin(), e = list.end()', 'auto it = range->first, e = range->second',
                      'auto it = first, e = last', 'Item* e = last, *it = first', 'auto it = &items[0]',
                      'auto it = &list->items[0]', 'auto it = static_cast<Item*>(Memory(a, b))', 'auto it = items.data()',
                      'auto it = std::begin(items)', 'auto it = begin()', 'auto it = first + 1', 'auto it{first}',
                      'volatile Item* it = first', 'auto it = (Item*)memory', 'auto it = (std::uint8_t*)list->memory',
                      'auto it = dynamic_cast<Item*>(memory)', 'auto it = static_cast<Pair<int, int>*>(memory)',
                      'auto e = list.end(), it = list.begin()', 'auto e = last, it = first', 'auto it = &items[n - 1]',
                      'auto it = &list->Get(n - 1)[n - (a - b)]'):
            text = self.loop(f'{start}; it != e; ++it', 'if (it) Release(it);')
            self.assertEqual(len(rules.refusals(self.NAME, text)), 1, start)

    def test_every_spelling_of_a_dereference_is_a_pointer(self):
        for body in ('if (it) *it = 0;', 'if (it != nullptr) *it = Item();', 'if (it) *it += 2;', 'if (it) { } else *it = 0;',
                     'if (it) table[*it] = 0;', 'if (it) Use(**it);', 'if (it) ::new (static_cast<void*>(it)) Item();',
                     'if (it) new ((void*)it) Item();', 'if (it) new (reinterpret_cast<void*>(it)) Item();',
                     'if (it) delete *it;', 'if (it) delete[] *it;', 'if (it) throw *it;', 'if (it) *it++ = 0;'):
            text = self.loop('auto it = range->start; it != e; ++it', body)
            self.assertEqual(len(rules.refusals(self.NAME, text)), 1, body)
        for body in ('if (i) Use((a + b) * i);', 'if (i) Use(table[0] * i);', 'if ((i) && (a) * i == n) Use(a * i);',
                     'if (i) new (Slot(i)) Item();'):
            text = self.loop('Index i = start; i != n; ++i', body)
            self.assertEqual(rules.refusals(self.NAME, text), [], body)

    def test_a_value_reached_through_a_pointer_is_no_pointer(self):
        for start in ('auto i = kFirst, n = list.size()', 'auto i = static_cast<Item*>(memory)->count', 'auto i = &a[1] - &a[0]',
                      'auto i = list.size()', 'auto i = kFirst + 1', 'auto i{index}',
                      'auto n = list.size(), i = kFirst', 'auto i = (Item*)last - (Item*)start', 'auto i = (Index)start',
                      'auto i = (count * 2)', 'auto i = items.data()[0]', 'auto i = range.first[0]'):
            text = self.loop(f'{start}; i != n; ++i', 'if (i) Separator();')
            self.assertEqual(rules.refusals(self.NAME, text), [], start)
        for use in ('mesh->index[index]', 'entry.index->next', 'table.index[0]'):
            text = self.loop('Index index = start; index != count; ++index', f'if (index) Add({use});')
            self.assertEqual(rules.refusals(self.NAME, text), [], use)

    def test_a_lambda_parameter_is_a_declaration(self):
        text = ('void Run()\n{\n    auto clear = [](int n, Item* it, Item* last) {\n        for (; it != last; ++it) {\n'
                '            if (it) Release(it);\n        }\n    };\n}\n')
        self.assertEqual(len(rules.refusals(self.NAME, text)), 1)
        self.assertEqual(rules.refusals(self.NAME, text.replace('Item*', 'Index')), [])

    def test_an_integer_of_the_same_name_elsewhere_does_not_hide_a_pointer(self):
        other = 'void Count(int it)\n{\n    Use(it);\n}\n'
        loop = self.loop('Item* it = first; it != last; ++it', 'if (it) Release(it);')
        self.assertEqual(len(rules.refusals(self.NAME, other + loop)), 1)
        shadowed = loop.replace('std::uint32_t index', 'int it')
        self.assertEqual(len(rules.refusals(self.NAME, shadowed)), 1)

    def test_a_renamed_loop_is_not_new(self):
        old = self.loop('Item* it = first; it != last; ++it', 'if (it) it->~Item();')
        renamed = (old.replace('Clear', 'DestroyAll'), old.replace('it', 'item'),
                   old.replace('Clear', 'DestroyAll').replace('it', 'item'))
        for text in renamed:
            self.assertEqual(rules.refusals(self.NAME, text, old), [], text)
            self.assertEqual(len(rules.refusals(self.NAME, text + old, old)), 1, text)
            self.assertEqual(len(rules.refusals(self.NAME, text + text, old)), 1, text)


class VtableSlotTests(unittest.TestCase):
    NAME = 'reconstruction/area/Foo.h'

    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        types = self.root / rules.VTABLE_TYPES
        types.mkdir(parents=True)
        for cls in ('Foo', 'GMemoryHeap'):
            (types / f'{cls}_vtbl.h').write_text(
                f'struct {cls}_vtbl {{\n  void (*_dtor_0)({cls}*);\n  int (*GetForm)({cls}*);\n'
                f'  int (*GetActor)({cls}*);\n}};\n', encoding='utf-8')

    def found(self, text, base=None):
        return rules.refusals(self.NAME, text, base, root=self.root)

    def test_order_is_refused_with_both_slots(self):
        self.assertEqual(self.found('class Foo\n{\n virtual ~Foo() {}\n virtual A* GetForm();\n virtual B* GetActor() const;\n};\n'), [])
        wrong = self.found('class Foo\n{\n virtual B* GetActor();\n};\n')
        self.assertEqual(len(wrong), 1)
        self.assertRegex(wrong[0], r'^reconstruction/area/Foo\.h:1: R13 vtable-slot: `Foo::GetActor` is in vtable slot 0, .* slot 2;')

    def test_a_plain_member_and_an_operator_are_slots(self):
        (self.root / rules.VTABLE_TYPES / 'Bar_vtbl.h').write_text(
            'struct Bar_vtbl {\n  void (*_dtor_0)(void);\n  char32_t* fn_008;\n  bool (*CanSave)(void);\n'
            '  void (*SetObject)(char32_t* );\n};\n', encoding='utf-8')
        for second in ('virtual void F();', 'virtual bool operator==(const Bar&) const;'):
            text = f'class Bar\n{{\n virtual ~Bar();\n {second}\n virtual bool CanSave();\n virtual void SetObject(char32_t*);\n}};\n'
            self.assertEqual(self.found(text), [], second)
        self.assertEqual(len(self.found('class Bar\n{\n virtual ~Bar();\n virtual bool CanSave();\n};\n')), 1)

    def test_intake_passes_the_tree_to_the_check(self):
        import contrib_validation
        write(self.root, self.NAME, '#pragma once\nclass Foo\n{\n virtual B* GetActor();\n};\n')
        problems = contrib_validation.source_problems(self.root, [self.NAME], 'build')
        self.assertEqual(len([p for p in problems if 'vtable-slot' in p]), 1, problems)

    def test_what_is_not_judged(self):
        for text in ('class Foo : public Bar\n{\n virtual B* GetActor();\n};\n',
                     'class Foo\n{\n // virtual B* GetActor();\n};\n',
                     'class Foo\n{\n struct In { virtual void GetActor(); };\n};\n',
                     'class GMemoryHeap\n{\n virtual B* GetActor();\n};\n'):
            self.assertEqual(self.found(text), [], text)

    def test_a_slot_already_wrong_at_the_base_is_not_refused(self):
        old = 'class Foo\n{\n virtual B* GetActor();\n};\n'
        self.assertEqual(self.found('// more\n' + old, old), [])
        self.assertEqual(len(self.found(old + old, old)), 1)


if __name__ == '__main__':
    unittest.main()
