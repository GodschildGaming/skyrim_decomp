"""Tests for tools/verifier/unit_build.py: build environment, /showIncludes cross-check, sync and prep.

A fake msvc-wine layout stands in for the toolchain: its `cl` prints `/showIncludes` notes and
writes an original synthetic COFF object (tests/synthetic_pecoff.py), so the whole host-side path
runs here without a compiler, Wine or game input.
"""
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tests'))
sys.path.insert(0, str(ROOT / 'tools' / 'verifier'))
import synthetic_pecoff as sp  # noqa: E402
import unit_build as ub  # noqa: E402

COPY = ('tools/compare_lambda.py', 'tools/compare_signed.py', 'tools/compare_runtime.py', 'tools/compare_internal.py', 'tools/compare.py', 'tools/pecoff.py', 'tools/source_digest.py', 'tools/digest_v2.py', 'tools/literal_content.py',
        'tools/verifier/verify_function.py',
        'tools/verifier/unit_build.py', 'tools/verifier/toolsets.py')
FAKE_CL = r'''#!/usr/bin/env bash
# Fake cl for tests: report what it saw, print include notes, write the synthetic object.
set -u
env > "$FAKE_LOG/env.txt"
out=; src=
for a in "$@"; do case $a in /Fo*) out=${a#/Fo};; /*) ;; *) src=$a;; esac; done
here=$(pwd -P)
echo "$(basename "$src")"
case "${FAKE_MODE:-ok}" in
  ok)       echo "Note: including file: $here/reconstruction/synth/Synth.h";;
  relative) echo 'Note: including file: reconstruction\synth\Synth.h';;
  escape)   echo 'Note: including file: ../escape.h';;
  relative_extra) echo 'Note: including file: reconstruction/synth/Synth.h'
            echo 'Note: including file: reconstruction/synth/Other.h';;
  extra)    echo "Note: including file: $here/reconstruction/synth/Synth.h"
            echo "Note: including file:  $here/reconstruction/synth/Other.h";;
  outside)  echo "Note: including file: $here/reconstruction/synth/Synth.h"
            echo "Note: including file: /usr/include/stdio.h";;
  fail)     echo "$src(3): error C2065: 'x': undeclared identifier"; exit 2;;
esac
echo "Note: including file:  $FAKE_TOOLCHAIN/include/cstdint"
cp "$FAKE_OBJECT" "$out"
'''


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


