"""The PR bot merges main into a conflicting outside PR's branch when only unit header comments conflict."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import giveup  # noqa: E402
import pr_bot  # noqa: E402
import test_pr_bot as shared  # noqa: E402
from test_giveup import BUILD, record  # noqa: E402

UNIT = 'reconstruction/a/B.cpp'
RECORD = f'data/giveups/{BUILD}/3298d0.json'
HEADER = ['// Build: x\n', '// Labels: v2\n', '// RVA 0x10, 8 bytes: A::F\n']
BODY = ['\n', '#include "B.h"\n', 'int f() { return 1; }\n']


def git(cwd, *args):
    done = subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@example.com', '-c',
                           'core.hooksPath=/dev/null', *args], cwd=cwd, capture_output=True, text=True)
    if done.returncode:
        raise AssertionError(f'git {args}: {done.stderr}')
    return done.stdout.strip()


def write(root, path, lines):
    target = Path(root) / path
    target.parent.mkdir(parents=True, exist_ok=True)
    target.write_text(''.join(lines))


class ResolverTests(unittest.TestCase):
    def conflict(self, pr, main, base=None, before='', after=''):
        base = ''.join(base or [])
        return (before + '<<<<<<< HEAD\n' + ''.join(pr) + '||||||| base\n' + base + '=======\n' + ''.join(main)
                + '>>>>>>> origin/main\n' + after)

    def test_header_lines_are_the_union_main_first_without_duplicates(self):
        text = self.conflict(['// Evidence: p\n', '// shared\n'], ['// shared\n', '// Drafted by m\n'],
                             before='// top\n', after='\n#include "B.h"\n')
        self.assertEqual(pr_bot.union_header_conflicts(text),
                         '// top\n// shared\n// Drafted by m\n// Evidence: p\n\n#include "B.h"\n')

    def test_a_repeated_comment_line_is_kept_once_per_occurrence(self):
        text = self.conflict(['//\n', '// a\n', '//\n'], ['//\n', '// b\n'])
        self.assertEqual(pr_bot.union_header_conflicts(text), '//\n// b\n// a\n//\n')

    def test_every_conflict_in_the_header_is_resolved(self):
        first = self.conflict(['// p1\n'], ['// m1\n'], before='// top\n')
        second = self.conflict(['// p2\n'], ['// m2\n'], before='// mid\n')
        self.assertEqual(pr_bot.union_header_conflicts(first + second),
                         '// top\n// m1\n// p1\n// mid\n// m2\n// p2\n')

    def test_a_conflict_in_a_function_body_is_refused(self):
        text = self.conflict(['  return 2;\n'], ['  return 3;\n'], before='// top\nint f() {\n', after='}\n')
        self.assertIsNone(pr_bot.union_header_conflicts(text))

    def test_a_conflict_after_the_header_block_ended_is_refused_even_if_it_holds_only_comments(self):
        text = self.conflict(['// p\n'], ['// m\n'], before='// top\n#include "B.h"\n')
        self.assertIsNone(pr_bot.union_header_conflicts(text))

    def test_a_mixed_hunk_or_a_side_that_removed_a_base_line_is_refused(self):
        self.assertIsNone(pr_bot.union_header_conflicts(self.conflict(['// p\n', 'int x;\n'], ['// m\n'])))
        self.assertIsNone(pr_bot.union_header_conflicts(self.conflict(['// keep\n'], ['// m\n'], base=['// gone\n'])))
        kept = self.conflict(['// keep\n', '// p\n'], ['// keep\n', '// m\n'], base=['// keep\n'])
        self.assertEqual(pr_bot.union_header_conflicts(kept), '// keep\n// m\n// p\n')

    def test_a_truncated_conflict_is_refused(self):
        self.assertIsNone(pr_bot.union_header_conflicts('// top\n<<<<<<< HEAD\n// p\n=======\n// m\n'))


class MergeMainTests(unittest.TestCase):
    """A real repository, a bare remote for main and a bare one standing in for the contributor's fork."""

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        base = Path(tmp.name)
        self.remote, self.fork, self.root, self.work = base / 'remote.git', base / 'fork.git', base / 'root', base / 'w'
        for bare in (self.remote, self.fork):
            git(base, 'init', '--quiet', '--bare', '-b', 'main', str(bare))
        git(base, 'clone', '--quiet', str(self.remote), str(self.root))
        # The bot's merge commit runs plain `git merge`; a CI runner has no global committer identity.
        git(self.root, 'config', 'user.name', 't')
        git(self.root, 'config', 'user.email', 't@example.com')
        git(self.root, 'checkout', '--quiet', '-b', 'main')
        write(self.root, UNIT, HEADER + BODY)
        write(self.root, 'tools/x.py', ['print(1)\n'])
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'base')
        git(self.root, 'push', '--quiet', 'origin', 'main')
        git(self.root, 'checkout', '--quiet', '-b', 'contrib')

    def pr_commit(self, header=(), body=None, extra=None):
        write(self.root, UNIT, HEADER + list(header) + (body or BODY))
        for path, lines in (extra or {}).items():
            write(self.root, path, lines)
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'pr')
        git(self.root, 'push', '--quiet', str(self.fork), 'contrib')
        return git(self.root, 'rev-parse', 'HEAD')

    def main_commit(self, header=(), body=None):
        git(self.root, 'checkout', '--quiet', 'main')
        write(self.root, UNIT, HEADER + list(header) + (body or BODY))
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'main moves')
        git(self.root, 'push', '--quiet', 'origin', 'main')
        git(self.root, 'checkout', '--quiet', 'contrib')

    def bot(self, can_modify=True, head=None):
        head = head or git(self.root, 'rev-parse', 'contrib')
        bot = pr_bot.Bot(root=self.root, work=self.work)
        bot.said = []
        bot.gh_json = lambda *a: dict(headRefOid=head, headRefName='contrib', state='OPEN',
                                      headRepository={'name': 'fork'}, headRepositoryOwner={'login': 'alice'},
                                      maintainerCanModify=can_modify)
        bot.say = lambda number, body, create=True: bot.said.append((body, create))
        patch = mock.patch.object(pr_bot, 'branch_url', lambda owner, name: str(self.fork))
        patch.start()
        self.addCleanup(patch.stop)
        return bot

    def fork_head(self):
        return git(self.fork, 'rev-parse', 'contrib')

    def worktrees(self):
        return [l for l in git(self.root, 'worktree', 'list', '--porcelain').splitlines() if l.startswith('worktree ')]

    def test_a_header_only_conflict_is_merged_into_the_branch_without_rewriting_it(self):
        head = self.pr_commit(header=['// Evidence: pr\n', '// RVA 0x20, 4 bytes: A::G\n'])
        self.main_commit(header=['// Sibling: main\n', '// RVA 0x30, 4 bytes: A::H\n'])
        main = git(self.root, 'rev-parse', 'main')
        bot = self.bot()
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        state = pr_bot.State(self.work / 'state', pr['number'], head)

        out = bot.conflicting(pr, state)

        new = self.fork_head()
        self.assertNotEqual(new, head)
        self.assertEqual(out['main_merged'], new)
        self.assertEqual(git(self.root, 'rev-list', '--parents', '-n', '1', new).split()[1:], [head, main])
        self.assertEqual(git(self.root, 'merge-base', '--is-ancestor', head, new) or 'ok', 'ok')
        merged = git(self.fork, 'show', f'{new}:{UNIT}').splitlines()
        self.assertEqual(merged[:7], ['// Build: x', '// Labels: v2', '// RVA 0x10, 8 bytes: A::F',
                                      '// Sibling: main', '// RVA 0x30, 4 bytes: A::H', '// Evidence: pr',
                                      '// RVA 0x20, 4 bytes: A::G'])
        self.assertEqual(merged[7:], [l.rstrip('\n') for l in BODY])
        self.assertEqual(git(self.root, 'log', '-1', '--format=%s', new), 'Merge main into contrib')
        # No new comment: only an existing sticky one is brought up to date.
        self.assertEqual([create for _, create in bot.said], [False])
        self.assertTrue(state.get('done'))
        self.assertEqual(self.worktrees(), [f'worktree {self.root.resolve().as_posix()}'])

    def test_a_clean_merge_of_main_also_pushes_a_merge_commit(self):
        head = self.pr_commit(extra={'docs/pr.md': ['x\n']})
        self.main_commit(body=BODY + ['int g() { return 2; }\n'])
        sha = self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head))
        self.assertEqual(sha, self.fork_head())
        self.assertEqual(len(git(self.root, 'rev-list', '--parents', '-n', '1', sha).split()), 3)

    def test_a_conflict_in_a_function_body_aborts_and_falls_back_to_the_one_sticky_comment(self):
        head = self.pr_commit(header=['// Evidence: pr\n'], body=BODY[:2] + ['int f() { return 2; }\n'])
        self.main_commit(header=['// Sibling: main\n'], body=BODY[:2] + ['int f() { return 3; }\n'])
        bot = self.bot()
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        state = pr_bot.State(self.work / 'state', pr['number'], head)

        out = bot.conflicting(pr, state)

        self.assertEqual((out['blocked'], out['merge']), ('conflict', False))
        self.assertNotIn('main_merged', out)
        self.assertEqual(self.fork_head(), head)
        self.assertEqual(len(bot.said), 1)
        self.assertIn(pr_bot.CONFLICT_COMMENT, bot.said[0][0])
        self.assertTrue(bot.said[0][1])
        self.assertEqual(self.worktrees(), [f'worktree {self.root.resolve().as_posix()}'])

    def test_a_conflict_outside_reconstruction_is_not_resolved_even_when_it_is_only_comments(self):
        head = self.pr_commit(extra={'tools/x.py': ['# pr\n']})
        git(self.root, 'checkout', '--quiet', 'main')
        write(self.root, 'tools/x.py', ['# main\n'])
        git(self.root, 'commit', '--quiet', '-am', 'main moves')
        git(self.root, 'push', '--quiet', 'origin', 'main')
        git(self.root, 'checkout', '--quiet', 'contrib')
        self.assertIsNone(self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertEqual(self.fork_head(), head)

    def test_one_unsafe_file_aborts_the_whole_merge_even_if_another_is_header_only(self):
        head = self.pr_commit(header=['// Evidence: pr\n'], extra={'reconstruction/a/C.cpp': ['// p\n', 'int c;\n']})
        git(self.root, 'checkout', '--quiet', 'main')
        write(self.root, 'reconstruction/a/C.cpp', ['// m\n', 'int c;\n'])
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'add C')
        git(self.root, 'push', '--quiet', 'origin', 'main')
        git(self.root, 'checkout', '--quiet', 'contrib')
        self.main_commit(header=['// Sibling: main\n'])
        self.assertIsNone(self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertEqual(self.fork_head(), head)

    def test_nothing_is_touched_without_maintainer_edit_access_or_when_the_head_moved(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        self.main_commit(header=['// Sibling: main\n'])
        self.assertIsNone(self.bot(can_modify=False).merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertIsNone(self.bot(head='c' * 40).merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertEqual(self.fork_head(), head)
        self.assertEqual(self.worktrees(), [f'worktree {self.root.resolve().as_posix()}'])

    def test_a_branch_in_the_repository_itself_needs_no_maintainer_edit_flag(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        self.main_commit(header=['// Sibling: main\n'])
        bot = self.bot(can_modify=False)
        inner = bot.gh_json
        bot.gh_json = lambda *a: dict(inner(*a), isCrossRepository=False)
        new = bot.merge_main_into_branch(dict(shared.PR, headRefOid=head))
        self.assertEqual(new, self.fork_head())
        self.assertNotEqual(new, head)

    def test_a_push_that_loses_a_race_leaves_the_authors_new_commit_alone(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        self.main_commit(header=['// Sibling: main\n'])
        bot = self.bot()
        write(self.root, 'docs/late.md', ['late\n'])
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'late')
        git(self.root, 'push', '--quiet', str(self.fork), 'contrib')
        late = self.fork_head()
        self.assertIsNone(bot.merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertEqual(self.fork_head(), late)

    def test_for_the_conflict_path_a_refused_push_is_the_bots_failure(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        self.main_commit(header=['// Sibling: main\n'])
        bot = self.bot()
        write(self.root, 'docs/late.md', ['late\n'])
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'late')
        git(self.root, 'push', '--quiet', str(self.fork), 'contrib')
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        with self.assertRaises(pr_bot.Stop):
            bot.merge_main_into_branch(pr, push_error=True)
        state = pr_bot.State(self.work / 'state', pr['number'], head)
        with mock.patch('sys.stderr'):
            bot.conflicting(pr, state)
        self.assertIs(state.get('conflict_merge_error'), True)
        self.assertNotIn(pr_bot.FIX_DEADLINE_NOTICE, bot.said[-1][0])

    def test_a_head_replaced_meanwhile_gets_no_conflict_notice(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        bot = self.bot()
        bot.merge_main_into_branch = mock.Mock(return_value=None)
        bot.check_head = mock.Mock(side_effect=pr_bot.HeadMoved('moved'))
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        state = pr_bot.State(self.work / 'state', pr['number'], head)
        with self.assertRaises(pr_bot.HeadMoved):
            bot.conflicting(pr, state)
        self.assertEqual(bot.said, [])
        self.assertFalse(state.get('done'))

    def test_a_failure_of_the_merge_step_falls_back_to_the_sticky_comment(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        bot = self.bot()
        bot.merge_main_into_branch = mock.Mock(side_effect=pr_bot.Stop('boom'))
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        with mock.patch('sys.stderr'):
            out = bot.conflicting(pr, pr_bot.State(self.work / 'state', pr['number'], head))
        self.assertEqual(out['blocked'], 'conflict')
        self.assertEqual(len(bot.said), 1)

    def test_dry_run_never_pushes(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        self.main_commit(header=['// Sibling: main\n'])
        bot = self.bot()
        bot.dry_run = True
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        out = bot.conflicting(pr, pr_bot.State(self.work / 'dry', pr['number'], head))
        self.assertEqual(out['blocked'], 'conflict')
        self.assertEqual(self.fork_head(), head)


class Repository:
    """MergeMainTests' repository fixture without its tests."""
    setUp = MergeMainTests.setUp
    pr_commit = MergeMainTests.pr_commit
    main_commit = MergeMainTests.main_commit
    bot = MergeMainTests.bot
    fork_head = MergeMainTests.fork_head


class RecordConflictTests(Repository, unittest.TestCase):
    """Near-miss record files that both sides touched are merged by keeping every attempt."""

    def doc(self, *records):
        return giveup.dump(dict(schema=1, build_id=BUILD, rva='0x3298d0', records=list(records)))

    def commit_record(self, branch, text, message):
        git(self.root, 'checkout', '--quiet', branch)
        write(self.root, RECORD, [text])
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', message)
        if branch == 'main':
            git(self.root, 'push', '--quiet', 'origin', 'main')
        else:
            git(self.root, 'push', '--quiet', str(self.fork), 'contrib')
        return git(self.root, 'rev-parse', 'HEAD')

    def merged_records(self, sha):
        return __import__('json').loads(git(self.root, 'show', f'{sha}:{RECORD}'))['records']

    def test_two_new_records_for_one_function_are_both_kept_main_first(self):
        mine, theirs = record(model='mine'), record(model='main')
        head = self.commit_record('contrib', self.doc(mine), 'pr record')
        self.commit_record('main', self.doc(theirs), 'main record')
        git(self.root, 'checkout', '--quiet', 'contrib')
        sha = self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head))
        self.assertEqual(sha, self.fork_head())
        self.assertEqual(self.merged_records(sha), [theirs, mine])
        self.assertEqual(len(git(self.root, 'rev-list', '--parents', '-n', '1', sha).split()), 3)

    def test_an_edit_of_a_shared_record_keeps_the_shared_one_once(self):
        shared_record = record(model='shared')
        self.commit_record('main', self.doc(shared_record), 'base record')
        git(self.root, 'checkout', '--quiet', '-B', 'contrib', 'main')
        mine = record(model='mine')
        head = self.commit_record('contrib', self.doc(shared_record, mine), 'pr appends')
        theirs = record(model='main')
        self.commit_record('main', self.doc(shared_record, theirs), 'main appends')
        git(self.root, 'checkout', '--quiet', 'contrib')
        sha = self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head))
        self.assertEqual(self.merged_records(sha), [shared_record, theirs, mine])

    def test_a_record_that_main_already_extends_is_not_added_again(self):
        older = record(tried=['one'])
        newer = dict(older, tried=['one', 'two'])
        head = self.commit_record('contrib', self.doc(older), 'pr record')
        self.commit_record('main', self.doc(newer), 'main record')
        git(self.root, 'checkout', '--quiet', 'contrib')
        sha = self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head))
        self.assertEqual(self.merged_records(sha), [newer])

    def test_a_union_over_the_cap_is_refused_and_the_branch_is_left_alone(self):
        many = [record(model=f'm{i}') for i in range(giveup.MAX_RECORDS)]
        head = self.commit_record('contrib', self.doc(record(model='mine')), 'pr record')
        self.commit_record('main', self.doc(*many), 'main records')
        git(self.root, 'checkout', '--quiet', 'contrib')
        self.assertIsNone(self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertEqual(self.fork_head(), head)

    def test_a_record_conflict_beside_an_unsafe_source_conflict_aborts_the_whole_merge(self):
        head = self.pr_commit(header=['// Evidence: pr\n'], body=BODY[:2] + ['int f() { return 2; }\n'],
                              extra={RECORD: [self.doc(record(model='mine'))]})
        git(self.root, 'checkout', '--quiet', 'main')
        write(self.root, RECORD, [self.doc(record(model='main'))])
        git(self.root, 'add', '-A')
        git(self.root, 'commit', '--quiet', '-m', 'main record')
        git(self.root, 'push', '--quiet', 'origin', 'main')
        git(self.root, 'checkout', '--quiet', 'contrib')
        self.main_commit(header=['// Sibling: main\n'], body=BODY[:2] + ['int f() { return 3; }\n'])
        self.assertIsNone(self.bot().merge_main_into_branch(dict(shared.PR, headRefOid=head)))
        self.assertEqual(self.fork_head(), head)


class ConflictFilesTests(Repository, unittest.TestCase):
    def test_the_sticky_names_the_conflicting_unit(self):
        head = self.pr_commit(header=['// Evidence: pr\n'], body=BODY[:2] + ['int f() { return 2; }\n'])
        self.main_commit(header=['// Sibling: main\n'], body=BODY[:2] + ['int f() { return 3; }\n'])
        bot = self.bot()
        pr = dict(shared.PR, headRefOid=head, mergeable='CONFLICTING')
        self.assertEqual(bot.conflict_files(pr), [UNIT])
        state = pr_bot.State(self.work / 'state', pr['number'], head)
        bot.conflicting(pr, state)
        self.assertEqual(len(bot.said), 1)
        self.assertIn(f'{pr_bot.CONFLICT_FILES_LINE} `{UNIT}`.', bot.said[0][0])
        self.assertEqual(state.get('conflict_logic'), pr_bot.CONFLICT_LOGIC)

    def test_a_clean_merge_or_a_missing_head_lists_nothing(self):
        head = self.pr_commit(header=['// Evidence: pr\n'])
        self.main_commit(body=BODY + ['int g() { return 2; }\n'])
        bot = self.bot()
        self.assertEqual(bot.conflict_files(dict(shared.PR, headRefOid=head)), [])
        self.assertEqual(bot.conflict_files(dict(shared.PR, headRefOid='e' * 40)), [])


class AfterTheBotsMergeTests(unittest.TestCase):
    """The merge changes the head, so the next tick processes it like any push and records what its text outdated."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)

    def test_the_new_head_is_reviewed_and_its_stale_companion_is_recorded_again(self):
        bot = shared.FakeBot(self.work, review=shared.WITH_COMPANION,
                             h1={0x10: 'pass', 0x20: 'pass', 0x30: 'pass'}, h2={0x10: 'pass', 0x20: 'pass', 0x30: 'pass'})
        bot.merge_main_into_branch = lambda pr, **_: 'd' * 40
        out = bot.process(dict(shared.PR, mergeable='CONFLICTING'))
        self.assertEqual((out['blocked'], out['main_merged']), (None, 'd' * 40))
        self.assertEqual((bot.seen('review'), bot.seen('record'), bot.seen('gh', 'pr', 'comment')), ([], [], []))

        bot.extra = {'reconstruction/a/B.cpp': [0x30]}
        # A merge commit takes the GitHub squash after a successful record rehearsal.
        with mock.patch.object(bot, 'land_with_records', return_value=False) as land:
            out = bot.process(dict(shared.PR, headRefOid='d' * 40, mergeable='UNKNOWN'))
        self.assertEqual(land.call_args.args[2], [0x10, 0x20, 0x30])
        self.assertEqual(out['verdicts'], {'0x10': 'matched', '0x20': 'matched', '0x30': 'matched'})
        self.assertEqual(bot.seen('record'), [['record', [0x10, 0x20, 0x30]]])


if __name__ == '__main__':
    unittest.main()
