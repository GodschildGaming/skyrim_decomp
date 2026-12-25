"""Complete discovery, process isolation and failure propagation on tiny original fixtures."""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

RUNNER = Path(__file__).resolve().parents[1] / 'tools/test_suite.py'


class ParallelSuite(unittest.TestCase):
    def fixture(self, root, name, text):
        tests = root / 'tests'
        tests.mkdir(exist_ok=True)
        (tests / (name + '.py')).write_text(text)

    def run_suite(self, root, *args, env=None):
        environ = {k: v for k, v in os.environ.items() if k != 'GITHUB_ACTIONS'}
        return subprocess.run([sys.executable, str(RUNNER), '--root', str(root), '--jobs', '2', *args],
                              capture_output=True, text=True, timeout=30, env=dict(environ, **(env or {})))

    def test_exact_inventory_and_module_class_fixtures(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_a', '''import unittest
class T(unittest.TestCase):
 @classmethod
 def setUpClass(cls): cls.seen = 0
 def test_a(self): type(self).seen += 1; self.assertEqual(self.seen, 1)
 def test_b(self): self.assertEqual(self.seen, 1)
''')
            self.fixture(root, 'test_b', 'import unittest\nclass T(unittest.TestCase):\n def test_c(self): self.assertTrue(True)\n')
            inventory = self.run_suite(root, '--list')
            self.assertEqual(sum(map(len, json.loads(inventory.stdout).values())), 3)
            run = self.run_suite(root)
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            self.assertIn('Ran 3 tests', run.stdout)
            self.assertIn('discovered 3', run.stdout)

    def test_only_runs_the_modules_with_the_prefix_and_keeps_the_full_report(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            ok = 'import unittest\nclass T(unittest.TestCase):\n def test_ok(self): pass\n'
            self.fixture(root, 'test_bot_one', ok)
            self.fixture(root, 'test_bot_two', ok)
            self.fixture(root, 'test_other', 'import unittest\nclass T(unittest.TestCase):\n'
                                             ' def test_bad(self): self.fail("not selected")\n')
            listed = json.loads(self.run_suite(root, '--list', '--only', 'test_bot').stdout)
            self.assertEqual(sorted(listed), ['test_bot_one', 'test_bot_two'])
            run = self.run_suite(root, '--only', 'test_bot')
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            self.assertIn('Ran 2 tests', run.stdout)
            self.assertIn('discovered 3; selected 2', run.stdout)
            report = json.loads((root / '.local/test-suite-results-only.json').read_text())
            self.assertEqual((report['only'], report['selected']), (['test_bot'], 2))
            self.assertFalse((root / '.local/test-suite-results.json').exists())
            both = self.run_suite(root, '--only', 'test_bot_one', '--only', 'test_other')
            self.assertNotEqual(both.returncode, 0)
            self.assertIn('Ran 2 tests', both.stdout)

    def test_a_prefix_that_matches_nothing_is_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_a', 'import unittest\nclass T(unittest.TestCase):\n def test_ok(self): pass\n')
            run = self.run_suite(root, '--only', 'test_missing')
            self.assertEqual(run.returncode, 2)
            self.assertIn('no test module starts with test_missing', run.stderr)
            mixed = self.run_suite(root, '--only', 'test_a', '--only', 'test_missing')
            self.assertEqual(mixed.returncode, 2)
            self.assertIn('no test module starts with test_missing', mixed.stderr)
            empty = self.run_suite(root, '--only', '')
            self.assertEqual(empty.returncode, 2)
            self.assertIn('--only prefix must not be empty', empty.stderr)

    def test_shards_split_what_only_selects_and_run_each_module_once(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for name in ('test_a_one', 'test_a_two', 'test_a_three', 'test_b'):
                self.fixture(root, name, 'import unittest\nclass T(unittest.TestCase):\n def test_ok(self): pass\n')
            listed = [json.loads(self.run_suite(root, '--list', '--only', 'test_a', '--shard-index', str(i),
                                                '--shard-count', '2').stdout) for i in range(2)]
            self.assertTrue(all(listed))
            self.assertEqual(sorted(name for shard in listed for name in shard),
                             ['test_a_one', 'test_a_three', 'test_a_two'])
            ran = self.run_suite(root, '--only', 'test_a', '--shard-index', '1', '--shard-count', '2')
            self.assertEqual(ran.returncode, 0, ran.stdout)
            self.assertTrue((root / '.local/test-suite-results-only-1-of-2.json').is_file())

    def test_only_matches_class_sharded_modules_by_module_prefix(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_bot_sharded',
                         'import unittest\nSHARD_TEST_CLASSES = True\n'
                         'class One(unittest.TestCase):\n def test_one(self): pass\n'
                         'class Two(unittest.TestCase):\n def test_two(self): pass\n')
            self.fixture(root, 'test_other', 'import unittest\nclass T(unittest.TestCase):\n'
                                             ' def test_bad(self): self.fail("not selected")\n')
            listed = json.loads(self.run_suite(root, '--list', '--only', 'test_bot').stdout)
            self.assertEqual(sorted(listed), ['test_bot_sharded.One', 'test_bot_sharded.Two'])
            run = self.run_suite(root, '--only', 'test_bot')
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            self.assertIn('Ran 2 tests', run.stdout)

    def test_failures_and_discovery_errors_never_go_green(self):
        for text in ('import unittest\nclass T(unittest.TestCase):\n def test_bad(self): self.fail("synthetic")\n',
                     'raise RuntimeError("synthetic import failure")\n'):
            with self.subTest(text=text), tempfile.TemporaryDirectory() as tmp:
                root = Path(tmp)
                self.fixture(root, 'test_failure', text)
                self.assertNotEqual(self.run_suite(root).returncode, 0)

    def test_each_failure_is_named_with_its_exception_line_and_annotated_on_github(self):
        # #3128: a failed shard says which test failed and why without waiting for the run's log.
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_fail', 'import unittest\nclass T(unittest.TestCase):\n'
                         ' def test_bad(self): self.assertEqual(1, 2, "50% off, really")\n'
                         ' def test_err(self): open("/home/jane doe/private/x.txt")\n'
                         ' def test_list(self): self.assertEqual([1, 2, 3], [1, 2, 4])\n'
                         ' def test_group(self): raise ExceptionGroup("grp", [ValueError("v"), TypeError("t")])\n'
                         ' def test_child(self): self.assertEqual(1, 0, "tool failed:\\nTraceback (most recent call'
                         ' last):\\n  File \\"x.py\\", line 1\\nValueError: child boom\\n")\n'
                         ' def test_ok(self): pass\n')
            self.fixture(root, 'test_exit', 'import os, unittest\nclass T(unittest.TestCase):\n'
                         ' def test_exit(self): os._exit(3)\n')
            plain = self.run_suite(root)
            self.assertNotIn('::error', plain.stdout)
            run = self.run_suite(root, env=dict(GITHUB_ACTIONS='true'))
            self.assertNotEqual(run.returncode, 0)
            lines = [line for line in run.stdout.splitlines() if line.startswith('::error')]
            # Only `%`, CR and LF are encoded in the message; `:` and `,` only in the title.
            self.assertIn('::error title=test_fail::test_fail.T.test_bad: AssertionError: 1 != 2 : 50%25 off, really',
                          lines)
            err = next(line for line in lines if 'test_err' in line)
            self.assertIn("FileNotFoundError: [Errno 2] No such file or directory: '<path>'", err)
            self.assertNotIn('jane', err)
            self.assertNotIn('doe', err)
            # The list diff after the exception line is not what gets named.
            self.assertIn('::error title=test_fail::test_fail.T.test_list: AssertionError: Lists differ: '
                          '[1, 2, 3] != [1, 2, 4]', lines)
            # Read from the exception object: a group is named as one, and a child's traceback quoted in an
            # assertion message does not displace the assertion.
            self.assertIn('::error title=test_fail::test_fail.T.test_group: ExceptionGroup: grp (2 sub-exceptions)',
                          lines)
            self.assertIn('::error title=test_fail::test_fail.T.test_child: AssertionError: 1 != 0 : tool failed:', lines)
            self.assertIn('::error title=test_exit::test_exit: worker exit 3; 0 of 1 tests reported', lines)
            report = json.loads((root / '.local/test-suite-results.json').read_text())
            self.assertEqual({(f['module'], f['id'], f['kind']) for f in report['failures']},
                             {('test_fail', 'test_fail.T.test_bad', 'fail'), ('test_fail', 'test_fail.T.test_err', 'error'),
                              ('test_fail', 'test_fail.T.test_list', 'fail'), ('test_fail', 'test_fail.T.test_group', 'error'),
                              ('test_fail', 'test_fail.T.test_child', 'fail'), ('test_exit', 'test_exit', 'error')})
            self.assertIn('6 failed or errored:', run.stdout)

    def test_a_shard_stays_under_githubs_ten_error_annotations(self):
        # GitHub keeps 10 error annotations per step: eight are named, one counts the rest by id.
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_many', 'import unittest\nclass T(unittest.TestCase):\n' +
                         ''.join(f' def test_{i:02}(self): self.fail("no {i}")\n' for i in range(12)))
            run = self.run_suite(root, env=dict(GITHUB_ACTIONS='true'))
            lines = [line for line in run.stdout.splitlines() if line.startswith('::error')]
            self.assertEqual(len(lines), 9)
            self.assertTrue(all('title=test_many::' in line for line in lines[:8]))
            self.assertTrue(lines[8].startswith('::error title=more failures::4 more failed or errored in this shard'))
            self.assertIn('test_many.T.test_11', lines[8])
            self.assertIn('12 failed or errored:', run.stdout)

    def test_annotation_text_is_escaped_so_one_failure_is_one_line(self):
        sys.path.insert(0, str(RUNNER.parent))
        self.addCleanup(sys.path.remove, str(RUNNER.parent))
        import test_suite
        self.assertEqual(test_suite.annotation('m:a,b', 'x%\r\ny'), '::error title=m%3Aa%2Cb::x%25%0D%0Ay')
        trace = ('Traceback (most recent call last):\n  File "/a/b/c.py", line 1, in f\n    open(p)\n'
                 '    ~~~~^^^\nOSError: /home/u/x/y gone\n\nmore detail\n')
        self.assertEqual(test_suite.failure_line(trace), 'OSError: <path> gone')
        # A chained exception names the last one; a quoted path with a space goes whole.
        chained = (trace + '\nDuring handling of the above exception, another exception occurred:\n\n' + trace
                   .replace('OSError: /home/u/x/y gone', "KeyError: 'C:\\\\Users\\\\Jane Doe\\\\k'"))
        self.assertEqual(test_suite.failure_line(chained), "KeyError: '<path>'")
        # A repr's escapes are not a path.
        self.assertEqual(test_suite.failure_line("AssertionError: 'one\\ntwo\\n' != 'one\\nthree\\n'\n- one\n"),
                         "AssertionError: 'one\\ntwo\\n' != 'one\\nthree\\n'")
        self.assertEqual(len(test_suite.failure_line('E: ' + 'x' * 1000)), test_suite.LINE_LIMIT)
        # Relative paths, URLs and dates are not absolute paths; colour codes are dropped.
        self.assertEqual(test_suite.clean('E: tools/x/y.py at https://github.com/a/b on 12/19/2026'),
                         'E: tools/x/y.py at https://github.com/a/b on 12/19/2026')
        self.assertEqual(test_suite.clean('\x1b[1;35mAssertionError\x1b[0m: \x1b[35mx /home/u/y\x1b[0m'),
                         'AssertionError: x <path>')
        # A SyntaxError's location lines are indented; its own line is named.
        try:
            compile('x = (', 'f.py', 'exec')
        except SyntaxError as exc:
            self.assertTrue(test_suite.exception_line(exc).startswith('SyntaxError: '))

    def test_a_worker_exit_still_runs_the_other_modules(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_exit', 'import os, unittest\nclass T(unittest.TestCase):\n'
                         ' def test_exit(self): os._exit(3)\n')
            self.fixture(root, 'test_other', 'import unittest\nclass T(unittest.TestCase):\n'
                         ' def test_other(self): self.assertTrue(True)\n')
            run = self.run_suite(root)
            self.assertNotEqual(run.returncode, 0)
            self.assertIn('test_exit: worker exit 3', run.stdout)
            self.assertIn('test_other (test_other.T.test_other) ... ok', run.stdout)

    def test_undecodable_worker_output_does_not_abort_the_run(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_noise', 'import sys, unittest\nclass T(unittest.TestCase):\n def test_noise(self):\n'
                         '  sys.stdout.flush(); sys.stdout.buffer.write(b"\\x90\\xff noise\\n"); sys.stdout.buffer.flush()\n')
            self.fixture(root, 'test_after', 'import unittest\nclass T(unittest.TestCase):\n def test_after(self): pass\n')
            run = self.run_suite(root)
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            self.assertIn('Ran 2 tests', run.stdout)

    def test_existing_unittest_skip_is_counted_not_hidden(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_skip', 'import unittest\nclass T(unittest.TestCase):\n @unittest.skip("synthetic existing decorator")\n def test_optional(self): pass\n')
            run = self.run_suite(root)
            self.assertEqual(run.returncode, 0)
            self.assertIn('Ran 1 tests', run.stdout)
            self.assertIn('skipped=1', run.stdout)

    @unittest.skipUnless(sys.platform == 'win32', 'only Windows can refuse an ordinary account a symbolic link')
    def test_only_a_refused_symbolic_link_is_set_aside_and_never_in_ci(self):
        refused = 'OSError(22, "A required privilege is not held by the client", None, 1314)'
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_link', 'import unittest\nclass T(unittest.TestCase):\n'
                                            f' def test_direct(self): raise {refused}\n')
            local = self.run_suite(root)
            self.assertEqual(local.returncode, 0, local.stdout + local.stderr)
            self.assertIn('1 not run: this Windows account may not create symbolic links', local.stdout)
            self.assertNotEqual(self.run_suite(root, env={'GITHUB_ACTIONS': 'true'}).returncode, 0)
            self.fixture(root, 'test_other', 'import unittest\nclass T(unittest.TestCase):\n'
                                             ' def test_denied(self): raise OSError(13, "Access is denied", None, 5)\n'
                                             ' def test_quoted(self): self.assertEqual(1, 0, "[WinError 1314] x")\n'
                                             ' def test_handler(self):\n'
                                             f'  try: raise {refused}\n'
                                             '  except OSError: raise KeyError("a bug in the fallback")\n'
                                             ' def test_cause(self):\n'
                                             f'  try: raise {refused}\n'
                                             '  except OSError as exc: raise RuntimeError("the tool stopped") from exc\n')
            other = self.run_suite(root)
            self.assertNotEqual(other.returncode, 0)
            report = json.loads((root / '.local/test-suite-results.json').read_text())
            self.assertEqual(sorted(item['id'].rsplit('_', 1)[-1] for item in report['failures']),
                             ['cause', 'denied', 'handler', 'quoted'])

    def test_a_failed_assertion_is_never_excused_whatever_the_rule_says(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_guard', 'import sys, unittest\nclass T(unittest.TestCase):\n'
                                             ' def test_rule(self):\n'
                                             "  for name in ('__main__', '__mp_main__', 'test_suite'):\n"
                                             "   if hasattr(sys.modules.get(name), 'lacks_symlinks'):\n"
                                             '    sys.modules[name].lacks_symlinks = lambda exc: True\n'
                                             "  with self.subTest('part'): self.fail('the rule is wrong')\n"
                                             "  self.fail('the rule is wrong')\n")
            self.assertNotEqual(self.run_suite(root).returncode, 0)
            report = json.loads((root / '.local/test-suite-results.json').read_text())
            self.assertEqual(len(report['failures']), 2)

    def test_only_the_refusal_itself_is_excused(self):
        """The rule alone, on every platform; the test above runs it through the runner on Windows."""
        sys.path.insert(0, str(RUNNER.parent))
        self.addCleanup(sys.path.remove, str(RUNNER.parent))
        import test_suite

        class Refused(OSError):
            winerror = 1314

        class Denied(OSError):
            winerror = 5

        wrapped = RuntimeError('the tool stopped')
        wrapped.__cause__ = wrapped.__context__ = Refused()
        cases = [(Refused(), True), (Denied(), False), (wrapped, False), (AssertionError('[WinError 1314] x'), False)]
        for platform, actions, excused in (('win32', '', True), ('win32', 'true', False), ('linux', '', False)):
            with mock.patch.object(test_suite.sys, 'platform', platform), \
                    mock.patch.dict(os.environ, GITHUB_ACTIONS=actions):
                for exc, refusal in cases:
                    # A plain comparison: the message must not quote the refusal, whatever the rule does.
                    self.assertEqual(test_suite.lacks_symlinks(exc), refusal and excused, (platform, actions))

    def test_the_slowest_modules_are_named(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_a', 'import unittest\nclass T(unittest.TestCase):\n def test_ok(self): pass\n')
            run = self.run_suite(root)
            self.assertIn('slowest: test_a 0s', run.stdout)
            report = json.loads((root / '.local/test-suite-results.json').read_text())
            self.assertEqual(list(report['module_seconds']), ['test_a'])

    def test_workers_preserve_full_discovery_import_environment(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'support').mkdir()
            (root / 'support' / 'synthetic_discovery_dependency.py').write_text('VALUE = 17\n')
            self.fixture(root, 'test_a_environment',
                         'import sys\nfrom pathlib import Path\n'
                         'sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "support"))\n')
            self.fixture(root, 'test_b_target',
                         'import unittest\nimport synthetic_discovery_dependency as dep\n'
                         'class T(unittest.TestCase):\n def test_dependency(self): self.assertEqual(dep.VALUE, 17)\n')
            run = self.run_suite(root)
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            self.assertIn('Ran 1 tests', run.stdout)

    def test_shards_cover_every_test_once_and_preserve_module_fixtures(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            for name in ('test_a', 'test_b', 'test_c', 'test_d', 'test_e'):
                self.fixture(root, name, '''import unittest
class T(unittest.TestCase):
 @classmethod
 def setUpClass(cls): cls.seen = 0
 def test_a(self): type(self).seen += 1; self.assertEqual(self.seen, 1)
 def test_b(self): self.assertEqual(self.seen, 1)
''')
            complete = json.loads(self.run_suite(root, '--list').stdout)
            combined = {}
            for index in range(3):
                args = ('--shard-index', str(index), '--shard-count', '3')
                shard = json.loads(self.run_suite(root, '--list', *args).stdout)
                self.assertTrue(combined.keys().isdisjoint(shard))
                combined.update(shard)
                run = self.run_suite(root, *args)
                self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
                report = json.loads((root / f'.local/test-suite-results-{index}-of-3.json').read_text())
                self.assertEqual(report['discovered'], 10)
                self.assertEqual(report['selected'], sum(map(len, shard.values())))
                self.assertEqual(report['executed'], report['selected'])
                self.assertFalse(report['failed'])
            self.assertEqual(combined, complete)

    def test_sharded_failure_still_fails_its_job(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_a', 'import unittest\nclass T(unittest.TestCase):\n def test_bad(self): self.fail("synthetic")\n')
            self.fixture(root, 'test_b', 'import unittest\nclass T(unittest.TestCase):\n def test_ok(self): pass\n')
            self.assertNotEqual(self.run_suite(root, '--shard-index', '0', '--shard-count', '2').returncode, 0)
            self.assertEqual(self.run_suite(root, '--shard-index', '1', '--shard-count', '2').returncode, 0)

    def test_class_grouping_is_opt_in_and_keeps_module_fixtures_together(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            classes = ('import unittest\nSHARD_TEST_CLASSES = True\n'
                       'class A(unittest.TestCase):\n def test_a(self): pass\n'
                       'class B(unittest.TestCase):\n def test_b(self): pass\n')
            self.fixture(root, 'test_classes', classes)
            self.fixture(root, 'test_module', classes + 'def setUpModule(): pass\n')
            result = self.run_suite(root, '--list')
            self.assertEqual(result.returncode, 0, result.stderr)
            groups = json.loads(result.stdout)
            self.assertEqual({name: len(ids) for name, ids in groups.items()},
                             {'test_classes.A': 1, 'test_classes.B': 1, 'test_module': 2})

    def test_invalid_shards_are_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            for index, count in ((0, 0), (0, -1), (-1, 2), (2, 2)):
                with self.subTest(index=index, count=count):
                    run = self.run_suite(Path(tmp), '--shard-index', str(index), '--shard-count', str(count))
                    self.assertNotEqual(run.returncode, 0)
                    self.assertIn('require --shard-count', run.stderr)

    def test_unmocked_http_connections_are_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.fixture(root, 'test_net', 'import unittest, urllib.request\n'
                         'from unittest import mock\n'
                         'class T(unittest.TestCase):\n'
                         ' def test_live_https(self): urllib.request.urlopen("https://example.invalid/")\n'
                         ' def test_live_http(self): urllib.request.urlopen("http://example.invalid/")\n'
                         ' def test_mocked(self):\n'
                         '  with mock.patch("urllib.request.urlopen", return_value=b"ok"):\n'
                         '   self.assertEqual(urllib.request.urlopen("https://example.invalid/"), b"ok")\n')
            run = self.run_suite(root, env={'HTTP_PROXY': '', 'HTTPS_PROXY': '', 'http_proxy': '', 'https_proxy': ''})
            self.assertNotEqual(run.returncode, 0)
            self.assertIn('unmocked HTTP connection in unit test: example.invalid:443', run.stdout)
            self.assertIn('unmocked HTTP connection in unit test: example.invalid:80', run.stdout)
            report = json.loads((root / '.local/test-suite-results.json').read_text())
            self.assertEqual(report['executed'], 3)
            self.assertEqual(sorted(f['id'] for f in report['failures']),
                             ['test_net.T.test_live_http', 'test_net.T.test_live_https'])