class Pure(unittest.TestCase):
    def test_clean_env_removes_search_and_flag_variables(self):
        env = ub.clean_env({'PATH': '/bin', 'INCLUDE': 'x', 'CL': '/Ox', '_CL_': '/FIx.h', 'LIB': 'y',
                            'LIBPATH': 'z', 'EXTERNAL_INCLUDE': 'w', 'HOME': '/h'})
        self.assertEqual(env, {'PATH': '/bin', 'HOME': '/h'})

    def test_include_must_stay_under_toolchain_root(self):
        base = 'z:\\home\\user\\msvc'
        self.assertIsNone(ub.include_problem(f'{base}\\vc\\include;{base}\\kits\\10\\include\\um', base))
        self.assertIn('outside', ub.include_problem(f'{base}\\vc\\include;z:\\home\\user\\repo', base))
        self.assertIn('outside', ub.include_problem(f'{base}\\..\\evil', base))
        self.assertIn('outside', ub.include_problem(f'{base}2\\include', base))
        self.assertEqual(ub.include_problem('', base), 'INCLUDE is empty')

    def test_parse_show_includes_keeps_other_lines(self):
        opened, rest = ub.parse_show_includes('A.cpp\nNote: including file: /r/a.h\n'
                                              'Note: including file:   /m/x\nwarning C4100: y\n')
        self.assertEqual(opened, ['/r/a.h', '/m/x'])
        self.assertEqual(rest, ['A.cpp', 'warning C4100: y'])

    @unittest.skipIf(sys.platform == 'win32', 'classify_includes is the POSIX loader path logic and these fixtures are POSIX absolute paths')
    def test_classify_includes(self):
        repo, tool, out = ub.classify_includes(
            ['/w/repo/reconstruction/a/B.h', 'z:\\m\\include\\cstdint', '/m/include/x', '/w/repo/../evil.h',
             'c:\\windows\\x.h', 'relative.h', '/w/repository/x.h'], '/w/repo', '/m')
        self.assertEqual(repo, ['reconstruction/a/B.h', 'relative.h'])
        self.assertEqual(tool, 2)
        self.assertEqual(out, ['/w/repo/../evil.h', 'c:\\windows\\x.h', '/w/repository/x.h'])

    @unittest.skipIf(sys.platform == 'win32', 'classify_includes is the POSIX loader path logic and these fixtures are POSIX absolute paths')
    def test_relative_includes_have_the_same_closure_on_both_loaders(self):
        paths = ['reconstruction/a/B.h', r'.\reconstruction\a\B.h', 'reconstruction/a/../C.h']
        expected = (['reconstruction/C.h', 'reconstruction/a/B.h'], 0, [])
        self.assertEqual(ub.classify_includes(paths, '/w/repo', '/m'), expected)
        self.assertEqual(ub.classify_includes_windows(paths, 'C:/repo', 'C:/msvc'), expected)
        closure = expected[0] + ['reconstruction/a/B.cpp']
        self.assertIsNone(ub.closure_difference(expected[0], 'reconstruction/a/B.cpp', closure))
        # Input ordering and duplicates do not affect the repository closure.
        self.assertEqual(ub.classify_includes(paths[::-1] + paths, '/w/repo', '/m'), expected)

    def test_relative_escapes_and_ambiguous_drive_forms_are_refused(self):
        escapes = ['../escape.h', r'..\escape.h', 'reconstruction/../../escape.h']
        self.assertEqual(ub.classify_includes(escapes, '/w/repo', '/m'), ([], 0, escapes))
        self.assertEqual(ub.classify_includes_windows(escapes, 'C:/repo', 'C:/msvc'), ([], 0, escapes))
        wine_drives = [r'Z:relative.h', r'C:\repo\a.h', r'C:relative.h']
        self.assertEqual(ub.classify_includes(wine_drives, '/w/repo', '/m'), ([], 0, wine_drives))
        native_drives = [r'C:relative.h', r'D:relative.h', r'D:\repo\a.h']
        self.assertEqual(ub.classify_includes_windows(native_drives, 'C:/repo', 'C:/msvc'),
                         ([], 0, native_drives))
        self.assertEqual(ub.classify_includes_windows(
            [r'\repo\a.h', r'c:\repo\a.h', 'C:/repo/a.h'], 'C:/repo', 'C:/msvc'),
            (['a.h'], 0, []))
        self.assertEqual(ub.classify_includes_windows(
            [r'\\host\share\repo\a.h', r'\\host\share\other\x.h'],
            r'\\host\share\repo', r'\\host\share\msvc'),
            (['a.h'], 0, [r'\\host\share\other\x.h']))

    @unittest.skipIf(sys.platform == 'win32', 'the test stands in for ntpath.realpath with the POSIX one, which on Windows is the same function')
    def test_links_and_link_dotdot_escapes_are_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            base = Path(tmp).resolve()
            repo, tool, outside = (base / name for name in ('repo', 'msvc', 'outside'))
            for root in (repo, tool, outside / 'child'):
                root.mkdir(parents=True)
            (repo / 'link').symlink_to(outside / 'child', target_is_directory=True)
            (tool / 'link').symlink_to(outside, target_is_directory=True)
            paths = ['link/a.h', 'link/../a.h', str(repo / 'link/a.h'), str(tool / 'link/a.h')]
            self.assertEqual(ub.classify_includes(paths, repo, tool), ([], 0, paths))
            self.assertEqual(ub.fold_case_includes(paths, repo, ['link/a.h'], []), ([], paths))
            # Exercise native path joining against the same real filesystem on a POSIX test host.
            # Native Windows uses ntpath.realpath's symlink/junction resolution directly.
            def windows_realpath(path):
                posix = path.removeprefix('C:').replace('\\', '/')
                return 'C:' + os.path.realpath(posix).replace('/', '\\')
            win_paths = [p if not p.startswith('/') else 'C:' + p for p in paths]
            with mock.patch.object(ub.ntpath, 'realpath', side_effect=windows_realpath):
                self.assertEqual(ub.classify_includes_windows(win_paths, 'C:' + str(repo), 'C:' + str(tool)),
                                 ([], 0, win_paths))

    @unittest.skipIf(sys.platform == 'win32', 'classify_includes is the POSIX loader path logic and these fixtures are POSIX absolute paths')
    def test_relative_case_fold_only_accepts_the_closure(self):
        paths = [r'reconstruction\a\b.h', r'reconstruction\a\c.h', r'..\repo2\b.h']
        self.assertEqual(ub.fold_case_includes(paths, '/w/repo', ['reconstruction/a/B.h'], []),
                         (['reconstruction/a/B.h'], paths[1:]))

    def test_closure_difference_both_directions(self):
        closure = ['reconstruction/a/B.cpp', 'reconstruction/a/B.h']
        self.assertIsNone(ub.closure_difference(['reconstruction/a/B.h'], 'reconstruction/a/B.cpp', closure))
        self.assertIn('lacks: reconstruction/a/C.h', ub.closure_difference(
            ['reconstruction/a/B.h', 'reconstruction/a/C.h'], 'reconstruction/a/B.cpp', closure))
        self.assertIn('did not open', ub.closure_difference([], 'reconstruction/a/B.cpp', closure))

    def test_mismatch_offset(self):
        self.assertEqual(ub.mismatch_offset('code differs at +0x4c'), '+0x4c')
        self.assertEqual(ub.mismatch_offset('candidate function is 3 bytes'), '-')


