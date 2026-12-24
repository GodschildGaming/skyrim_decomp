"""tools/check_origin.py on original synthetic sources: parsing, normalisation, triviality, hits."""
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import check_origin as co  # noqa: E402


def names(text):
    return [(f['class'], f['name']) for f in co.functions(co.clean(text))]


class Parsing(unittest.TestCase):
    def test_out_of_line_inline_and_namespaces(self):
        text = '''
        #include "x.h"
        namespace NS {
        class Widget : public Base<int> {
        public:
            int Size() const noexcept { return size; }  // { not a brace
            Widget() : size{ 0 }, flags(1) { Init(); }
            T& operator[](unsigned a_pos) { return data[a_pos]; }
            enum class Kind { kA, kB };
            int size{ 3 };
        };
        bool Widget::Equals(const Widget& a_other) const
        {
            if (a_other.size != size) { return false; }
            return true;
        }
        }
        static const char* s = "}{";
        '''
        self.assertEqual(names(text), [('Widget', 'Size'), ('Widget', 'Widget'), ('Widget', 'operator[]'),
                                       ('Widget', 'Equals')])

    def test_control_flow_and_lambdas_are_not_functions(self):
        text = 'void f() { if (x) { g(); } auto l = [](int a) { return a; }; }\nint table[] = { 1, 2 };'
        self.assertEqual(names(text), [(None, 'f')])

    def test_destructor_and_template_member(self):
        text = 'template <class T> Box<T>::~Box() { Release(); }\ntemplate <class T> void Box<T>::Set(T* p) { ptr = p; }'
        self.assertEqual(names(text), [('Box', '~Box'), ('Box', 'Set')])


class Normalise(unittest.TestCase):
    def test_locals_params_asserts_and_this_are_canonical(self):
        a = co.normalise('assert(a_n > 0); int total = 0; this->count = a_n; total += a_n; return total;', ['a_n'])
        b = co.normalise('SKSE_ASSERT(n); int sum = 0; count = n; sum += n; return sum;', ['n'])
        self.assertEqual(a, b)

    def test_members_and_callees_are_not_renamed(self):
        a = co.normalise('return GetRTTI()->name;')
        b = co.normalise('return GetRTTI()->other;')
        self.assertNotEqual(a, b)

    def test_trivial_comparisons(self):
        for body in ('return a == 3 || a == 7;', 'return type == kSpell || type == kLevSpell;',
                     'return a_type == FormType::Spell || a_type == FormType::LeveledSpell;',
                     'return a < 0x10;', 'return !(a >= 2 && b != -1);', 'return flags.mode == kOn;',
                     'return this->type == kA || type == kB;', 'return a == b;'):
            self.assertTrue(co.trivial(co.normalise(body, ['a', 'b', 'a_type'])), body)
        for body in ('return f(a) == 3;', 'return a == g();', 'return a == 3 || h(a);',
                     'return static_cast<bool>(a) == 1;', 'return a[1] == 3;', 'return a + b == 3;',
                     'return (a & 4) == 4;', 'return a * 2 > b;', 'return a ? b == 1 : false;',
                     'return a == 3 ||;', 'return (a == 3;', 'return a == 3 && b == 4 )',
                     'if (a == 3) return true; return false;', 'while (a < 3) { ++a; } return a == 3;',
                     'for (;;) { } return a == 3;', 'x = a == 3; return x;',
                     'return a == 3; return b == 4;'):
            self.assertFalse(co.trivial(co.normalise(body, ['a', 'b'])), body)

    def test_trivial(self):
        for body in ('', 'return nullptr;', 'return false;', 'return 0x10;', 'return this;',
                     'return Kind::kA;', 'return data.objectReference;', 'return a->b;'):
            self.assertTrue(co.trivial(co.normalise(body)), body)
        for body in ('return data[a_pos];', 'return f();', 'x = 1; return x;',
                     'return static_cast<bool>(a);'):
            self.assertFalse(co.trivial(co.normalise(body, ['a_pos'])), body)


