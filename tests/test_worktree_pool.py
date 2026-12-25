"""The warm worktree pool leases, resets and refuses unsafe releases on a synthetic repository."""
from concurrent.futures import ThreadPoolExecutor
import contextlib
import io
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import worktree_pool as wp
from repo_fixture import CAN_SYMLINK


def git(cwd, *args):
    proc = subprocess.run(['git', *args], cwd=cwd, capture_output=True, text=True)
    if proc.returncode:
        raise AssertionError(f'git {args} failed: {proc.stderr}')
    return proc.stdout.strip()


class WorktreePool(unittest.TestCase):
    def setUp(self):
        if not CAN_SYMLINK:
            self.skipTest('needs the symlink privilege')
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        base = Path(tmp.name).resolve()
        self.origin = base / 'origin.git'
        git(base, 'init', '--quiet', '--bare', '--initial-branch=main', str(self.origin))
        self.repo = base / 'repo'
        git(base, 'clone', '--quiet', str(self.origin), str(self.repo))
        git(self.repo, 'config', 'user.name', 'Synthetic')
        git(self.repo, 'config', 'user.email', 'synthetic@example.invalid')
        git(self.repo, 'checkout', '--quiet', '-b', 'main')
        self.write('.gitignore', '.local/\n')
        self.write('tools/worker.py', '# tool\n')
        self.write('site/index.html', '<p>generated</p>')
        self.write('reconstruction/unmapped/static/S.cpp', '// generated\n')
        self.write('reconstruction/unmapped/support/H.h', '// header\n')
        self.write('reconstruction/unit/U.cpp', '// unit\n')
        self.commit('base')
        git(self.repo, 'push', '--quiet', '-u', 'origin', 'main')
        (self.repo / '.local/sources').mkdir(parents=True)
        (self.repo / '.local/sources/marker.txt').write_text('private input\n')
        (self.repo / '.local/contrib/wineprefix').mkdir(parents=True)
        (self.repo / '.local/contrib/wineprefix/system.reg').write_text('canonical prefix\n')
        self.root = base / 'pool'
        self.pool = wp.Pool(self.repo, self.root)

    def write(self, rel, text, repo=None):
        path = (repo or self.repo) / rel
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)

    def commit(self, message, repo=None):
        git(repo or self.repo, 'add', '-A')
        git(repo or self.repo, 'commit', '--quiet', '-m', message)

    def advance_origin(self, rel, text):
        """A new commit on origin/main that this checkout has not fetched."""
        other = self.repo.parent / 'other'
        if not other.exists():
            git(self.repo.parent, 'clone', '--quiet', str(self.origin), str(other))
            git(other, 'config', 'user.name', 'Synthetic')
            git(other, 'config', 'user.email', 'synthetic@example.invalid')
        git(other, 'pull', '--quiet', 'origin', 'main')
        self.write(rel, text, other)
        self.commit('advance', other)
        git(other, 'push', '--quiet', 'origin', 'main')
        return git(other, 'rev-parse', 'HEAD')

    def cli(self, *args):
        stdout, stderr = io.StringIO(), io.StringIO()
        with contextlib.redirect_stdout(stdout), contextlib.redirect_stderr(stderr):
            code = wp.main(['--repo', str(self.repo), '--root', str(self.root), *args])
        return code, stdout.getvalue(), stderr.getvalue()

    def test_fill_makes_sparse_kit_linked_idle_trees(self):
        code, text, err = self.cli('fill', '--size', '2')
        self.assertEqual(code, 0, err)
        self.assertEqual(json.loads(text)['idle'], 2)
        rows = self.pool.status()
        self.assertEqual([r['state'] for r in rows], ['idle', 'idle'])
        tree = Path(rows[0]['path'])
        self.assertTrue((tree / 'reconstruction/unit/U.cpp').is_file())
        self.assertTrue((tree / 'reconstruction/unmapped/support/H.h').is_file())
        self.assertFalse((tree / 'site').exists())
        self.assertFalse((tree / 'reconstruction/unmapped/static').exists())
        self.assertTrue((tree / '.local/sources').is_symlink())
        self.assertEqual(self.cli('fill', '--size', '2')[0], 0)
        self.assertEqual(len(self.pool.status()), 2)

    def test_every_tree_shares_the_canonical_prefix_and_keeps_it_after_release(self):
        self.pool.fill(1)
        shared = (self.repo / '.local/contrib/wineprefix').resolve()
        tree = Path(self.pool.acquire('wine')['path'])
        prefix = tree / '.local/contrib/wineprefix'
        self.assertTrue(prefix.is_symlink())
        self.assertEqual(prefix.resolve(), shared)
        self.pool.release(tree, evidence=self.root / 'ev-wine')
        self.assertTrue(prefix.is_symlink())
        self.assertEqual((shared / 'system.reg').read_text(), 'canonical prefix\n')
        self.assertFalse((self.root / 'ev-wine').exists(), 'links are never archived as output')

    def test_acquire_leases_on_a_new_branch_at_fetched_origin_main(self):
        self.pool.fill(1)
        new_sha = self.advance_origin('reconstruction/fresh/F.cpp', '// added after fill\n')
        result = self.pool.acquire('feature-a', max_age=0)
        tree = Path(result['path'])
        self.assertEqual(result['base_sha'], new_sha)
        self.assertTrue(result['fetched'])
        self.assertEqual(result['moved'], 'checkout')
        self.assertFalse(result['fallback_created'])
        self.assertEqual(git(tree, 'branch', '--show-current'), 'feature-a')
        self.assertTrue((tree / 'reconstruction/fresh/F.cpp').is_file(), 'new directories join the cone')
        self.assertEqual(self.pool.status()[0]['state'], 'leased')
        self.assertEqual(self.pool.status()[0]['owner'], 'feature-a')

    def test_refresh_moves_idle_trees_so_acquire_is_a_ref_update(self):
        self.pool.fill(2)
        new_sha = self.advance_origin('reconstruction/fresh/F.cpp', '// after fill\n')
        busy = Path(self.pool.acquire('busy', max_age=0)['path'])
        newer = self.advance_origin('docs/more.md', 'more\n')
        self.assertEqual(self.pool.refresh(), ['pool-002'])
        self.assertEqual(git(busy, 'rev-parse', 'origin/main'), newer)
        self.assertEqual(git(busy, 'rev-parse', 'HEAD'), new_sha, 'a leased tree is never moved')
        result = self.pool.acquire('quick')
        self.assertEqual(result['moved'], 'ref-only')
        self.assertEqual(result['base_sha'], newer)
        tree = Path(result['path'])
        self.assertTrue((tree / 'docs/more.md').is_file() and (tree / 'reconstruction/fresh/F.cpp').is_file())
        self.assertEqual(git(tree, 'status', '--porcelain'), '')
        self.assertEqual(subprocess.run(['git', 'config', '--get', 'branch.quick.merge'], cwd=tree).returncode, 1,
                         'a leased branch has no upstream to push to by accident')
        self.assertEqual(self.pool.refresh(), [])

    def test_refresh_warms_the_claim_index_from_an_idle_tree(self):
        self.pool.fill(2)
        busy = Path(self.pool.acquire('busy')['path'])
        self.write('reconstruction/unit/U.cpp', '// 0x42 Unit::Go\n', repo=self.repo)
        self.commit('claim')
        git(self.repo, 'push', '--quiet', 'origin', 'main')
        self.pool.refresh(max_age=0)
        stored = self.repo / '.local/contrib/claim-index/claims-by-blob.json'
        self.assertTrue(stored.is_file(), 'the shared store of the main checkout holds the index')
        self.assertIn([66], json.loads(stored.read_text())['blobs'].values())
        self.assertEqual(git(busy, 'status', '--porcelain'), '', 'a leased tree is not used for warming')

    def test_second_acquire_does_not_fetch_again_within_the_stale_window(self):
        self.pool.fill(2)
        self.assertTrue(self.pool.acquire('one', max_age=0)['fetched'])
        self.assertFalse(self.pool.acquire('two')['fetched'])
        self.assertTrue(self.pool.acquire('three', max_age=0)['fetched'])

    def test_empty_pool_falls_back_to_creating_a_tree(self):
        result = self.pool.acquire('lonely')
        self.assertTrue(result['fallback_created'])
        self.assertEqual(git(Path(result['path']), 'branch', '--show-current'), 'lonely')

    def test_acquire_refuses_existing_branch_and_keeps_the_tree_idle(self):
        self.pool.fill(1)
        git(self.repo, 'branch', 'taken')
        with self.assertRaisesRegex(wp.PoolError, 'already exists'):
            self.pool.acquire('taken')
        self.assertEqual(self.pool.status()[0]['state'], 'idle')

    def test_concurrent_acquires_lease_distinct_trees(self):
        self.pool.fill(4)
        with ThreadPoolExecutor(4) as workers:
            results = list(workers.map(lambda n: self.pool.acquire(f'agent-{n}'), range(4)))
        self.assertEqual(len({r['path'] for r in results}), 4)
        self.assertFalse(any(r['fallback_created'] for r in results))
        self.assertEqual({r['state'] for r in self.pool.status()}, {'leased'})

    def test_release_refuses_tracked_edits(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('dirty')['path'])
        (tree / 'tools/worker.py').write_text('# edited\n')
        with self.assertRaisesRegex(wp.PoolError, 'tracked file'):
            self.pool.release(tree)
        self.assertEqual(self.pool.status()[0]['state'], 'leased')
        self.assertEqual((tree / 'tools/worker.py').read_text(), '# edited\n')

    def test_release_refuses_unpushed_commits_and_force_keeps_a_bundle(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('local-only')['path'])
        self.write('reconstruction/unit/V.cpp', '// new unit\n', tree)
        self.commit('local work', tree)
        with self.assertRaisesRegex(wp.PoolError, 'on no remote branch'):
            self.pool.release(tree)
        evidence = self.root / 'ev'
        result = self.pool.release(tree, evidence=evidence, force=True)
        self.assertTrue((evidence / 'unpushed.bundle').is_file())
        self.assertEqual(result['bundle'], str(evidence / 'unpushed.bundle'))
        self.assertEqual(git(self.repo, 'bundle', 'list-heads', str(evidence / 'unpushed.bundle')).count('\n'), 1)
        self.assertEqual(self.pool.status()[0]['state'], 'idle')

    def test_release_archives_output_resets_and_deletes_the_pushed_branch(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('done')['path'])
        self.write('reconstruction/unit/W.cpp', '// pushed\n', tree)
        self.commit('pushed work', tree)
        git(tree, 'push', '--quiet', '-u', 'origin', 'done')
        self.write('.local/contrib/tasks/t1/diag.json', '{"attempt": 1}', tree)
        self.write('drafts/scratch.txt', 'untracked note\n', tree)
        self.write('tools/scratch.py', '# untracked\n', tree)
        evidence = self.root / 'evidence-out'
        result = self.pool.release(tree, evidence=evidence)
        self.assertEqual(result['branches_deleted'], ['done'])
        self.assertEqual((evidence / '.local/contrib/tasks/t1/diag.json').read_text(), '{"attempt": 1}')
        self.assertEqual((evidence / 'tools/scratch.py').read_text(), '# untracked\n')
        self.assertEqual((evidence / 'drafts/scratch.txt').read_text(), 'untracked note\n')
        self.assertEqual(git(tree, 'branch', '--show-current'), '')
        self.assertEqual(git(tree, 'rev-parse', 'HEAD'), git(tree, 'rev-parse', 'origin/main'))
        self.assertFalse((tree / '.local/contrib/tasks/t1').exists())
        self.assertFalse((tree / 'tools/scratch.py').exists())
        self.assertFalse((tree / 'reconstruction/unit/W.cpp').exists())
        self.assertEqual(git(self.repo, 'branch', '--list', 'done'), '')
        self.assertTrue((tree / '.local/sources').is_symlink())
        self.assertEqual((self.repo / '.local/sources/marker.txt').read_text(), 'private input\n')
        self.assertEqual(git(tree, 'status', '--porcelain'), '')
        self.assertEqual(self.pool.status()[0]['state'], 'idle')
        self.assertEqual(self.pool.release(tree)['already_idle'], True)

    def test_release_keeps_an_unpushed_but_merged_branch_deletable(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('merged')['path'])
        self.advance_origin('docs/note.md', 'note\n')
        git(tree, 'fetch', '--quiet', 'origin')
        git(tree, 'merge', '--quiet', 'origin/main')
        result = self.pool.release(tree, evidence=self.root / 'ev2')
        self.assertEqual(result['branches_deleted'], ['merged'])

    def test_branch_switched_inside_the_lease_is_deleted_too(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('lease-branch')['path'])
        git(tree, 'switch', '-c', 'contrib/started')
        result = self.pool.release(tree, evidence=self.root / 'ev3')
        self.assertEqual(result['branches_deleted'], ['lease-branch', 'contrib/started'])
        self.assertEqual(git(self.repo, 'branch', '--list', 'contrib/*'), '')

    def test_a_branch_that_existed_before_the_lease_survives_release(self):
        git(self.repo, 'branch', 'contrib/inventorychanges')
        self.pool.fill(1)
        tree = Path(self.pool.acquire('draft/b03')['path'])
        git(tree, 'switch', '--quiet', 'contrib/inventorychanges')
        result = self.pool.release(tree, evidence=self.root / 'ev4')
        self.assertEqual(result['branches_deleted'], ['draft/b03'])
        self.assertEqual(git(self.repo, 'branch', '--list', 'contrib/inventorychanges').strip(),
                         'contrib/inventorychanges')

    def test_a_branch_created_in_another_tree_is_not_the_leases(self):
        self.pool.fill(2)
        first = Path(self.pool.acquire('first')['path'])
        second = Path(self.pool.acquire('second')['path'])
        git(second, 'switch', '--quiet', '-c', 'contrib/theirs')
        self.pool.release(first, evidence=self.root / 'ev5')
        self.assertEqual(git(self.repo, 'branch', '--list', '--format=%(refname:short)', 'contrib/theirs'), 'contrib/theirs')

    def test_a_branch_created_in_the_lease_with_unpushed_work_is_kept_even_when_forced(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('lease-own')['path'])
        git(tree, 'switch', '--quiet', '-c', 'contrib/wip')
        self.write('reconstruction/unit/X.cpp', '// wip\n', tree)
        self.commit('wip', tree)
        git(tree, 'switch', '--quiet', 'lease-own')
        result = self.pool.release(tree, evidence=self.root / 'ev6', force=True)
        self.assertEqual(result['branches_deleted'], ['lease-own'])
        self.assertEqual(result['branches_kept'], ['contrib/wip'])
        self.assertEqual(git(self.repo, 'branch', '--list', 'contrib/wip').strip(), 'contrib/wip')

    def test_a_lease_without_a_branch_snapshot_deletes_only_its_own_branch(self):
        self.pool.fill(1)
        tree = Path(self.pool.acquire('old-lease')['path'])
        git(tree, 'switch', '--quiet', '-c', 'contrib/side')
        with self.pool.update() as state:
            for entry in state['trees'].values():
                entry.pop('branches_before', None)
        result = self.pool.release(tree, evidence=self.root / 'ev7')
        self.assertEqual(result['branches_deleted'], ['old-lease'])
        self.assertEqual(result['branches_kept'], [])
        self.assertEqual(git(self.repo, 'branch', '--list', 'contrib/side').strip(), 'contrib/side')

    def test_only_pool_trees_are_touched(self):
        outside = self.repo.parent / 'unrelated'
        git(self.repo, 'worktree', 'add', '--quiet', '--detach', str(outside))
        (outside / 'keep.txt').write_text('mine\n')
        self.pool.fill(1)
        with self.assertRaisesRegex(wp.PoolError, 'not a worktree created by this pool'):
            self.pool.release(outside)
        self.assertEqual(self.pool.drain(), ['pool-001'])
        self.assertEqual((outside / 'keep.txt').read_text(), 'mine\n')

    def test_leased_trees_survive_drain_and_stale_creating_entries_are_swept(self):
        self.pool.fill(2)
        leased = Path(self.pool.acquire('busy')['path'])
        self.assertEqual(self.pool.drain(), ['pool-002'])
        self.assertTrue(leased.is_dir())
        with self.pool.update() as state:
            state['trees']['pool-009'] = {'path': str(self.root / 'trees/pool-009'), 'state': 'creating', 'since': 0}
        self.pool.fill(1)
        self.assertNotIn('pool-009', self.pool.load()['trees'])


if __name__ == '__main__':
    unittest.main()