class StableSource(unittest.TestCase):
    """The compiler names unnamed namespaces and lambdas after the source's full path, so it must not vary by run."""

    CPP, HEADER = 'reconstruction/a/B.cpp', 'reconstruction/a/B.h'

    def setUp(self):
        held = tempfile.TemporaryDirectory()
        self.addCleanup(held.cleanup)
        self.tmp = Path(held.name).resolve()
        self.base = self.tmp / 'prep'

    def run_copy(self, name, cpp='#include "B.h"\nnamespace {\nint x;\n}\n'):
        repo = self.tmp / name / 'repo'
        (repo / 'reconstruction/a').mkdir(parents=True)
        (repo / self.CPP).write_text(cpp)
        (repo / self.HEADER).write_text('#pragma once\n')
        (repo / 'unrelated.txt').write_text(name)
        return repo

    def source(self, repo):
        return ub.stable_source(repo, [self.CPP, self.HEADER], self.base)

    def test_two_runs_of_one_source_compile_at_one_path(self):
        first, second = self.source(self.run_copy('run-1')), self.source(self.run_copy('run-2'))
        self.assertEqual(first, second)
        self.assertEqual(sorted(p.relative_to(first).as_posix() for p in first.rglob('*') if p.is_file()),
                         [self.CPP, self.HEADER])

    def test_sources_that_share_a_digest_do_not_share_a_copy(self):
        one = self.run_copy('run-1')
        commented = self.run_copy('run-2', '// Another comment.\n#include "B.h"\nnamespace {\nint x;\n}\n')
        moved = self.run_copy('run-3')
        (moved / self.CPP).rename(moved / 'reconstruction/a/C.cpp')
        renamed = ['reconstruction/a/C.cpp', self.HEADER]
        closure = [self.CPP, self.HEADER]
        self.assertEqual({ub.tu_digest(one, closure), ub.tu_digest(commented, closure), ub.tu_digest(moved, renamed)},
                         {ub.tu_digest(one, closure)})
        first = self.source(one)
        others = [self.source(commented), ub.stable_source(moved, renamed, self.base)]
        self.assertEqual(len({first, *others}), 3)
        self.assertEqual((first / self.CPP).read_bytes(), (one / self.CPP).read_bytes())

    def test_a_parallel_compile_in_the_copy_does_not_discard_it(self):
        repo = self.run_copy('run-1')
        stable = self.source(repo)
        (stable / '.local/compile-supervisor-1').mkdir(parents=True)
        (stable / '.local/compile-supervisor-1/out').write_text('')
        with mock.patch.object(ub, 'discard') as discard:
            self.assertEqual(self.source(repo), stable)
        discard.assert_not_called()

    def test_a_file_system_error_is_not_a_failed_comparison(self):
        repo = self.run_copy('run-1')
        with mock.patch.object(ub.os, 'utime', side_effect=OSError), self.assertRaises(ub.UnitError) as raised:
            self.source(repo)
        self.assertEqual(raised.exception.code, ub.EXIT_SYNC)

    def test_every_unit_compiles_in_the_stable_copy(self):
        for number, cpp in enumerate(('auto f = [] { return 1; };\n', 'namespace /* c */ {\nint x;\n}\n', 'int x;\n')):
            with self.subTest(cpp):
                runs = [self.source(self.run_copy(f'run-{number}-{n}', '#include "B.h"\n' + cpp)) for n in (1, 2)]
                self.assertEqual(runs[0], runs[1])
                self.assertEqual(runs[0].parent, self.base / ub.STABLE_COPIES)

    def test_a_file_that_cannot_be_read_is_not_a_failed_comparison(self):
        repo = self.run_copy('run-1')
        (repo / self.HEADER).unlink()
        with self.assertRaises(ub.UnitError) as raised:
            self.source(repo)
        self.assertEqual(raised.exception.code, ub.EXIT_SYNC)

    def test_without_a_host_directory_the_run_copy_is_used(self):
        repo = self.run_copy('run-1')
        self.assertEqual(ub.stable_source(repo, [self.CPP, self.HEADER], None), repo)

    def test_a_changed_or_added_file_is_never_compiled(self):
        repo = self.run_copy('run-1')
        stable = self.source(repo)
        (stable / self.HEADER).write_text('int changed;\n')
        self.assertEqual((self.source(repo) / self.HEADER).read_text(), '#pragma once\n')
        (stable / 'reconstruction/a/Extra.h').write_text('int extra;\n')
        self.assertFalse((self.source(repo) / 'reconstruction/a/Extra.h').exists())
        (stable / self.HEADER).write_text('int changed;\n')
        with mock.patch.object(ub, 'discard'), self.assertRaises(ub.UnitError):
            self.source(repo)

    def test_only_old_copies_of_other_sources_are_removed(self):
        old, recent, last = (self.run_copy(name, f'namespace {{\nint {name};\n}}\n') for name in ('a', 'b', 'c'))
        old, recent = self.source(old), self.source(recent)
        os.utime(old, (1, 1))
        kept = self.source(last)
        self.assertEqual(sorted(p.name for p in kept.parent.iterdir()), sorted([recent.name, kept.name]))


