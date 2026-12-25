"""tools/gh_reads.py: unchanged GitHub answers are reused, and nothing older than GitHub's own answer is returned."""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import claims  # noqa: E402
import gh_reads  # noqa: E402
import pr_bot  # noqa: E402


class GitHub:
    """A server with ETags. `pages` maps a path to its body; `next_of` to the path of the page after it."""

    def __init__(self, text=True):
        self.pages, self.next_of, self.calls, self.paid, self.text, self.error = {}, {}, [], 0, text, None

    def __call__(self, argv, **_kwargs):
        self.calls.append([str(a) for a in argv])
        path, etag = argv[2], None
        if '-H' in argv:
            etag = argv[argv.index('-H') + 1].removeprefix('If-None-Match: ')
        if self.error:
            return self.answer(argv, 1, 'HTTP/2.0 403 Forbidden\r\n\r\n{"message": "no"}', self.error)
        body = json.dumps(self.pages[path])
        now = f'W/"{hash(body)}"'
        if etag == now:
            return self.answer(argv, 1, 'HTTP/2.0 304 Not Modified\r\nEtag: x\r\n\r\n', 'gh: HTTP 304')
        self.paid += 1
        link = ''
        if path in self.next_of:
            link = f'Link: <https://api.github.com/{self.next_of[path]}>; rel="next", <https://api.github.com/z>; rel="last"\r\n'
        return self.answer(argv, 0, f'HTTP/2.0 200 OK\r\nEtag: {now}\r\n{link}\r\n{body}', '')

    def answer(self, argv, code, out, err):
        if not self.text:
            out, err = out.encode(), err.encode()
        return subprocess.CompletedProcess(argv, code, out, err)


class Reads(unittest.TestCase):
    def setUp(self):
        folder = tempfile.TemporaryDirectory()
        self.addCleanup(folder.cleanup)
        self.folder = Path(folder.name) / 'reads'
        self.free = []
        self.store = gh_reads.Store(self.folder, lambda: self.free.append(1))
        self.github = GitHub()

    def read(self, *words):
        return gh_reads.read(['gh', 'api', *words], self.github, self.store)

    def rows(self, *words):
        done = self.read(*words)
        self.assertEqual((done.returncode, done.stderr), (0, type(done.stdout)()))
        return json.loads(done.stdout)


class ReadTests(Reads):
    def test_an_unchanged_answer_is_free_and_a_changed_one_is_seen_at_once(self):
        self.github.pages['repos/o/r/issues/7'] = {'body': 'ä'}
        for _ in range(3):
            self.assertEqual(self.rows('repos/o/r/issues/7'), {'body': 'ä'})
        self.assertEqual((self.github.paid, len(self.github.calls), len(self.free)), (1, 3, 2))
        self.github.pages['repos/o/r/issues/7'] = {'body': 'new'}
        self.assertEqual(self.rows('repos/o/r/issues/7'), {'body': 'new'})
        self.assertEqual(self.rows('repos/o/r/issues/7'), {'body': 'new'})
        self.assertEqual(self.github.paid, 2)

    def test_bytes_stay_bytes(self):
        self.github = GitHub(text=False)
        self.github.pages['user'] = {'login': 'ä'}
        self.assertEqual([type(self.read('user').stdout) for _ in range(2)], [bytes, bytes])
        self.assertEqual(self.rows('user'), {'login': 'ä'})

    def test_pages_are_joined_as_gh_joins_them(self):
        first, second = 'repos/o/r/issues?per_page=2', 'repositories/1/issues?per_page=2&page=2'
        self.github.pages = {first: [1, 2], second: [3]}
        self.github.next_of[first] = second
        for _ in range(2):
            self.assertEqual(self.rows('--paginate', '--slurp', first), [[1, 2], [3]])
        self.assertEqual(self.rows(first), [1, 2])  # without --paginate only the page asked for
        self.assertEqual(self.github.paid, 2)

    def test_a_page_added_after_a_full_last_page_is_seen(self):
        first, second = 'x?per_page=2', 'x?per_page=2&page=2'
        self.github.pages = {first: [1, 2], second: [3]}
        self.assertEqual(self.rows('--paginate', '--slurp', first), [[1, 2]])
        self.github.next_of[first] = second  # the first page itself is unchanged
        self.assertEqual(self.rows('--paginate', '--slurp', first), [[1, 2], [3]])

    def test_the_default_page_size_counts_as_full_too(self):
        self.github.pages['x'] = list(range(30))
        self.rows('x')
        self.rows('x')
        self.assertEqual(self.github.paid, 2)

    def test_a_failure_is_passed_on_and_never_answered_from_the_store(self):
        self.github.pages['x'] = {'a': 1}
        self.rows('x')
        self.github.error = 'gh: API rate limit exceeded'
        done = self.read('x')
        self.assertEqual((done.returncode, done.stderr, done.stdout), (1, self.github.error, '{"message": "no"}'))
        self.assertEqual(done.args, ['gh', 'api', 'x'])

    def test_other_commands_are_left_alone(self):
        for argv in (['gh', 'pr', 'view', '1'], ['gh', 'api', 'graphql', '-f', 'query=x'], ['gh', 'api', 'rate_limit'],
                     ['gh', 'api', '-X', 'POST', 'x'], ['gh', 'api', 'x', '--jq', '.a'], ['gh', 'api', 'x', '-f', 'a=b'],
                     ['gh', 'api', '--paginate', 'x'], ['gh', 'api', 'x', '--input', '-'], ['gh', 'api']):
            with self.subTest(argv=argv):
                self.assertIsNone(gh_reads.read(argv, self.fail, self.store))

    def test_a_damaged_or_unwritable_store_only_costs_the_saving(self):
        self.github.pages['x'] = {'a': 1}
        self.rows('x')
        self.store.file('x').write_text('{"path": "x"')
        self.assertEqual(self.rows('x'), {'a': 1})
        blocked = self.folder.parent / 'file'
        blocked.write_text('')
        self.store = gh_reads.Store(blocked)
        self.assertEqual([self.rows('x'), self.rows('x')], [{'a': 1}] * 2)
        self.assertEqual(self.github.paid, 4)

    def test_old_answers_are_deleted_and_nothing_else(self):
        self.github.pages = {'old': {}, 'used': {}, 'new': {}}
        self.rows('old')
        self.rows('used')
        other = self.folder / 'notes.json'
        other.write_text('')
        past = time.time() - gh_reads.KEEP_SECONDS - 60
        for file in self.folder.iterdir():
            os.utime(file, (past, past))
        self.rows('used')  # asking for it keeps it
        self.rows('new')
        self.assertEqual({f.name for f in self.folder.iterdir()},
                         {'pruned', 'notes.json', self.store.file('used').name, self.store.file('new').name})