class Units(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        upstream = self.root / 'ng'
        (upstream / 'src').mkdir(parents=True)
        (upstream / 'src/Thing.cpp').write_text('''namespace RE {
bool Thing::Same(Thing* a_other)
{
    assert(a_other);
    return a_other != nullptr && std::strcmp(GetName(), a_other->GetName()) == 0;
}
Thing* Thing::Self() { return this; }
int Thing::Renamed(int a) { int r = a * 3 + 7; return r - 1; }
void Thing::Different() { Log("x"); Flush(); Reset(1, 2, 3); }
}''')
        fork = self.root / 'fork'
        (fork / 'src').mkdir(parents=True)
        (fork / 'src/Thing.cpp').write_text((upstream / 'src/Thing.cpp').read_text())
        self.clones = [co.Clone('Owner/NG', upstream, 'MIT', ('src',), None),
                       co.Clone('powerof3/CommonLibSSE', fork, 'GPL-3.0', ('src',), None)]
        co.FORKS['powerof3/CommonLibSSE'] = 'Owner/NG'
        self.unit = self.root / 'reconstruction/x/Thing.cpp'
        self.unit.parent.mkdir(parents=True)

    def tearDown(self):
        co.FORKS['powerof3/CommonLibSSE'] = 'CharmedBaryon/CommonLibSSE-NG'
        self.tmp.cleanup()

    def write(self, header):
        self.unit.write_text(header + '''#include "Thing.h"
bool Thing::Same(Thing* other)
{
    return other != nullptr && std::strcmp(GetName(), other->GetName()) == 0;
}
Thing* Thing::Self() { return this; }
int Thing::Other(int b) { int q = b * 3 + 7; return q - 1; }
void Thing::Different() { Compute(); }
''')

    def hits(self):
        return co.check_unit([self.unit], self.clones, root=self.root)

    def test_similar_trivial_fork_and_undeclared(self):
        self.write('// Thing members.\n')
        hits = self.hits()
        by = {(h['repo'], h['function']): h for h in hits}
        same = by[('Owner/NG', 'Thing::Same')]
        self.assertEqual(same['similarity'], 1.0)
        self.assertFalse(same['trivial'])
        self.assertFalse(same['declared'])
        self.assertIsNone(same['fork_of'])
        self.assertEqual(by[('powerof3/CommonLibSSE', 'Thing::Same')]['fork_of'], 'Owner/NG')
        self.assertTrue(by[('Owner/NG', 'Thing::Self')]['trivial'])
        self.assertIsNone(by[('Owner/NG', 'Thing::Self')]['declared'])
        # Limits: a renamed method is not compared; a different body is under the threshold.
        self.assertNotIn(('Owner/NG', 'Thing::Other'), by)
        self.assertNotIn(('Owner/NG', 'Thing::Different'), by)
        self.assertIn('NOT', co.describe(same))
        self.assertIn('similar, short helper, NOT declared', co.function_lines('Thing::Same', hits))
        self.assertNotIn('adapted', co.describe(same) + co.function_lines('Thing::Same', hits))
        self.assertIn('none at or above', co.function_lines('Thing::Missing', hits))

    def test_declared_needs_method_and_file(self):
        self.write('// Adapted code: Same from Owner/NG src/Thing.h (MIT).\n')
        self.assertFalse(next(h for h in self.hits() if h['function'] == 'Thing::Same')['declared'])
        self.write('// Adapted code: Same from Owner/NG src/Thing.cpp (MIT).\n')
        self.assertTrue(next(h for h in self.hits() if h['function'] == 'Thing::Same')['declared'])
        self.write('// Adapted code: Other from Owner/NG src/Thing.cpp (MIT).\n')
        self.assertFalse(next(h for h in self.hits() if h['function'] == 'Thing::Same')['declared'])

    def test_a_declared_resemblance_that_was_not_opened_is_reported_as_such(self):
        self.write('// Adapted bodies: none known. The origin check reports Thing::Same as similar to Owner/NG@abc1234 '
                   'src/Thing.cpp:2 (MIT); that file was not opened while drafting and nothing was adapted from it.\n')
        hits = self.hits()
        same = next(h for h in hits if h['repo'] == 'Owner/NG' and h['function'] == 'Thing::Same')
        self.assertTrue(same['declared'])
        self.assertTrue(same['not_opened'])
        self.assertFalse(same['trivial'])
        self.assertIn('(similar, short helper; header names it and the upstream file and declares it not opened)', co.describe(same))
        self.assertIn('similar, short helper, declared as not opened', co.function_lines('Thing::Same', hits))

    def test_an_adapted_declaration_is_not_read_as_not_opened(self):
        self.write('// Adapted bodies: Thing::Same from Owner/NG@abc1234 src/Thing.cpp:2 (MIT). '
                   'Nothing else was opened.\n')
        same = next(h for h in self.hits() if h['repo'] == 'Owner/NG' and h['function'] == 'Thing::Same')
        self.assertTrue(same['declared'])
        self.assertFalse(same['not_opened'])
        self.assertIn('(similar, short helper; header names it and the upstream file)', co.describe(same))

    def test_sibling_resemblance_line_counts_as_not_opened(self):
        header = ('// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/Thing.cpp:3 resembles Thing::Same '
                  '(found after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)')
        self.assertTrue(co.declared(header, 'momusdigital/fnv_decomp', 'src/Thing.cpp', 'Same'))
        self.assertTrue(co.declared_not_opened(header, 'src/Thing.cpp', 'Same'))
        self.assertFalse(co.declared_not_opened(header, 'src/Other.cpp', 'Other'))

    def test_sibling_needs_its_line(self):
        self.assertFalse(co.declared('// Same: see src/Thing.cpp', 'momusdigital/fnv_decomp', 'src/Thing.cpp', 'Same'))
        self.assertTrue(co.declared('// Same parallels FNV.\n// Sibling source: momusdigital/fnv_decomp@91e1b6e8 '
                                    'src/Thing.cpp:3', 'momusdigital/fnv_decomp', 'src/Thing.cpp', 'Same'))

    def test_f3_sibling_is_a_default_source_and_needs_its_line(self):
        self.assertEqual(co.DEFAULT_SOURCES['momusdigital/f3_decomp'][:2], ('.local/sources/f3_decomp', 'CC0-1.0'))
        self.assertIn('momusdigital/f3_decomp', co.SIBLINGS)
        self.assertFalse(co.declared('// Same: see src/Thing.cpp', 'momusdigital/f3_decomp', 'src/Thing.cpp', 'Same'))
        self.assertTrue(co.declared('// Same\n// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/Thing.cpp:3',
                                    'momusdigital/f3_decomp', 'src/Thing.cpp', 'Same'))

    def test_f4_sibling_is_a_default_source_and_needs_its_line(self):
        self.assertEqual(co.DEFAULT_SOURCES['momusdigital/f4_decomp'][:2], ('.local/sources/f4_decomp', 'CC0-1.0'))
        self.assertIn('momusdigital/f4_decomp', co.SIBLINGS)
        self.assertFalse(co.declared('// Same: see src/f4global/a.cpp', 'momusdigital/f4_decomp', 'src/f4global/a.cpp', 'Same'))
        self.assertTrue(co.declared('// Same\n// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/a.cpp:3',
                                    'momusdigital/f4_decomp', 'src/f4global/a.cpp', 'Same'))

    # A unit adapted from the library's own source, which a sibling holds a copy of outside its CC0 licence.
    LIBRARY_LABEL = '// Same: COMMUNITY(pnggroup/libpng@413ed282, Libpng)\n'
    LIBRARY_HEADER = ('// Adapted bodies: Thing::Same, from pnggroup/libpng@413ed282 png.c (Libpng)\n'
                      '// Resemblance: the origin check reports Same (src/vs2010/a.c:2) as similar to '
                      'momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was '
                      'not opened while drafting and nothing was adapted from it.\n')

    def test_a_library_copy_outside_cc0_is_declared_as_a_resemblance(self):
        f4, path = 'momusdigital/f4_decomp', 'src/vs2010/a.c'
        full = self.LIBRARY_HEADER + self.LIBRARY_LABEL
        self.assertTrue(co.declared(full, f4, path, 'Same'))
        self.assertTrue(co.declared_not_opened(full, path, 'Same'))
        for what, old, new in (
                ('no line number', 'a.c:2', 'a.c'), ('another file', 'a.c:2', 'b.c:2'), ('no revision', '@ac7151ed', ''),
                ('another revision', '@ac7151ed', '@deadbeef'), ('another function', 'reports Same', 'reports Other'),
                ('the file was read', 'not opened while drafting and nothing was adapted from it', 'read'),
                ('says only not adapted', 'not opened while drafting and nothing was adapted from it', 'not adapted'),
                ('no library label', self.LIBRARY_LABEL, ''), ('label on another name', '// Same: COMMUNITY', '// Other: COMMUNITY'),
                ('label of a source of names', 'COMMUNITY(pnggroup/libpng@413ed282, Libpng)',
                 'COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)'),
                ('label of a library without a record', 'pnggroup/libpng@413ed282, Libpng)\n', 'someone/otherlib@413ed282, MIT)\n')):
            with self.subTest(what=what):
                self.assertIn(old, full)
                self.assertFalse(co.declared(full.replace(old, new), f4, path, 'Same'))
        adapted = '// Adapted bodies: Same, from momusdigital/f4_decomp@ac7151ed src/vs2010/a.c:2.\n'
        line = '// Sibling source: {} resembles Same (not opened while drafting; nothing was adapted from it; CC0-1.0).\n'
        for what, header in (
                ('only another source was not opened', adapted + line.format('momusdigital/fnv_decomp@2b07cb3e src/b.cpp:3')),
                ('another paragraph denies', adapted + '//\n// The FNV copy was not opened.\n'),
                ('another list item denies', adapted.replace('.\n', '\n') + '// - Other was not opened.\n'),
                ('the line the lint refuses', line.format('momusdigital/f4_decomp@ac7151ed src/vs2010/a.c'))):
            with self.subTest(what=what):
                self.assertFalse(co.declared(header + self.LIBRARY_LABEL, f4, path, 'Same'))
        # A path that a `Sibling source:` line may cite still needs that line, in the same words or others.
        for repo, other in ((f4, 'src/f4global/a.c'), ('momusdigital/f3_decomp', path)):
            with self.subTest(repo=repo, path=other):
                self.assertFalse(co.declared(full.replace(path, other).replace(f4, repo), repo, other, 'Same'))

    def test_a_declared_library_copy_stays_in_the_report(self):
        (self.root / 'f4/src/vs2010').mkdir(parents=True)
        (self.root / 'f4/src/vs2010/a.c').write_text((self.root / 'ng/src/Thing.cpp').read_text())
        clones = [co.Clone('momusdigital/f4_decomp', self.root / 'f4', 'CC0-1.0', ('src',), None)]
        self.write(self.LIBRARY_HEADER)
        header = self.unit.with_suffix('.h')
        for label, declared in (('', False), (self.LIBRARY_LABEL, True)):  # a label may stand on the declaration
            with self.subTest(label=label):
                header.write_text(f'struct Thing\n{{\n    {label}    bool Same(Thing* other);\n}};\n')
                hits = co.check_unit([header, self.unit], clones, root=self.root)
                same = next(h for h in hits if h['function'] == 'Thing::Same')
                self.assertEqual((same['declared'], same['not_opened']), (declared, declared))
                self.assertIn('declares it not opened' if declared else 'does NOT name it', co.describe(same))
                self.assertIn('library code outside the CC0 licence', co.describe(same))

    def test_every_tool_knows_the_same_public_siblings_at_the_same_pins(self):
        import check_labels
        import contrib
        import lint_reconstruction
        public = {contrib.SIBLING_SOURCE[0]: (contrib.SIBLING_SOURCE[1], contrib.SIBLING_SOURCE[2], 'CC0-1.0'),
                  **contrib.SIBLING_EXTRA_SOURCES}
        self.assertEqual(set(public), co.SIBLINGS - {'fo4-private'})
        self.assertEqual(set(public), set(lint_reconstruction.SIBLING_SOURCES) - {'fo4-private'})
        for repo, (path, revision, licence) in public.items():
            with self.subTest(repo=repo):
                pin, word = lint_reconstruction.SIBLING_SOURCES[repo]
                self.assertTrue(revision.startswith(pin))
                self.assertEqual((word, licence), (licence, co.DEFAULT_SOURCES[repo][1]))
                self.assertEqual((path, path), (co.DEFAULT_SOURCES[repo][0], check_labels.DEFAULT_SIBLINGS[repo]))

    def test_threshold(self):
        self.write('')
        self.assertTrue(any(h['function'] == 'Thing::Same' for h in co.check_unit([self.unit], self.clones,
                                                                                   threshold=0.99, root=self.root)))
        self.assertEqual([h for h in co.check_unit([self.unit], self.clones, threshold=1.01, root=self.root)], [])


class ShortHelpers(unittest.TestCase):
    def tokens(self, body, params=()):
        return co.normalise(body, params)

    def test_spin_lock_unlock_and_vector_operator_are_short_helpers(self):
        unlock = ('unsigned self = CurrentThread(); Fence(); if (owner == self) { if (count == 1) { owner = 0; '
                  'Fence(); Exchange(&count, 0, 1); } else { Decrement(&count); } }')
        self.assertTrue(co.short_helper(self.tokens(unlock)))
        self.assertTrue(co.short_helper(self.tokens('x -= a.x; y -= a.y; z -= a.z; return *this;', ['a'])))
        self.assertFalse(co.trivial(self.tokens('x -= a.x; y -= a.y; z -= a.z; return *this;', ['a'])))

    def test_loops_strings_allocation_and_long_bodies_are_not(self):
        self.assertFalse(co.short_helper(self.tokens('for (int i = 0; i < n; ++i) { Add(i); }')))
        self.assertFalse(co.short_helper(self.tokens('Log("hello");')))
        self.assertFalse(co.short_helper(self.tokens('return new Thing();')))
        self.assertFalse(co.short_helper(self.tokens('if (a) b(); if (c) d(); if (e) f();')))
        self.assertFalse(co.short_helper(self.tokens(' '.join(f'v{n} = {n};' for n in range(20)))))

    def test_a_short_helper_hit_still_needs_its_header_statement(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'up/src').mkdir(parents=True)
            body = 'Vec& Vec::operator-=(const Vec& a_rhs)\n{\n    x -= a_rhs.x;\n    y -= a_rhs.y;\n    return *this;\n}\n'
            (root / 'up/src/Vec.cpp').write_text(body)
            unit = root / 'reconstruction/v/Vec.cpp'
            unit.parent.mkdir(parents=True)
            unit.write_text('// Vec.\n' + body.replace('a_rhs', 'other'))
            clones = [co.Clone('Owner/NG', root / 'up', 'MIT', ('src',), None)]
            hit, = co.check_unit([unit], clones, root=root)
            self.assertTrue(hit['short_helper'])
            self.assertFalse(hit['trivial'])
            self.assertFalse(hit['declared'])
            self.assertIn('(similar, short helper; header does NOT name it', co.describe(hit))


if __name__ == '__main__':
    unittest.main()