@unittest.skipIf(sys.platform == 'win32', 'the fake msvc-wine compiler is a bash script, which the native Windows host path cannot run')
class HostRun(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.repo, self.msvc, self.work = self.tmp / 'repo', self.tmp / 'msvc', self.tmp / 'work'
        self.log = self.tmp / 'log'
        self.log.mkdir()
        inputs = sp.inputs()
        self.image = self.tmp / 'image.pe'
        self.image.write_bytes(inputs['image_bytes'])
        self.object = self.tmp / 'synthetic.obj'
        self.object.write_bytes(inputs['object_bytes'])
        for name in COPY:
            (self.repo / name).parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / name, self.repo / name)
        bindir = self.msvc / 'bin/x64'
        bindir.mkdir(parents=True)
        compiler_dir = self.msvc / 'compiler'
        compiler_dir.mkdir()
        (compiler_dir / 'cl.exe').write_bytes(b'fake compiler binary')
        (self.repo / 'tools/verifier/pinned.sha256').write_text(f'{sha(compiler_dir / "cl.exe")}  cl.exe\n')
        base = 'z:' + str(self.msvc).replace('/', '\\')
        self.include = f'{base}\\vc\\include;{base}\\kits\\include'
        (bindir / 'msvcenv.sh').write_text(f"BASE='{base}'\nBINDIR='{compiler_dir}'\nDEFAULT_INCLUDE='{self.include}'\n"
                                           'export INCLUDE="${FAKE_INCLUDE:-$DEFAULT_INCLUDE}"\n')
        (bindir / 'cl').write_text(FAKE_CL)
        (bindir / 'cl').chmod(0o755)
        (self.repo / 'builds').mkdir()
        (self.repo / 'builds/target.json').write_text(json.dumps(inputs['manifest']))
        (self.repo / 'reconstruction/synth').mkdir(parents=True)
        (self.repo / 'reconstruction/synth/Synth.h').write_text('#pragma once\nint SyntheticSum(int* p);\n')
        (self.repo / 'reconstruction/synth/Synth.cpp').write_text('#include "Synth.h"\n')
        (self.repo / 'reconstruction/recipes').mkdir()
        (self.repo / 'reconstruction/recipes/r.json').write_bytes(sp.recipe())
        (self.repo / 'task').mkdir()
        (self.repo / 'task/symbols.json').write_text(json.dumps(inputs['symbol_map']))
        self.task = inputs['task']

    def tearDown(self):
        shutil.rmtree(self.tmp)

    def spec(self, **overrides):
        files = {}
        for path in sorted(self.repo.rglob('*')):
            rel = path.relative_to(self.repo).as_posix()
            if path.is_file() and not rel.startswith(('.unit', '.local')) and '__pycache__' not in rel:
                files[rel] = sha(path)
        spec = {'unit_spec_schema': 1, 'task_id': 'synthetic', 'host': 'test-host', 'build_id': 'synthetic-fixture',
                'compiled': 'reconstruction/synth/Synth.cpp', 'recipe': 'reconstruction/recipes/r.json',
                'symbols': 'task/symbols.json',
                'functions': [{'rva': self.task['rva'], 'size': self.task['size'], 'symbol': self.task['symbol']}],
                'files': files}
        spec.update(overrides)
        path = self.tmp / 'spec.json'
        path.write_text(json.dumps(spec))
        return path

    def run_build(self, mode='ok', spec=None, image=None, extra_env=None):
        env = dict(os.environ, FAKE_MODE=mode, FAKE_LOG=str(self.log), FAKE_OBJECT=str(self.object),
                   FAKE_TOOLCHAIN=str(self.msvc), SR_PREP_MARKER_DIR=str(self.tmp),
                   CL='/DINJECTED', _CL_='/FIinjected.h', INCLUDE='/somewhere/else', **(extra_env or {}))
        proc = subprocess.run([sys.executable, str(self.repo / 'tools/verifier/unit_build.py'), '--repo', str(self.repo),
                               '--spec', str(spec or self.spec()), '--msvc', str(self.msvc),
                               '--image', str(image or self.image), '--work', str(self.work)],
                              capture_output=True, text=True, env=env)
        return proc.returncode, proc.stdout

    def error(self):
        return json.loads((self.work / 'error.json').read_text())['status']

    def test_pass_records_environment_and_clears_flag_variables(self):
        code, out = self.run_build()
        self.assertEqual(code, 0, out)
        fdir = self.work / f'0x{self.task["rva"]:x}'
        report = json.loads((fdir / 'report.json').read_text())
        self.assertEqual((report['result'], report['reason']), ('pass', 'all-checks-passed'))
        env = json.loads((fdir / 'build-record.json').read_text())['environment']
        self.assertEqual((env['CL'], env['_CL_'], env['INCLUDE']), (None, None, self.include))
        self.assertEqual(env['show_includes']['repository_files'],
                         ['reconstruction/synth/Synth.cpp', 'reconstruction/synth/Synth.h'])
        seen = dict(line.split('=', 1) for line in (self.log / 'env.txt').read_text().splitlines() if '=' in line)
        self.assertNotIn('CL', seen)
        self.assertNotIn('_CL_', seen)
        self.assertEqual(seen.get('INCLUDE'), None)  # the fake cl does not source msvcenv.sh itself
        self.assertIn('/showIncludes', json.loads((self.work / 'compile-command.json').read_text()))
        self.assertNotIn(str(self.repo), out)
        # The second run in the same boot reuses the prep check.
        code, out = self.run_build()
        self.assertEqual(code, 0)
        self.assertIn('prep cached' if ub.boot_id() else 'prep checked', out)

    def test_a_unit_compiles_in_the_stable_copy(self):
        (self.repo / 'reconstruction/synth/Synth.cpp').write_text('#include "Synth.h"\nauto f = [] { return 1; };\n')
        code, out = self.run_build()
        self.assertEqual(code, 0, out)
        copies = list((self.tmp / ub.STABLE_COPIES).iterdir())
        self.assertEqual(len(copies), 1)
        opened = (self.work / 'includes.txt').read_text()
        self.assertIn(copies[0].name, opened)
        self.assertNotIn(str(self.repo), opened)
        # The closure check still applies there: a file the compile was not meant to open is not in the copy.
        (self.repo / 'reconstruction/synth/Other.h').write_text('#pragma once\n')
        code, out = self.run_build('extra')
        self.assertEqual(code, 4, out)

    def test_compiler_opening_a_file_outside_the_closure_fails(self):
        (self.repo / 'reconstruction/synth/Other.h').write_text('#pragma once\n')
        code, out = self.run_build('extra')
        self.assertEqual(code, 4)
        self.assertEqual(self.error(), 'include-closure-mismatch')
        self.assertIn('Other.h', out)

    def test_relative_show_includes_reaches_the_comparator(self):
        code, out = self.run_build('relative')
        self.assertEqual(code, 0, out)
        fdir = self.work / f'0x{self.task["rva"]:x}'
        record = json.loads((fdir / 'build-record.json').read_text())
        self.assertEqual(record['environment']['show_includes']['repository_files'],
                         ['reconstruction/synth/Synth.cpp', 'reconstruction/synth/Synth.h'])

    def test_relative_show_includes_still_requires_exact_closure(self):
        (self.repo / 'reconstruction/synth/Other.h').write_text('#pragma once\n')
        code, out = self.run_build('relative_extra')
        self.assertEqual(code, 4, out)
        self.assertEqual(self.error(), 'include-closure-mismatch')

    def test_relative_show_includes_escape_fails(self):
        code, out = self.run_build('escape')
        self.assertEqual(code, 4, out)
        self.assertEqual(self.error(), 'include-outside')

    def test_closure_include_the_compiler_never_opened_fails(self):
        (self.repo / 'reconstruction/synth/Other.h').write_text('#pragma once\n')
        (self.repo / 'reconstruction/synth/Synth.cpp').write_text('#include "Synth.h"\n/*\n#include "Other.h"\n*/\n')
        code, out = self.run_build('ok')
        self.assertEqual(code, 4)
        self.assertIn('did not open', out)

    def test_include_outside_repository_and_toolchain_fails(self):
        code, _ = self.run_build('outside')
        self.assertEqual(code, 4)
        self.assertEqual(self.error(), 'include-outside')

    def test_wrapper_include_outside_toolchain_fails(self):
        code, _ = self.run_build(extra_env={'FAKE_INCLUDE': 'z:\\home\\user\\repo'})
        self.assertEqual(code, 4)
        self.assertEqual(self.error(), 'include-env')

    def test_compile_failure_keeps_messages_off_stdout(self):
        code, out = self.run_build('fail')
        self.assertEqual(code, 3)
        self.assertNotIn('undeclared', out)
        self.assertIn('undeclared', (self.work / 'compile.log').read_text())

    def test_copy_must_match_spec(self):
        spec = self.spec()
        (self.repo / 'reconstruction/synth/Synth.h').write_text('#pragma once\nint changed;\n')
        code, _ = self.run_build(spec=spec)
        self.assertEqual(code, ub.EXIT_SYNC)

    def test_stale_files_are_removed_from_the_copy(self):
        spec = self.spec()
        (self.repo / 'reconstruction/synth/Stale.h').write_text('#pragma once\n')
        code, _ = self.run_build(spec=spec)
        self.assertEqual(code, 0)
        self.assertFalse((self.repo / 'reconstruction/synth/Stale.h').exists())

    def test_toolchain_and_image_checks(self):
        (self.msvc / 'compiler/cl.exe').write_bytes(b'another compiler')
        code, _ = self.run_build()
        self.assertEqual(code, ub.EXIT_TOOLCHAIN)
        (self.msvc / 'compiler/cl.exe').write_bytes(b'fake compiler binary')
        code, _ = self.run_build(image=self.tmp / 'private/missing.exe')
        self.assertEqual(code, ub.EXIT_IMAGE)
        self.assertTrue((self.tmp / 'private').is_dir())
        other = self.tmp / 'other.pe'
        other.write_bytes(b'not the image')
        code, _ = self.run_build(image=other)
        self.assertEqual(code, ub.EXIT_IMAGE)


if __name__ == '__main__':
    unittest.main()
