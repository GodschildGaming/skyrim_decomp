"""The check's cache must preserve the source-digest implementation's results."""
import sys
import tempfile
import unittest
from unittest.mock import patch
from pathlib import Path

TOOLS = Path(__file__).resolve().parents[1] / 'tools'
sys.path.insert(0, str(TOOLS))
import check_source_digest as cached
import source_digest as reference


class CachedClosureTests(unittest.TestCase):
    def test_fixture_closures_and_digests_match_reference(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            files = {
                'src/a.cpp': '#include "shared.h"\n',
                'src/b.cpp': '#include "shared.h"\n',
                'src/shared.h': '#include "nested/leaf.h"\n',
                'src/nested/leaf.h': '#include "shared.h"\n',
                'reconstruction/other.h': '// header\n',
                'src/c.cpp': '#include <other.h>\n',
            }
            for name, content in files.items():
                path = root / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(content)
            with cached.source_digest_cache():
                for name in ('src/a.cpp', 'src/b.cpp', 'src/c.cpp'):
                    for roots in (None, ()):
                        expected = reference.include_closure(root, name, roots)
                        actual = cached.include_closure(root, name, roots)
                        self.assertEqual(actual, expected)
                        self.assertEqual(reference.tu_digest(root, actual), reference.tu_digest(root, expected))
                        self.assertEqual(cached.include_closure(root, name, roots), expected)

    def test_nested_operations_reuse_closures_and_directory_listings(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'a.cpp').write_text('#include "x.h"\n')
            (root / 'x.h').write_text('')
            with patch.object(cached.os, 'listdir', wraps=cached.os.listdir) as listing, \
                    patch.object(cached, 'quoted_includes', wraps=cached.quoted_includes) as includes:
                with cached.source_digest_cache():
                    expected = cached.include_closure(root, 'a.cpp')
                    counts = listing.call_count, includes.call_count
                    with cached.source_digest_cache():
                        self.assertEqual(cached.include_closure(root, 'a.cpp'), expected)
                    self.assertEqual((listing.call_count, includes.call_count), counts)
                self.assertEqual(listing.call_count, 1)
                self.assertEqual(includes.call_count, 2)

    def test_fresh_closure_answers_like_the_reference_and_reads_each_folder_once(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            files = {
                'reconstruction/a/ok.cpp': '#include "one.h"\n#include "b/two.h"\n#include <b/two.h>\n#include <vector>\n',
                'reconstruction/a/one.h': '#include "../b/two.h"\n',
                'reconstruction/b/two.h': '',
                'reconstruction/a/missing.cpp': '#include "none.h"\n',
                'reconstruction/a/case.cpp': '#include "One.h"\n',
                'reconstruction/a/angle_case.cpp': '#include <b/Two.h>\n',
                'reconstruction/a/outside.cpp': '#include "../../../x.h"\n',
                'reconstruction/a/both.cpp': '#include "b/two.h"\n',
                'reconstruction/a/b/two.h': '',
            }
            for name, content in files.items():
                path = root / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(content)

            def answer(closure, name):
                try:
                    return closure(root, name)
                except ValueError as exc:
                    return str(exc)
            for name in [n for n in files if n.endswith('.cpp')] + ['reconstruction/a/Ok.cpp', 'reconstruction/a/gone.cpp']:
                with self.subTest(name=name):
                    self.assertEqual(answer(cached.fresh_closure, name), answer(reference.include_closure, name))
            with patch.object(cached.os, 'listdir', wraps=cached.os.listdir) as listing:
                cached.fresh_closure(root, 'reconstruction/a/one.h')
            listed = [call.args[0] for call in listing.call_args_list]
            self.assertEqual(len(listed), len(set(listed)))

    def test_the_bot_the_verifier_and_the_contributor_commands_use_the_fast_lookup(self):
        for name in ('pr_bot.py', 'record.py', 'verifier/pipeline.py',
                     'contrib.py', 'contrib_validation.py', 'contrib_screen.py'):
            text = (TOOLS / name).read_text(encoding='utf-8')
            self.assertIn('from check_source_digest import fresh_closure as include_closure', text)
            self.assertNotRegex(text, r'from source_digest import [^\n]*include_closure|source_digest\.include_closure')

    def test_fresh_closure_keeps_nothing_between_calls(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'a.cpp').write_text('#include "x.h"\n')
            (root / 'x.h').write_text('')
            cached.fresh_closure(root, 'a.cpp')
            (root / 'x.h').unlink()
            with self.assertRaises(ValueError):
                cached.fresh_closure(root, 'a.cpp')

    def test_cache_is_discarded_between_checks(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'a.cpp').write_text('#include "x.h"\n')
            (root / 'x.h').write_text('')
            with cached.source_digest_cache():
                cached.include_closure(root, 'a.cpp')
            (root / 'x.h').unlink()
            with cached.source_digest_cache():
                with self.assertRaises(ValueError):
                    cached.include_closure(root, 'a.cpp')
