"""An accepted function a PR leaves textually unchanged is compared again but not re-reviewed or refused for its unit's other functions."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import pr_bot  # noqa: E402
import prereview  # noqa: E402
from test_pr_bot import FakeBot, HEAD, BASE, PR, ReviewContextTests  # noqa: E402

LINT = 'reconstruction/a/B.cpp:9: R38 pragma: `#pragma optimize` steers code generation; remove it'


class FlowTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)

    def test_an_unchanged_accepted_function_is_not_reviewed_and_still_matches_on_two_hosts(self):
        bot = FakeBot(self.work)
        bot.unchanged = {0x10}
        out = bot.process(PR)
        self.assertEqual(out['verdicts'], {'0x10': 'matched', '0x20': 'matched'})
        self.assertEqual(bot.seen('review'), [['review', [0x20]]])

    def test_the_comment_names_functions_that_were_not_re_reviewed(self):
        bot = FakeBot(self.work, h2={0x10: 'pass', 0x20: 'fail'})
        bot.unchanged = {0x10}
        bot.process(PR)
        self.assertIn('byte-compared again but not re-reviewed: 0x10', bot.comments[0]['body'])

    def test_a_changed_function_is_reviewed_as_before(self):
        bot = FakeBot(self.work)
        out = bot.process(PR)
        self.assertEqual(out['verdicts'], {'0x10': 'matched', '0x20': 'matched'})
        self.assertEqual(bot.seen('review'), [['review', [0x10, 0x20]]])
        self.assertEqual(pr_bot.not_rereviewed_lines({}), [])

    def test_an_unchanged_function_that_fails_a_host_is_still_a_failure(self):
        bot = FakeBot(self.work, h2={0x10: 'fail', 0x20: 'pass'})
        bot.unchanged = {0x10}
        out = bot.process(PR)
        self.assertEqual(out['verdicts'], {'0x10': 'fail:host2', '0x20': 'matched'})
        self.assertNotIn('not re-reviewed', bot.comments[0]['body'])

    def test_an_unchanged_function_does_not_hide_a_rejected_changed_one(self):
        bad = json.dumps({'leak': 'no', 'functions': {'0x20': {'verdict': 'reject', 'ground': 'plausibility'}}})
        bot = FakeBot(self.work, review=bad)
        bot.unchanged = {0x10}
        out = bot.process(PR)
        self.assertEqual(out['verdicts']['0x10'], 'matched')
        self.assertEqual(out['verdicts']['0x20'], 'fail:review')

    def test_a_precheck_refusal_of_the_changed_function_is_kept_and_the_unchanged_one_is_not_refused(self):
        bot = FakeBot(self.work)
        bot.unchanged = {0x10}
        bot.pre = {0x20: [LINT]}
        out = bot.process(PR)
        self.assertEqual(out['verdicts'], {'0x10': 'matched', '0x20': 'fail:precheck'})
        self.assertEqual(bot.seen('review'), [])
        self.assertIn(LINT, bot.comments[0]['body'])

    def test_the_helper_failing_to_run_falls_back_to_reviewing_everything(self):
        bot = FakeBot(self.work)

        def boom(*a):
            raise OSError('no tree')
        bot.unchanged_accepted = boom
        self.assertEqual(bot.process(PR)['verdicts'], {'0x10': 'matched', '0x20': 'matched'})
        self.assertEqual(bot.seen('review'), [['review', [0x10, 0x20]]])


class PrecheckUnchangedTests(unittest.TestCase):
    """The real precheck: unit findings skip unchanged functions, the binding check does not."""

    setUp = ReviewContextTests.setUp
    evidence = ReviewContextTests.evidence
    fake_run = ReviewContextTests.fake_run

    def run_precheck(self, evidence, unchanged, findings=(LINT,)):
        state = pr_bot.State(self.tree / '.w' / 'state', 7, HEAD)
        state.set('ci', dict(run={'run_id': 555, 'head_sha': HEAD}, rows={'16': evidence[0x10]['row']}))
        self.bot.origin_hits = lambda units: ([], {}, False)
        files = [{'filename': 'reconstruction/a/B.cpp', 'status': 'modified'}]
        units = {'reconstruction/a/B.cpp': [0x10]}
        found = [('reconstruction/a/B.cpp', line) for line in findings]
        with mock.patch.object(prereview, 'unit_findings', return_value=found):
            return self.bot.precheck('7-aaaaaaaa', files, units, [0x10], {0x10: 'pass'}, {0x10: 'pass'}, state,
                                     unchanged=unchanged)

    def test_a_unit_finding_refuses_a_changed_function(self):
        self.assertIn(LINT, self.run_precheck(self.evidence(), frozenset())[0x10])

    def test_the_same_finding_does_not_refuse_an_unchanged_function(self):
        self.assertEqual(self.run_precheck(self.evidence(), frozenset({0x10})), {})

    def test_a_binding_that_is_not_the_unit_as_pushed_still_refuses_an_unchanged_function(self):
        bad = self.evidence()
        bad[0x10]['row']['source_sha256'] = '0' * 64
        found = self.run_precheck(bad, frozenset({0x10}), findings=())
        self.assertIn('0x10: ', found[0x10][0])
        self.assertIn('merge current main', found[0x10][0])


class UnchangedAcceptedTests(unittest.TestCase):
    """The real unchanged_accepted on a small tree, with `git show base:` served from a dict."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.tree = Path(self.tmp.name)
        self.write('builds/target.json', json.dumps({'build_id': 'b', 'image_sha256': 'f' * 64}))
        self.write('data/progress.json', json.dumps({'functions': [
            {'build_id': 'b', 'rva': 0x10, 'status': 'matched', 'name': 'A::f', 'report': 'r10'},
            {'build_id': 'b', 'rva': 0x20, 'status': 'matched', 'name': 'A::g', 'report': 'r20'},
            {'build_id': 'b', 'rva': 0x30, 'status': 'mapped', 'name': 'A::h'}]}))
        self.base = {'reconstruction/a/A.cpp': 'int A::f() { return 1; }\nint A::g() { return 2; }\n'
                                               'int A::h() { return 3; }\n'}
        self.write('reconstruction/a/A.h', '// RVA 0x10\n')
        bot = pr_bot.Bot(root=ROOT, work=self.tree / '.w')
        bot.tree = self.tree
        bot.run = self.fake_run
        self.bot = bot

    def write(self, name, text):
        (self.tree / name).parent.mkdir(parents=True, exist_ok=True)
        (self.tree / name).write_text(text)

    def fake_run(self, argv, **kw):
        argv = [str(a) for a in argv]
        if argv[:2] == ['git', 'show']:
            name = argv[2].split(':', 1)[1]
            if name in self.base:
                return subprocess.CompletedProcess(argv, 0, self.base[name].encode(), b'')
            return subprocess.CompletedProcess(argv, 1, b'', b'missing')
        return subprocess.CompletedProcess(argv, 0, b'', b'')

    def unchanged(self, head_text):
        self.write('reconstruction/a/A.cpp', head_text)
        files = [{'filename': 'reconstruction/a/A.cpp', 'status': 'modified'}]
        units = {'reconstruction/a/A.cpp': [0x10, 0x20, 0x30]}
        return self.bot.unchanged_accepted(BASE, files, units)

    def test_a_sibling_edit_leaves_the_other_accepted_function_unchanged(self):
        got = self.unchanged('int A::f() { return 1; }\nint A::g() { return 20; }\nint A::h() { return 3; }\n')
        self.assertEqual(got, {0x10})

    def test_comment_and_whitespace_changes_do_not_count_as_a_change(self):
        got = self.unchanged('// note\nint A::f() {\n  return 1;\n}\nint A::g() { return 2; } // x\n'
                             'int A::h() { return 3; }\n')
        self.assertEqual(got, {0x10, 0x20})

    def test_a_function_that_is_not_accepted_is_never_listed(self):
        self.assertNotIn(0x30, self.unchanged('int A::f() { return 1; }\nint A::g() { return 2; }\n'
                                              'int A::h() { return 3; }\n'))

    def test_a_function_whose_own_body_changed_is_not_listed(self):
        got = self.unchanged('int A::f() { return 9; }\nint A::g() { return 2; }\nint A::h() { return 3; }\n')
        self.assertEqual(got, {0x20})

    def test_a_unit_the_base_did_not_have_lists_nothing(self):
        self.base = {}
        got = self.unchanged('int A::f() { return 1; }\nint A::g() { return 2; }\nint A::h() { return 3; }\n')
        self.assertEqual(got, set())

    def header_change(self, cpp, before, after, base_cpp=None):
        self.base = {'reconstruction/a/A.cpp': base_cpp or cpp, 'reconstruction/a/A.h': before}
        self.write('reconstruction/a/A.cpp', cpp)
        self.write('reconstruction/a/A.h', after)
        files = [{'filename': n, 'status': 'modified'} for n in ('reconstruction/a/A.h', *(
            ['reconstruction/a/A.cpp'] if base_cpp else []))]
        units = {'reconstruction/a/A.cpp': [0x10, 0x20]}
        return [self.bot.unchanged_accepted(BASE, files, units, credit_beyond=c) for c in (None, {0x20})]

    def test_for_credit_a_function_under_another_name_is_unchanged_when_only_a_header_changed(self):
        cpp = '#include "A.h"\nint Other() { return 1; }\nint A::g() { return 2; }\n'
        self.assertEqual(self.header_change(cpp, 'struct A;\n', 'struct A;\nstruct B;\n'), [{0x20}, {0x10}])

    def test_for_credit_a_header_that_names_the_function_or_a_changed_cpp_cannot_tell(self):
        cpp = '#include "A.h"\nint Other() { return 1; }\nint A::g() { return 2; }\n'
        self.assertEqual(self.header_change(cpp, '// 0x10 body\n', '// 0x10 body\nstruct B;\n'), [{0x20}, set()])
        self.assertEqual(self.header_change(cpp, 'struct A;\n', 'struct A;\nstruct B;\n', cpp.replace('1', '7')),
                         [{0x20}, set()])

    def test_for_credit_a_body_that_changed_in_the_header_is_a_change(self):
        cpp = '#include "A.h"\nint A::g() { return 2; }\n'
        self.assertEqual(self.header_change(cpp, 'inline int A::f() { return 1; }\n', 'inline int A::f() { return 3; }\n'),
                         [{0x20}, set()])

    def test_for_credit_the_name_on_the_units_own_line_locates_the_function(self):
        cpp = '// 0x10 int Other()\n#include "A.h"\nint A::g() { return 2; }\n'
        self.assertEqual(self.header_change(cpp, 'inline int Other() { return 1; }\n', 'inline int Other() { return 3; }\n'),
                         [{0x20}, set()])
        self.assertEqual(self.header_change(cpp, 'inline int Other() { return 1; }\n',
                                            'struct B;\ninline int Other() { return 1; }\n'), [{0x20}, {0x10}])

    def test_for_credit_a_template_body_that_changed_in_a_shared_header_is_a_change(self):
        cpp = '// 0x10 n::Unpack<A>\n#include "A.h"\ntemplate A *n::Unpack<A>(int);\n'
        body = 'namespace n {\ntemplate <class T> T *Unpack(int v) { return f(v); }\n}\n'
        for name in ('n::Unpack<A>', 'n::Other<A>'):  # located, and not located in a .cpp that has no body
            with self.subTest(name):
                unit = cpp.replace('// 0x10 n::Unpack<A>', f'// 0x10 {name}')
                self.assertEqual(self.header_change(unit, body, body.replace('f(v)', 'g(v)'))[1], set())
        self.assertEqual(self.header_change(cpp, body, 'struct B;\n' + body)[1], {0x10})
        for opened in ('namespace n {', 'namespace a::b\n{', 'namespace {', 'extern "C" {', 'struct S {',
                       'int v[] = {1};\nnamespace n {'):  # its brace is no body
            with self.subTest(opened):
                unit = f'// 0x10 n::Other<A>\n#include "A.h"\n{opened}\ntemplate A *Unpack<A>(int);\n}}\n'
                self.assertEqual(self.header_change(unit, body, body.replace('f(v)', 'g(v)'))[1], set())

    def test_for_credit_includes_and_a_function_added_above_do_not_change_the_first_one(self):
        old = '#include "A.h"\nint A::f() { return 1; }\nint A::g() { return 2; }\n'
        new = old.replace('int A::f', 'int A::e() { return 0; }\nint A::f').replace('"A.h"\n', '"A.h"\n#include <x>\n')
        self.assertEqual(self.header_change(new, '', '', old), [{0x20}, {0x10}])

    def test_for_credit_a_function_inside_a_namespace_is_located(self):
        cpp = '// 0x10 n::B::Add\n#include "A.h"\nnamespace n {\nvoid B::Add() { x(); }\n}\nint A::g() { return 2; }\n'
        more = cpp.replace('x(); }\n', 'x(); }\nvoid B::Remove() { y(); }\n')
        self.assertEqual(self.header_change(more, '', 'struct B;\n', cpp), [{0x20}, {0x10}])
        self.assertEqual(self.header_change(cpp.replace('x()', 'z()'), '', 'struct B;\n', cpp), [{0x20}, set()])


