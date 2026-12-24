"""Commands of the PR bot that must also work on Windows: time limits, long comments and long file lists."""
from pathlib import Path
import subprocess
import sys
import time
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import bounded_run  # noqa: E402

WINDOWS_LIMIT = 32767
# A child that outlives its parent and keeps the output pipe, as git-remote-https does under a stuck `git fetch`.
STUCK = 'import subprocess, sys; subprocess.run([sys.executable, "-c", "import time; time.sleep(30)"])'


class RunTests(unittest.TestCase):
    @unittest.skipUnless(sys.platform == 'win32', 'subprocess.run waits for the children only on Windows')
    def test_a_time_limit_ends_the_children_too(self):
        began = time.monotonic()
        with self.assertRaises(subprocess.TimeoutExpired):
            bounded_run.run([sys.executable, '-c', STUCK], capture_output=True, timeout=1)
        self.assertLess(time.monotonic() - began, 15)

    def test_input_output_and_exit_code_are_those_of_subprocess_run(self):
        code = 'import sys; d = sys.stdin.read(); print(d.upper(), end=""); sys.exit(3)'
        for options in (dict(input=b'abc'), dict(input='abc', text=True)):
            done = bounded_run.run([sys.executable, '-c', code], capture_output=True, timeout=60, **options)
            self.assertEqual((done.returncode, done.stdout), (3, 'ABC' if 'text' in options else b'ABC'))
            with self.assertRaises(subprocess.CalledProcessError) as caught:
                bounded_run.run([sys.executable, '-c', code], capture_output=True, timeout=60, check=True, **options)
            self.assertEqual(caught.exception.returncode, 3)


    def test_a_replaced_subprocess_run_is_the_only_thing_called(self):
        with mock.patch.object(subprocess, 'run', return_value='fake') as run, \
                mock.patch.object(subprocess, 'Popen', side_effect=AssertionError('a real command was started')):
            self.assertEqual(bounded_run.run(['git', 'reset', '--hard'], capture_output=True, timeout=5), 'fake')
        self.assertEqual(run.call_args.kwargs['timeout'], 5)


class ArgumentTests(unittest.TestCase):
    def test_a_long_comment_goes_to_standard_input(self):
        body = 'é' * 60000
        for before, option in ((['gh', 'pr', 'comment', '5', '--body', body], ['--body-file', '-']),
                               (['gh', 'api', '-X', 'PATCH', 'x', '-f', f'body={body}'], ['-F', 'body=@-'])):
            argv, text = bounded_run.body_on_stdin(before)
            self.assertEqual(argv, before[:-2] + option)
            self.assertEqual(text, body.encode())

    def test_other_calls_stay_as_they_are(self):
        for argv in (['gh', 'pr', 'comment', '5', '--body', 'short'], ['gh', 'api', 'y', '-f', 'z=' + 'x' * 60000],
                     ['gh', 'pr', 'view', '5'], ['gh', 'api', 'x', '-f', 'state=closed'], ['gh', 'x', '--body']):
            self.assertEqual(bounded_run.body_on_stdin(argv), (argv, None))

    def test_the_files_of_a_full_size_pr_fit_on_a_command_line(self):
        names = [f'reconstruction/skyrim_shared/actors/{"x" * 60}_{i:06x}.{end}' for i in range(256) for end in ('cpp', 'h')]
        groups = bounded_run.batches(reversed(names))
        self.assertGreater(len(groups), 1)
        self.assertEqual(sorted(sum(groups, [])), sorted(names))
        for group in groups:
            self.assertLess(len(subprocess.list2cmdline(group)), WINDOWS_LIMIT - 5000)
            self.assertEqual(len({name.rsplit('.', 1)[0] for name in group}) * 2, len(group))  # pairs stay together
        self.assertEqual(bounded_run.batches([]), [])


if __name__ == '__main__':
    unittest.main()
