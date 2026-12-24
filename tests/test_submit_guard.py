"""Exercise contributor publication with synthetic tasks, fake git and fake GitHub only."""
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import Mock, patch
from urllib.parse import parse_qs

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import contrib  # noqa: E402

STALE_TOOLS = contrib.stale_tools  # setUp patches it out; the tools/ tests put the real one back


class SubmitGuardTests(unittest.TestCase):
    def setUp(self):
        self.repo = Path(self.enterContext(tempfile.TemporaryDirectory()))
        self.branch = 'work/a+b'
        self.calls = []
        self.failure = False
        self.tree = 'new'
        self.committed_tree = 'new'
        self.committed = None
        self.upstream_tools = 'old'  # the fake git answers rev-parse HEAD:tools with 'old': tools are current
        self.tools_edited = False
        self.pr = {'number': 42, 'state': 'open', 'user': {'login': 'me'}, 'title': 'old',
                   'body': contrib.submission_body('| `0x1` | old |'),
                   'head': {'ref': self.branch, 'repo': {'full_name': 'me/fork'}, 'sha': 'old'},
                   'base': {'ref': 'main', 'repo': {'full_name': contrib.UPSTREAM}}}
        self.rows = [self.pr]
        self.gh = Mock(repo=contrib.UPSTREAM)
        self.gh.gh.return_value = 'gh'
        self.gh.user.return_value = 'me'
        self.gh.open_items.return_value = self.old_claims()
        self.gh.api.side_effect = self.api
        self.ctx = contrib.Ctx(repo=self.repo, runner=self.run_cmd, private=self.repo / 'private',
                               github=self.gh, env={}, as_json=True)
        for tag in ('1', '2'):
            unit = f'reconstruction/test/Toy{tag}.cpp'
            (self.repo / unit).parent.mkdir(parents=True, exist_ok=True)
            (self.repo / unit).write_text('// toy')
            directory = self.ctx.private / 'tasks' / f'toy-{tag}'
            directory.mkdir(parents=True)
            (directory / 'task.json').write_text(json.dumps({
                'compiled': unit, 'contrib': {'unit': [unit]}, 'functions': [{'rva': '0x' + tag}]}))
        template = self.repo / '.github/PULL_REQUEST_TEMPLATE/function.md'
        template.parent.mkdir(parents=True)
        template.write_text('{{functions_table}}\n{{report_json}}')
        self.enterContext(patch('contrib.target_manifest', return_value={'build_id': 'synthetic-build'}))  # PR claim block
        self.enterContext(patch('contrib.note_reminders', return_value=[]))
        self.enterContext(patch('contrib.pending_notes', return_value=[]))
        self.enterContext(patch('contrib_validation.project_reconfirmation', return_value=[]))
        self.gate = self.enterContext(patch('contrib.intake_problems', return_value=[]))
        self.tasks = self.enterContext(patch('contrib.submit_task_blockers', side_effect=self.summary))
        self.stale = self.enterContext(patch('contrib.stale_tools', return_value=''))

    @staticmethod
    def old_claims():
        old = (datetime.now(timezone.utc) - timedelta(hours=5)).isoformat().replace('+00:00', 'Z')
        return {rva: [{'number': 7, 'title': 'claim: synthetic-build', 'url': 'https://github.com/x/y/issues/7',
                       'author': 'me', 'assignees': ['me'], 'created_at': old, 'updated_at': old,
                       'pull_request': False}] for rva in (0x1, 0x2)}

    def api(self, path):
        if path == 'user':
            return {'login': 'Me'}
        if path == f'repos/{contrib.UPSTREAM}/git/trees/main':
            return {'tree': [{'path': 'tools', 'type': 'tree', 'sha': self.upstream_tools}]}
        route, query = path.split('?')
        self.assertEqual(route, f'repos/{contrib.UPSTREAM}/pulls')
        self.assertEqual(parse_qs(query)['head'], ['me:' + self.branch])
        self.assertEqual(parse_qs(query)['state'], ['open'])
        return self.rows

    def summary(self, ctx, directory, task):
        row = dict(task['functions'][0], name=directory.name, result='pass', reason='ok', coverage=1,
                   target_size=1, candidate_size=1, code_section_sha256='aa' * 32)
        return [], dict(unit=task['compiled'], source_revision='s', recipe='r', recipe_sha256='h',
                        compiler='pinned', image_sha256_pinned=True, comparator='c', contract_version=1,
                        functions=[row])

    def run_cmd(self, cmd, **kw):
        self.calls.append(cmd)
        if cmd[:2] == ['gh', 'pr']:
            self.upload = kw.get('input', b'').decode()
            return subprocess.CompletedProcess(cmd, int(self.failure), 'https://example.invalid/pr/42', '')
        self.assertEqual(cmd[0], 'git')
        if cmd[1] == 'remote':
            url = 'https://github.com/me/fork.git'
            return subprocess.CompletedProcess(cmd, 0, f'fork {url} (push)' if cmd[2] == '-v' else url, '')
        if self.committed is not None:
            if cmd[1] == 'status':
                return subprocess.CompletedProcess(cmd, 0, '', '')
            if cmd[1:3] == ['diff', '--name-status'] and any('...' in arg for arg in cmd):
                rows = ''.join(f'A\0{path}\0' for path in self.committed)
                return subprocess.CompletedProcess(cmd, 0, rows, '')
            if cmd[1:3] == ['rev-parse', '--verify'] and cmd[-1] == 'missing':
                return subprocess.CompletedProcess(cmd, 1, '', '')
        if cmd[1:] == ['diff', '--quiet', 'HEAD', '--', 'tools']:
            return subprocess.CompletedProcess(cmd, int(self.tools_edited), '', '')
        if cmd[1:] == ['rev-parse', 'old^{tree}']:
            return subprocess.CompletedProcess(cmd, 0, 'old' if self.committed else self.committed_tree, '')
        if cmd[1:3] == ['rev-parse', '--short=12']:
            return subprocess.CompletedProcess(cmd, 0, '0123456789ab', '')
        value = {'symbolic-ref': ('refs/heads/' + self.branch if self.branch else ''),
                 'config': 'test', 'write-tree': self.tree, 'rev-parse': 'old',
                 'status': '?? reconstruction/test/Toy1.cpp\n?? reconstruction/test/Toy2.cpp'}
        return subprocess.CompletedProcess(cmd, 0, value.get(cmd[1], ''), '')

    def submit(self, *args):
        return contrib.cmd_submit(self.ctx, contrib.parser().parse_args(['submit', *args]))

    def writes(self):
        return [cmd for cmd in self.calls if cmd[1] in ('push', 'add', 'commit', 'pr', 'write-tree')]

    def test_default_and_detached_heads_stop_before_task_or_publication(self):
        for self.branch in ('main', 'MASTER', 'master', ''):
            for flags in ([], ['--dry-run'], ['--notes-only']):
                with self.subTest(branch=self.branch, flags=flags), self.assertRaisesRegex(contrib.Stop, 'feature branch'):
                    self.submit(*flags)
        self.tasks.assert_not_called()
        self.gh.api.assert_not_called()
        self.assertFalse(self.writes())

    def test_explicit_override_is_for_forks_only_and_never_detached(self):
        self.branch = 'main'
        self.rows = []
        self.assertEqual(self.submit('--internal-allow-default-branch', '--dry-run', 'toy-1')[0], contrib.OK)
        self.gh.api.side_effect = None
        self.gh.api.return_value = {'permissions': {'push': True}}
        with patch('contrib.git', side_effect=['https://github.com/me/fork', 'https://github.com/me/fork',
                                               'refs/heads/main']), self.assertRaisesRegex(contrib.Stop, 'feature branch'):
            self.gh.repo = 'me/fork'
            contrib.submit_remote(self.ctx, 'fork')
        self.branch = ''
        with self.assertRaisesRegex(contrib.Stop, 'feature branch'):
            self.submit('--internal-allow-default-branch', '--dry-run', 'toy-1')

    def test_dry_runs_render_both_units_and_never_write_git_or_github(self):
        for flags in (['--task', 'toy-1', '--task', 'toy-2', '--task', 'toy-1'], ['--all-dirty'], ['toy-1', 'toy-2']):
            code, data, _ = self.submit('--dry-run', *flags)
            self.assertEqual((code, data['pr_action'], data['pr_number']), (0, 'edit', 42))
            self.assertIn('gh pr edit 42 ', data['plan'][-1])
            body = Path(data['body_file']).read_text()
            reports = json.loads(body[body.index('['):body.rindex(']') + 1])
            self.assertEqual([r['functions'][0]['rva'] for r in reports], ['0x1', '0x2'])
            self.assertEqual(data['title'], 'Reconstruct 2 functions')  # addresses go in the body (#3065)
            self.assertIn('synthetic-build\n0x1\n0x2\n```', body)  # the claim block names both
            self.assertFalse(self.writes())

    def test_task_selection_conflicts(self):
        for option in ('--all-dirty', '--notes-only'):
            with self.assertRaises(contrib.Stop):
                self.submit(option, '--task', 'toy-1')
        self.assertFalse(self.writes())

    def test_committed_new_pr_keeps_the_reviewed_head_and_runs_both_gates(self):
        self.rows = []
        self.tree = 'old'
        self.committed = ['reconstruction/test/Toy1.cpp', 'reconstruction/test/Toy2.cpp']
        args = ['--task', 'toy-1', '--task', 'toy-2']
        code, data, _ = self.submit('--dry-run', *args)
        self.assertEqual((code, data['pr_action']), (0, 'create'))
        self.assertFalse(any(c.startswith(('git add ', 'git commit ')) for c in data['plan']))
        self.assertTrue(any('preflight --staged' in c for c in data['plan']))
        self.assertFalse(self.writes())
        self.gate.reset_mock()
        self.assertEqual(self.submit(*args)[0], 0)
        self.assertEqual(self.gate.call_count, 2)
        self.assertEqual(self.gate.call_args.kwargs['head'], 'old')
        self.assertFalse(any(c[1] in ('add', 'commit') for c in self.calls))
        self.assertEqual(self.writes()[-1][:3], ['gh', 'pr', 'create'])

    def test_clean_submission_needs_a_real_base_and_matching_tasks(self):
        self.rows = []
        self.tree = 'old'
        first, second = 'reconstruction/test/Toy1.cpp', 'reconstruction/test/Toy2.cpp'
        for paths, flags in (([], []), ([second], []), ([first, second], []), ([first], ['--task', 'toy-2']),
                             ([first], ['--base', 'missing']), ([first], ['--base', 'HEAD'])):
            self.committed = paths
            for mode in ([], ['--dry-run']):
                with self.subTest(paths=paths, flags=flags, mode=mode), self.assertRaises(contrib.Stop):
                    self.submit('--task', 'toy-1', *flags, *mode)
                self.assertFalse(self.writes())

    def test_clean_submission_blocks_index_drift_and_staged_gate_failures(self):
        self.rows = []
        self.committed = ['reconstruction/test/Toy1.cpp']
        with self.assertRaisesRegex(contrib.Stop, 'changed during preflight'):
            self.submit('toy-1')
        self.tree = 'old'
        self.gate.side_effect = [[], ['blocked']]
        with self.assertRaisesRegex(contrib.Stop, 'staged submission preflight failed'):
            self.submit('toy-1')
        self.assertFalse(any(c[0] == 'gh' or c[1] in ('commit', 'add') or c[1] == 'push' and '--dry-run' not in c
                             for c in self.calls))

    def test_existing_pr_updates_even_when_already_committed(self):
        self.committed = ['reconstruction/test/Toy1.cpp']
        self.tree = 'old'
        code, data, _ = self.submit('--task', 'toy-1')
        self.assertEqual((code, data['pr_action']), (0, 'edit'))
        self.assertEqual(self.writes()[-1], ['gh', 'pr', 'edit', '42', '--repo', contrib.UPSTREAM,
                                            '--title', data['title'], '--body-file', '-'])
        pushes = [cmd for cmd in self.calls if cmd[1] == 'push']
        self.assertEqual([cmd[-1] for cmd in pushes], ['HEAD:refs/heads/work/a+b', 'old:refs/heads/work/a+b'])
        self.assertNotIn('commit', [cmd[1] for cmd in self.calls])
        self.assertEqual(self.gate.call_count, 2)

    def test_new_pr_uses_fork_owner_and_branch(self):
        self.rows = []
        self.submit('toy-1')
        self.assertEqual(self.writes()[-1][:5], ['gh', 'pr', 'create', '--head', 'me:' + self.branch])

    def test_no_update_for_other_author_repository_branch_base_or_ambiguous_lookup(self):
        for self.rows in ([dict(self.pr, user={'login': 'other'})], [dict(self.pr, state='closed')],
                          [dict(self.pr, head=dict(self.pr['head'], ref='other'))],
                          [dict(self.pr, head=dict(self.pr['head'], repo={'full_name': 'me/other'}))],
                          [dict(self.pr, head=dict(self.pr['head'], repo={'full_name': 'other/fork'}))],
                          [dict(self.pr, base=dict(self.pr['base'], ref='other'))],
                          [dict(self.pr, base=dict(self.pr['base'], repo={'full_name': 'other/project'}))],
                          [self.pr, self.pr], [{}]):
            with self.subTest(rows=self.rows), self.assertRaises(contrib.Stop):
                self.submit('toy-1')
            self.assertFalse(self.writes())

    def test_manual_text_and_checklist_preserved_without_promoting_fenced_examples(self):
        prefix = 'Intro\n\n```\nCloses #1\n```\n\nCloses #4\nFixes #6.\n'
        suffix = '\n## Checklist\n- [x] Reviewed\n\nCustom text\n'
        self.pr['body'] = prefix + self.pr['body'] + suffix
        _, data, _ = self.submit('toy-1')
        self.assertEqual(self.upload, prefix + Path(data['body_file']).read_text() + suffix)
        self.assertEqual(self.upload.count('Closes #1'), 1)
        self.assertIn('toy-1', self.upload)

    def test_edited_or_ambiguous_template_aborts(self):
        block = self.pr['body']
        for body in ('Free text', block + block, block.replace('old', 'edited')):
            self.pr['body'] = body
            with self.subTest(body=body), self.assertRaises(contrib.Stop):
                self.submit('toy-1')
            self.assertFalse(self.writes())

    def test_migrate_original_function_template_conservatively(self):
        template = Path('.github/PULL_REQUEST_TEMPLATE/function.md')
        text = (Path(__file__).resolve().parents[1] / template).read_text(encoding='utf-8')
        (self.repo / template).write_text(text, encoding='utf-8')
        _, data, _ = self.submit('--dry-run', 'toy-1')
        draft = Path(data['body_file']).read_text()
        old = draft.split('\n', 1)[1].replace('\n<!-- sr:end -->\n', '').replace('[ ]', '[x]')
        # A description from before the markers also predates the claim block (#3065).
        claim_block = re.compile(r'## Functions this pull request holds\n\n(?:Claims?: [^\n]+\n\n)?```text\n[^`]*```\n\n')
        self.assertRegex(old, claim_block)
        old = claim_block.sub('', old)
        self.pr['body'] = 'Closes #8\n\n' + old + '\nTail'
        self.submit('toy-1', 'toy-2')
        self.assertTrue(self.upload.startswith('Closes #8\n\n'))
        self.assertTrue(self.upload.endswith('\nTail'))
        self.assertIn('- [x]', self.upload)
        self.assertIn('toy-2', self.upload)
        self.assertIn('synthetic-build\n0x1\n0x2\n```', self.upload)  # the update adds the claim block

    def test_dry_run_next_keeps_selectors_and_options(self):
        flags = ['--dry-run', '--base', 'up/main', '--drafted-by', 'Test Agent', '--ack-collision']
        for selectors in (['--task', 'toy-1', '--task', 'toy-2'], ['--all-dirty'], ['toy-1', 'toy-2']):
            _, _, nxt = self.submit(*selectors, *flags)
            for value in [*selectors, *flags[1:]]:
                self.assertIn(value, nxt)
            self.assertNotIn('--dry-run', nxt)

    def test_recheck_refuses_races_after_push_without_creating_another_pr(self):
        for changed in ([], [dict(self.pr, number=43)], [dict(self.pr, title='edited')],
                        [dict(self.pr, body='manual edit')], [dict(self.pr, head=dict(self.pr['head'], sha='other'))],
                        [dict(self.pr, user={'login': 'other'})], contrib.Offline('unavailable')):
            self.gh.api.side_effect = [[self.pr], {'login': 'me'}, changed, {'login': 'me'}]
            with self.subTest(change=changed), self.assertRaisesRegex(contrib.Stop, 'branch pushed, but PR #42'):
                self.submit('toy-1')
            self.assertFalse(any(c[0] == 'gh' for c in self.calls))

    def test_recheck_waits_while_github_still_reports_the_pre_push_head(self):
        before = dict(self.pr, head=dict(self.pr['head'], sha='stale'))  # the fake push makes HEAD 'old'
        self.gh.api.side_effect = [[before], {'login': 'me'}, [before], {'login': 'me'}, [self.pr], {'login': 'me'}]
        with patch('contrib.time.sleep') as sleep:
            self.assertEqual(self.submit('toy-1')[0], contrib.OK)
        sleep.assert_called_once_with(contrib.HEAD_SETTLE_SECONDS)
        self.assertTrue(any(c[:3] == ['gh', 'pr', 'edit'] for c in self.calls))

    def test_recheck_stops_when_the_head_never_moves(self):
        before = dict(self.pr, head=dict(self.pr['head'], sha='stale'))
        self.gh.api.side_effect = [[before], {'login': 'me'}] + [[before], {'login': 'me'}] * contrib.HEAD_SETTLE_ATTEMPTS
        with patch('contrib.time.sleep') as sleep, self.assertRaisesRegex(contrib.Stop, 'branch pushed, but PR #42'):
            self.submit('toy-1')
        self.assertEqual(sleep.call_count, contrib.HEAD_SETTLE_ATTEMPTS - 1)
        self.assertFalse(any(c[0] == 'gh' for c in self.calls))

    def test_branch_drift_stops_before_staging(self):
        with patch('contrib.submit_branch', side_effect=[self.branch, 'other']), \
                self.assertRaisesRegex(contrib.Stop, 'branch changed'):
            self.submit('toy-1')
        self.assertEqual([cmd[1] for cmd in self.writes()], ['push'])
        self.assertIn('--dry-run', self.writes()[0])

    def test_drift_after_commit_stops_before_live_push(self):
        for branch, tree in ((self.branch, 'changed'), ('other', self.tree)):
            self.committed_tree = tree
            self.calls.clear()
            with self.subTest(branch=branch, tree=tree), \
                    patch('contrib.submit_branch', side_effect=[self.branch] * 3 + [branch]), \
                    self.assertRaisesRegex(contrib.Stop, 'changed after preflight'):
                self.submit('toy-1')
            self.assertTrue(any(c[1] == 'commit' for c in self.calls))
            self.assertFalse(any(c[0] == 'gh' or c[1] == 'push' and '--dry-run' not in c for c in self.calls))

    def test_bulk_paths_stage_and_commit_past_the_windows_command_line_limit(self):
        repo = Path(self.enterContext(tempfile.TemporaryDirectory()))

        def git(*args):
            return subprocess.run(['git', *args], cwd=repo, check=True, capture_output=True, text=True).stdout

        git('init', '-q')
        git('config', 'user.name', 'Fixture')
        git('config', 'user.email', 'fixture@example.test')
        git('commit', '-q', '--allow-empty', '-m', 'base')
        (repo / 'reconstruction').mkdir()
        unit = [f'reconstruction/SyntheticUnitWithALongName_{i:04d}.cpp' for i in range(800)]
        self.assertGreater(len(' '.join(unit)), 32767)
        for name in unit:
            (repo / name).write_text('// toy\n')
        (repo / 'other.txt').write_text('not part of the unit\n')
        longest = []

        def run(cmd, **kw):
            longest.append(len(subprocess.list2cmdline(cmd)))
            return subprocess.run(cmd, **kw)

        ctx = contrib.Ctx(repo=repo, runner=run, private=repo / 'private', github=self.gh, env={}, as_json=True)
        self.assertTrue(contrib.uncommitted(ctx, unit))
        contrib.git_with_paths(ctx, unit, 'add')
        contrib.git_with_paths(ctx, unit, 'commit', '-m', 'bulk')
        self.assertFalse(contrib.uncommitted(ctx, unit))
        self.assertEqual(sorted(git('show', '--name-only', '--format=').split()), unit)
        self.assertEqual(git('status', '--porcelain').split(), ['??', 'other.txt'])
        self.assertLess(max(longest), 32767)
        (repo / unit[-1]).write_text('// edited\n')  # in the last part asked about
        self.assertTrue(contrib.uncommitted(ctx, unit))
        with self.assertRaisesRegex(contrib.Stop, 'git add of 1 files failed'):
            contrib.git_with_paths(ctx, ['reconstruction/missing.cpp'], 'add')

    def test_a_bulk_body_keeps_counts_and_the_holds_list(self):
        import claims
        rows = [dict(rva=f'{0x1000 + i:#x}', name=f'Synthetic::Function{i}', result='pass', reason='ok', coverage=1,
                     target_size=1, candidate_size=1, code_section_sha256='aa' * 32) for i in range(2000)]
        summaries = [self.summary(None, Path('t'), {'compiled': f'U{r["rva"]}.cpp', 'functions': [r]})[1] for r in rows]
        args = contrib.parser().parse_args(['submit'])
        small = contrib.pr_body(self.ctx, {}, summaries[:2], args, [], [], [7])
        self.assertIn('| `0x1000` |', small)
        body = contrib.pr_body(self.ctx, {}, summaries, args, [], [], [7])
        self.assertLess(len(body), claims.BODY_LIMIT)
        self.assertNotIn('| `0x1000` |', body)
        self.assertIn('2000 functions', body)
        self.assertIn('2000 pass', body)
        self.assertEqual(claims.linked_claims(body), [7])
        held = claims.parse_issue({'number': 1, 'title': '', 'body': body})
        self.assertEqual(len(held['entries']), 2000)
        # An update that drops functions is refused from the holds list too, in either body form.
        with self.assertRaisesRegex(contrib.Stop, 'repeat --task'):
            contrib.updated_body(self.ctx, contrib.submission_body(body), contrib.submission_body(small))
        merged = contrib.updated_body(self.ctx, contrib.submission_body(small), contrib.submission_body(body))
        self.assertIn('2000 functions', merged)
        with self.assertRaisesRegex(contrib.Stop, 'GitHub allows'):
            contrib.updated_body(self.ctx, contrib.submission_body(small) + 'n' * 60000, contrib.submission_body(body))

    def test_trivial_origin_findings_are_counted_only_when_the_description_is_too_long(self):
        import claims
        template = self.repo / '.github/PULL_REQUEST_TEMPLATE/function.md'
        template.write_text(template.read_text() + '{{origin_findings}}\n')
        args = contrib.parser().parse_args(['submit', '--drafted-by', 't'])
        trivial = [f'A{i}::Get ~ some/repo@abc1234 src/a.cpp:{i} similarity 1.00 (trivial, same as community)'
                   for i in range(900)]
        fork = ['B::Get ~ other/fork@def5678 b.h:2 similarity 1.00 (trivial, same as community; same body as '
                'some/repo, which the fork carries)']
        similar = ['C::Run ~ some/repo@abc1234 src/c.cpp:9 similarity 0.90 (similar; header names it and the upstream '
                   'file)']
        row = dict(rva='0x1000', name='Synthetic::Function', result='pass', reason='ok', coverage=1, target_size=1,
                   candidate_size=1, code_section_sha256='aa' * 32)
        summaries = [self.summary(None, Path('t'), {'compiled': 'U.cpp', 'functions': [row]})[1]]
        short = contrib.pr_body(self.ctx, {}, summaries, args, [], trivial[:3] + fork + similar, [7])
        for line in trivial[:3] + fork + similar:
            self.assertIn(f'- {line}', short)
        body = contrib.pr_body(self.ctx, {}, summaries, args, [], trivial + fork + similar * 3, [7])
        self.assertLess(len(body), claims.BODY_LIMIT)
        self.assertNotIn('A0::Get', body)
        self.assertEqual(body.count(similar[0]), 1)  # several units with the same finding
        self.assertIn('901 trivial bodies', body)
        self.assertIn('some/repo@abc1234 900, other/fork@def5678 1', body)

    def test_existing_functions_must_stay_in_updated_body(self):
        with self.assertRaisesRegex(contrib.Stop, 'repeat --task'):
            self.submit('toy-2')
        self.assertFalse(self.writes())

    def test_lookup_failure_stops_before_push(self):
        self.gh.api.side_effect = contrib.Offline('unavailable')
        with self.assertRaisesRegex(contrib.Stop, 'could not verify'):
            self.submit('toy-1')
        self.assertFalse(self.writes())

    def test_offline_claim_lookup_blocks_instead_of_dropping_the_claim_line(self):
        # Before, this lookup only warned, and the PR body was written without its `Claim: #<issue>` line.
        self.gh.open_items.side_effect = contrib.Offline('unavailable')
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')
        self.assertFalse(self.writes())

    def test_tools_behind_upstream_main_block_submit(self):
        # PR #3230 came from a clone older than the `Claim:` line (#3213); its submit could not write it.
        self.stale.side_effect = STALE_TOOLS
        self.upstream_tools = 'newer'
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')
        self.assertFalse(self.writes())
        self.assertIn('git merge upstream/main', '\n'.join(self.ctx.log))

    def test_local_tool_edits_block_submit(self):
        self.stale.side_effect = STALE_TOOLS
        self.tools_edited = True
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')
        self.assertIn('git restore --staged --worktree tools', '\n'.join(self.ctx.log))

    def test_current_tools_add_no_blocker(self):
        self.stale.side_effect = STALE_TOOLS
        code, data, _ = self.submit('--dry-run', 'toy-1')
        self.assertEqual(code, contrib.OK)
        self.assertFalse(data['blockers'])

    def test_stale_tools_offline_reports_tools_freshness_not_claim_lookup(self):
        self.stale.side_effect = contrib.Offline('network down')
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')
        log = '\n'.join(self.ctx.log)
        self.assertIn('tools/ freshness not checked', log)
        self.assertNotIn('GitHub claims not checked', log)
        self.assertFalse(self.writes())

    def test_offline_claim_lookup_deduplicates_gh_auth_login_hint(self):
        self.gh.open_items.side_effect = contrib.Offline('run gh auth login first')
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')
        log = '\n'.join(self.ctx.log)
        self.assertEqual(log.count('gh auth login'), 1)

    def test_stale_tools_remote_missing_or_local_empty_fails_closed(self):
        self.stale.side_effect = STALE_TOOLS
        self.upstream_tools = None
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')
        self.ctx.log.clear()
        self.upstream_tools = 'same'
        self.local_tools = ''
        with self.assertRaisesRegex(contrib.Stop, r'1 blocker\(s\)'):
            self.submit('toy-1')

    def test_offline_claim_lookup_with_dry_run_blocks_without_writing(self):
        self.gh.open_items.side_effect = contrib.Offline('unavailable')
        code, data, _ = self.submit('--dry-run', 'toy-1')
        self.assertEqual(code, contrib.FAILED)
        self.assertTrue(any('GitHub claims not checked' in b for b in data['blockers']))
        self.assertFalse(self.writes())

    def test_offline_claim_lookup_warns_when_all_functions_are_already_matched(self):
        (self.repo / 'builds').mkdir(parents=True, exist_ok=True)
        (self.repo / 'builds/target.json').write_text(json.dumps({'build_id': 'toy'}))
        (self.repo / 'data').mkdir(parents=True, exist_ok=True)
        (self.repo / 'data/progress.json').write_text(json.dumps({
            'functions': [{'build_id': 'toy', 'status': 'matched', 'rva': 0x1}],
        }))
        self.gh.open_items.side_effect = contrib.Offline('unavailable')
        code, data, _ = self.submit('--dry-run', 'toy-1')
        self.assertEqual(code, contrib.OK)
        self.assertFalse(data['blockers'])
        self.assertTrue(any('GitHub claims not checked' in w for w in data['warnings']))

    def test_update_failure_does_not_open_another_pr(self):
        self.failure = True
        with self.assertRaisesRegex(contrib.Stop, 'branch pushed, but updating PR #42 failed'):
            self.submit('toy-1')
        self.assertEqual([cmd[2] for cmd in self.calls if cmd[0] == 'gh'], ['edit'])

    def test_staged_failure_blocks_the_update(self):
        self.gate.side_effect = [[], ['blocked']]
        with self.assertRaisesRegex(contrib.Stop, 'staged submission preflight failed'):
            self.submit('toy-1')
        self.assertFalse(any(c[0] == 'gh' or c[1] == 'commit' or c[1] == 'push' and '--dry-run' not in c
                             for c in self.calls))


if __name__ == '__main__':
    unittest.main()