class TemplateMemberTests(unittest.TestCase):
    """A template instance is found by its symbol, so a change elsewhere in the shared header costs no review."""

    setUp = UnchangedAcceptedTests.setUp
    write = UnchangedAcceptedTests.write
    fake_run = UnchangedAcceptedTests.fake_run

    CPP = ('// CI hash: 0x10 ?Enter@?$Node@VCover@@@@UEAAXXZ\n// CI hash: 0x20 ?Exit@?$Node@VCover@@@@UEAAXXZ\n'
           '#include "A.h"\ntemplate class Node<Cover>;\n')
    HEADER = ('template <class T>\nclass Node : public Base\n{\npublic:\n'
              '    void Enter() override { if (x) { Log("}"); } T::Enter(); }\n'
              '    void Exit() override;\n};\n'
              'template <class T>\nvoid Node<T>::Exit() { Enter(); Leave(\'{\'); }\n')

    def unchanged(self, after, cpp=None, before=None):
        self.base = {'reconstruction/a/A.cpp': self.CPP, 'reconstruction/a/A.h': before or self.HEADER}
        self.write('reconstruction/a/A.cpp', cpp or self.CPP)
        self.write('reconstruction/a/A.h', after)
        files = [{'filename': n, 'status': 'modified'} for n in ('reconstruction/a/A.h', 'reconstruction/a/A.cpp')]
        return self.bot.unchanged_accepted(BASE, files, {'reconstruction/a/A.cpp': [0x10, 0x20]})

    def test_a_change_elsewhere_in_the_header_leaves_both_members_unchanged(self):
        more = self.HEADER.replace('public:\n', 'public:\n    int Other() { return Enter(), 1; }\n')
        self.assertEqual(self.unchanged('// note\n#include <x>\nclass Cover;\n' + more), {0x10, 0x20})

    def test_only_the_member_whose_own_body_changed_is_reviewed(self):
        self.assertEqual(self.unchanged(self.HEADER.replace('T::Enter();', 'T::Enter(); y();')), {0x20})
        self.assertEqual(self.unchanged(self.HEADER.replace('Enter(); Leave', 'Leave')), {0x10})

    def test_a_change_after_a_brace_in_a_literal_is_seen(self):
        self.assertEqual(self.unchanged(self.HEADER.replace("Leave('{')", "Leave('{', 1)")), {0x10})
        self.assertEqual(self.unchanged(self.HEADER.replace('Log("}")', 'Log("{")')), {0x20})

    def test_a_new_specialisation_or_a_changed_class_head_is_a_change(self):
        special = 'template <>\nclass Node<Cover>\n{\n    void Enter() { z(); }\n    void Exit() { z(); }\n};\n'
        self.assertEqual(self.unchanged(self.HEADER + special), set())
        self.assertEqual(self.unchanged(self.HEADER.replace('public Base', 'public Other')), {0x20})

    def test_another_symbol_or_a_member_that_is_not_defined_is_reviewed(self):
        self.assertEqual(self.unchanged(self.HEADER, self.CPP.replace('0x10 ?Enter', '0x10 ?Exit')), {0x20})
        self.assertEqual(self.unchanged(self.HEADER, self.CPP.replace('// CI hash: 0x10', '//')), {0x20})
        gone = self.HEADER.split('template <class T>\nvoid')[0]
        self.assertEqual(self.unchanged(gone, before=gone), {0x10})

    def test_symbols_that_name_no_plain_member_are_not_located(self):
        blobs = [('a.h', self.HEADER.encode())]
        for symbol in ('??1?$Node@VCover@@@@UEAA@XZ', '??0Node@@QEAA@XZ', '?Free@@YAXXZ', '??$Make@H@@YAXXZ', None):
            with self.subTest(symbol):
                self.assertIsNone(pr_bot.member_text(blobs, symbol))

    def test_a_changed_preprocessor_line_is_a_change(self):
        body = self.HEADER.replace('T::Enter(); }', 'T::Enter();\n#if 0\n y();\n#endif\n }')
        self.assertEqual(self.unchanged(body, before=body), {0x10, 0x20})
        for before, after in ((body, body.replace('#if 0', '#if 1')),
                              ('#define LIMIT 1\n' + self.HEADER, '#define LIMIT 2\n' + self.HEADER),
                              ('#define LIMIT \\\n 1\n' + self.HEADER, '#define LIMIT \\\n 2\n' + self.HEADER),
                              ('#if 0\n#endif\n' + self.HEADER, '#if 0\n' + self.HEADER + '#endif\n')):
            with self.subTest(after):
                self.assertEqual(self.unchanged(after, before=before), set())
        moved = body.replace('#if 0\n y();\n', ' y();\n#if 0\n')
        self.assertEqual(self.unchanged(moved, before=body), {0x20})

    def test_a_macro_that_can_write_a_class_or_member_leaves_all_to_review(self):
        for macro in ('#define SPECIAL(C) template <> class C<Cover>', '#define OF(C) void C<Cover>::Enter()',
                      '#define ENTER \\\n  Node'):
            with self.subTest(macro):
                header = macro + '\n' + self.HEADER
                self.assertEqual(self.unchanged(header, before=header), set())

    def test_every_spelling_of_a_new_specialisation_is_a_change(self):
        body = '\n{\n    void Enter() { z(); }\n    void Exit() { z(); }\n};\n'
        for head in ('class __declspec(novtable) Node<Cover>', 'class alignas(16) Node<Cover>', 'class API Node<Cover>',
                     'class [[nodiscard]] Node<Cover>', 'struct Node<Cover> final : B<sizeof(int)>',
                     'class Node<Cover> : public B<T{}>', 'class ns::Node<Cover>', 'class Node<(1 > 0)>',
                     'class Node<1 << 2>', 'class Node<Cover> : public ns::B<int>::Type'):
            with self.subTest(head):
                self.assertEqual(self.unchanged(self.HEADER + 'template <>\n' + head + body), set())
        for member in ('Node<Cover>::Enter()', 'Node<decltype(g)>::Enter()', 'Node<Cover>::Enter() noexcept(sizeof(T{}))',
                       'ns::Node<Cover>::Enter()', 'Node<(1 > 0)>::Enter()', 'Node<1 << 2>::Enter()',
                       'Node<Cover>::Enter() API'):
            with self.subTest(member):
                self.assertNotIn(0x10, self.unchanged(self.HEADER + f'template <>\nvoid {member} {{ z(); }}\n'))

    def test_a_call_is_not_a_definition(self):
        calls = 'void f() { if (ns::Free(), true) { h(); } }\n'
        self.assertIsNone(pr_bot.member_text([('a.h', calls.encode())], '?Free@ns@@YAXXZ'))
        self.assertIsNone(pr_bot.member_text([('a.h', calls.encode())], '?Free@ns@@QEAAXXZ'))
        only = ('class Node;\nvoid f() { if (Node::Enter(), true) { h(); } }\nclass alignas(16) Node { void Enter(); };\n')
        self.assertIsNone(pr_bot.member_text([('a.h', only.encode())], '?Enter@Node@@QEAAXXZ'))
        self.assertEqual(self.unchanged(self.HEADER + 'void f() { if (Node<int>::Enter(), true) { h(); } }\n'),
                         {0x10, 0x20})

    def test_a_brace_in_a_prefixed_literal_does_not_end_the_body(self):
        for literal in ("L'}'", "u'}'", "U'}'", "u8'}'", 'L"}"', "'\\''", "1'000"):
            with self.subTest(literal):
                before = self.HEADER.replace('Log("}");', f'Log({literal}); a();')
                self.assertEqual(self.unchanged(before, before=before), {0x10, 0x20})
                self.assertEqual(self.unchanged(before.replace('a();', 'b();'), before=before), {0x20})
        raw = self.HEADER.replace('"}"', 'R"(})"')
        self.assertIsNone(pr_bot.member_text([('a.h', raw.encode())], '?Enter@?$Node@VCover@@@@UEAAXXZ'))

    def test_a_noexcept_with_braces_does_not_cut_the_body_off(self):
        before = self.HEADER.replace('Enter() override {', 'Enter() noexcept(noexcept(T{})) override {')
        self.assertEqual(self.unchanged(before, before=before), {0x10, 0x20})
        self.assertEqual(self.unchanged(before.replace('T::Enter();', 'y();'), before=before), {0x20})

    def test_a_dropped_include_is_a_change(self):
        self.assertEqual(self.unchanged(self.HEADER, before='#include "Special.h"\n' + self.HEADER), set())

    def test_an_added_include_of_an_existing_file_counts_only_for_what_it_brings(self):
        special = 'template <>\nvoid Node<Cover>::Enter() { z(); }\n'
        for text, expected in ((special, {0x20}), ('#define Log(x)\n', set()), ('#pragma once\nclass Cover;\n', {0x10, 0x20})):
            for line in ('#include "Extra.h"\n', '#include <a/Extra.h>\n'):
                with self.subTest(text=text, line=line):
                    self.write('reconstruction/a/Extra.h', text)
                    self.assertEqual(self.unchanged(line + self.HEADER), expected)
                    self.assertEqual(self.unchanged(self.HEADER, self.CPP + line), expected)
        self.write('reconstruction/a/Extra.h', special)
        self.write('reconstruction/a/Middle.h', '#include "Extra.h"\n')
        self.assertEqual(self.unchanged('#include "Middle.h"\n' + self.HEADER), {0x20})