class FolderTests(Reads):
    def test_a_linked_worktree_uses_the_main_checkouts_folder(self):
        main, tree = self.folder.parent / 'main', self.folder.parent / 'tree'
        (main / '.git/worktrees/tree').mkdir(parents=True)
        tree.mkdir()
        self.assertEqual(gh_reads.shared_folder(tree), tree / '.local/gh-reads')  # not a checkout at all
        for text, home in ((f'gitdir: {(main / ".git/worktrees/tree").as_posix()}\n', main),
                           (f'gitdir: {(main / ".git/worktrees/gone").as_posix()}\n', tree),
                           ('gitdir: ../main/.git/worktrees/tree\n', tree), ('', tree)):
            with self.subTest(text=text):
                (tree / '.git').write_text(text)
                self.assertEqual(gh_reads.shared_folder(tree), home / '.local/gh-reads')
        self.assertEqual(gh_reads.shared_folder(main), main / '.local/gh-reads')


class CallerTests(Reads):
    def test_a_second_claims_run_pays_only_for_what_changed(self):
        listing = f'repos/{claims.REPO}/issues?state=open&per_page=100&page=1'
        build = 'sse-steam-1-7-104'
        issues = [dict(number=n, title=f'claim: {build} x', state='open', user={'login': 'alice'}, assignees=[],
                       body=f'```text\n{claims.MARKER} {build}\n0x{n}000\n```', comments=0,
                       created_at='2026-12-24T00:00:00Z', updated_at='2026-12-24T00:00:00Z') for n in (1, 2, 3)]
        self.github.pages[listing] = issues
        for n in (1, 2, 3):
            self.github.pages[f'repos/{claims.REPO}/issues/{n}/timeline?per_page=100&page=1'] = []

        def listed():  # a new object each time, as in a new process
            return [i['number'] for i in claims.GitHub(self.folder.parent, runner=self.github).issues()]
        self.assertEqual((listed(), self.github.paid), ([1, 2, 3], 4))
        self.assertEqual((listed(), self.github.paid), ([1, 2, 3], 4))
        self.github.pages[f'repos/{claims.REPO}/issues/2/timeline?per_page=100&page=1'] = [
            dict(event='commented', body='x', created_at='2026-12-25T00:00:00Z', updated_at='2026-12-25T00:00:00Z')]
        self.assertEqual((listed(), self.github.paid), ([1, 2, 3], 5))

    def test_claims_keeps_text_that_does_not_depend_on_the_locale(self):
        run = mock.Mock(side_effect=self.github)
        self.github.pages['repos/o/r/issues/7'] = {'n': 1}
        claims.GitHub(self.folder.parent, runner=run).api('repos/o/r/issues/7')
        self.assertEqual(run.call_args.kwargs['encoding'], 'utf-8')

    def test_the_bot_reads_through_it_and_reports_what_was_free(self):
        self.github = GitHub(text=False)
        self.github.pages['repos/o/r/issues/7'] = {'n': 1}
        bot = pr_bot.Bot(root=self.folder.parent, work=self.folder.parent / 'work')
        meter = pr_bot.GhMeter()
        bot.gh_reads.unchanged = meter.unchanged
        with mock.patch.object(pr_bot, 'METER', meter), \
                mock.patch.object(pr_bot.bounded_run, 'run', self.github):
            self.assertEqual([bot.gh_json('api', 'repos/o/r/issues/7') for _ in range(3)], [{'n': 1}] * 3)
            self.github.error = 'gh: Server Error (HTTP 502)'
            with self.assertRaises(pr_bot.GhFailure):
                bot.gh_json('api', 'repos/o/r/issues/7')
        line = meter.report(ticks=1)
        self.assertIn('unchanged, not counted by GitHub: 2;', line)
        self.assertIn('min: 4 (', line)


if __name__ == '__main__':
    unittest.main()