class CommentSizeTests(unittest.TestCase):
    def decision(self, lines):
        return dict(blocked=None, merge=False, verdicts={0x10: 'fail:precheck'}, pre={0x10: lines})

    def test_every_finding_is_listed_one_per_line_without_a_small_cap(self):
        lines = [f'reconstruction/a/B.cpp:{n}: R38 pragma: remove it' for n in range(1, 81)]
        shown = pr_bot.precheck_finding_lines(self.decision(lines))
        self.assertEqual(len(shown), 81)
        self.assertEqual(shown[-1], f'- {lines[-1]}')
        self.assertNotIn('more', ' '.join(shown))

    def test_findings_past_the_comment_budget_are_counted_not_dropped_silently(self):
        lines = [f'reconstruction/a/B.cpp:{n}: ' + 'x' * 500 for n in range(1, 201)]
        shown = pr_bot.precheck_finding_lines(self.decision(lines))
        self.assertLessEqual(sum(map(len, shown)), pr_bot.PRECHECK_BUDGET)
        listed = len(shown) - 2
        self.assertIn(f'and {200 - listed} more that do not fit in a GitHub comment', shown[-1])

    def test_a_comment_body_never_exceeds_the_github_limit_and_keeps_its_marker(self):
        body = pr_bot.sticky_body(HEAD, 'x\n' * 50000)
        self.assertLessEqual(len(body), pr_bot.GITHUB_COMMENT_LIMIT)
        self.assertTrue(body.startswith(pr_bot.STICKY))
        self.assertIn('cut at the GitHub size limit', body)

    def test_a_normal_comment_is_untouched(self):
        self.assertNotIn('cut at', pr_bot.sticky_body(HEAD, 'short'))


if __name__ == '__main__':
    unittest.main()
