"""pr_bot pre-review gate, failure backoff, gh backoff and the two-slot pool, with every host and GitHub call stubbed."""
import contextlib
import io
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import threading
import time
import types
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import pr_bot  # noqa: E402

LEGACY_LOGIN = next(iter(pr_bot.repo_slug.LEGACY_MAINTAINERS))
import prereview  # noqa: E402
from test_pr_bot import FakeBot, HEAD, PR, ReviewContextTests  # noqa: E402


class WorkDir(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)


class PrecheckGateTests(WorkDir):
    def test_a_refused_function_is_never_matched_and_never_reviewed_and_the_comment_says_what_to_fix(self):
        bot = FakeBot(self.work)
        bot.pre = {0x10: ['reconstruction/a/B.cpp: names recipe reconstruction/recipes/x.json, which does not exist']}
        out = bot.process(PR)
        self.assertEqual(out['verdicts'], {'0x10': 'fail:precheck', '0x20': 'matched'})
        self.assertEqual(bot.seen('review'), [['review', [0x20]]])
        body = bot.comments[0]['body']
        self.assertIn('0x10: a mechanical check refused it before any review', body)
        self.assertIn('names recipe reconstruction/recipes/x.json', body)
        self.assertIn('no review was spent', body)
        self.assertEqual(len(bot.seen('gh', 'pr', 'merge')), 1)

    def test_when_every_function_is_refused_no_review_is_started_and_nothing_merges(self):
        bot = FakeBot(self.work)
        bot.pre = {0x10: ['a finding'], 0x20: ['a finding']}
        out = bot.process(PR)
        self.assertEqual(set(out['verdicts'].values()), {'fail:precheck'})
        self.assertEqual(bot.seen('review'), [])
        self.assertEqual(bot.seen('gh', 'pr', 'merge'), [])
        self.assertEqual(bot.comments[0]['body'].count('- a finding'), 1)

    def test_functions_that_failed_a_host_are_not_prechecked_and_a_clean_pr_is_unchanged(self):
        bot = FakeBot(self.work, h2={0x10: 'fail', 0x20: 'pass'})
        bot.process(PR)
        self.assertEqual(bot.seen('precheck'), [['precheck', [0x10, 0x20]]])
        self.assertEqual(bot.seen('review'), [['review', [0x20]]])
        clean = FakeBot(self.work / 'clean')
        self.assertEqual(clean.process(PR)['verdicts'], {'0x10': 'matched', '0x20': 'matched'})

    def test_a_cached_precheck_is_not_recomputed_after_a_crash(self):
        bot = FakeBot(self.work)
        bot.pre = {0x10: ['a finding']}
        original = bot.review

        def boom(*a):
            raise pr_bot.Stop('model unavailable')
        bot.review = boom
        with self.assertRaises(pr_bot.Stop):
            bot.process(PR)
        bot.review = original
        bot.process(PR)
        self.assertEqual(len(bot.seen('precheck')), 1)


class PrecheckTests(WorkDir):
    """The real precheck on a small tree: lint, origin and binding facts, each as a computed finding."""

    setUp = ReviewContextTests.setUp
    evidence = ReviewContextTests.evidence
    fake_run = ReviewContextTests.fake_run

    def run_precheck(self, evidence, findings=(), origin=(), host=('pass', 'pass')):
        state = pr_bot.State(self.tree / '.w' / 'state', 7, HEAD)
        row = evidence[0x10]['row']
        state.set('ci', dict(run={'run_id': 555, 'head_sha': HEAD}, rows={'16': row}))
        self.bot.origin_hits = lambda units: (list(origin), {}, False)
        files = [{'filename': 'reconstruction/a/B.cpp', 'status': 'modified'}]
        units = {'reconstruction/a/B.cpp': [0x10]}
        with mock.patch.object(prereview, 'unit_findings', return_value=list(findings)):
            return self.bot.precheck('7-aaaaaaaa', files, units, [0x10], {0x10: host[0]}, {0x10: host[1]}, state)

    def test_a_bound_clean_unit_has_no_findings(self):
        self.assertEqual(self.run_precheck(self.evidence()), {})

    def test_a_lint_finding_in_the_units_closure_refuses_its_functions(self):
        found = self.run_precheck(self.evidence(), findings=[('reconstruction/a/B.h', 'reconstruction/a/B.h: missing origin statement')])
        self.assertEqual(found, {0x10: ['reconstruction/a/B.h: missing origin statement']})

    def test_a_hand_written_virtual_table_refuses_its_functions(self):
        self.bot.vtable_image = lambda: 'image'
        self.bot.hand_vtables = lambda image, closure, reports, sides: [f'B.cpp: {image} {len(reports)} {sorted(sides()[0])}']
        self.assertEqual(self.run_precheck(self.evidence()), {0x10: ["B.cpp: image 1 ['reconstruction/a/B.cpp']"]})

    def test_an_undeclared_adapted_body_refuses_its_functions(self):
        hit = {'function': 'B::f', 'file': 'reconstruction/a/B.cpp', 'repo': 'x/ng', 'path': 'src/B.cpp',
               'trivial': False, 'declared': False, 'fork_of': None}
        found = self.run_precheck(self.evidence(), origin=[hit])
        self.assertIn('does not name it with that file', found[0x10][0])

    def test_an_origin_finding_the_base_unit_already_had_does_not_refuse_the_prs_functions(self):
        hit = {'function': 'B::f', 'file': 'reconstruction/a/B.cpp', 'repo': 'x/ng', 'path': 'src/B.cpp',
               'trivial': False, 'declared': False, 'fork_of': None, 'similarity': 0.91}
        self.bot.base_origin_flags = lambda units, base, tag: {pr_bot.origin_key(hit)}
        self.assertEqual(self.run_precheck(self.evidence(), origin=[hit]), {})

    def test_a_rewritten_body_or_a_new_finding_still_refuses(self):
        hit = {'function': 'B::f', 'file': 'reconstruction/a/B.cpp', 'repo': 'x/ng', 'path': 'src/B.cpp',
               'trivial': False, 'declared': False, 'fork_of': None, 'similarity': 0.91}
        self.bot.base_origin_flags = lambda units, base, tag: {pr_bot.origin_key(dict(hit, similarity=0.85)),
                                                               pr_bot.origin_key(dict(hit, function='B::g'))}
        found = self.run_precheck(self.evidence(), origin=[hit])
        self.assertIn('does not name it with that file', found[0x10][0])

    def test_a_declared_non_mit_hit_at_base_is_inherited_but_a_new_one_still_blocks(self):
        gpl = {'function': 'B::f', 'file': 'reconstruction/a/B.cpp', 'repo': 'x/ng', 'path': 'src/B.cpp',
               'trivial': False, 'declared': 'yes', 'licence': 'GPL-3.0', 'fork_of': None, 'similarity': 0.91}
        flags = {pr_bot.declared_origin_key(gpl)}
        self.assertTrue(pr_bot.inherited_origin(gpl, flags))
        self.assertFalse(pr_bot.inherited_origin(dict(gpl, function='B::g'), flags))
        self.assertFalse(pr_bot.inherited_origin(dict(gpl, declared=None), flags))
        self.bot.base_origin_flags = lambda units, base, tag: flags
        self.assertEqual(self.run_precheck(self.evidence(), origin=[gpl]), {})
        added = dict(gpl, function='B::g', declared=None)
        found = self.run_precheck(self.evidence(), origin=[gpl, added])
        self.assertIn('does not name it with that file', found[0x10][0])
        problems, _ = pr_bot.origin_findings([added], {})
        self.assertEqual(problems, [('reconstruction/a/B.cpp', 'unpermitted-source')])

    def test_base_flags_come_from_the_units_text_at_base_and_skip_trivial_hits(self):
        import check_origin
        del self.bot.base_origin_flags  # the shared setUp stubs it; this test exercises the real method
        shown = {'base:reconstruction/a/B.cpp': b'int B::f() { return 1; }\n'}

        def run(argv, **kw):
            body = shown.get(argv[-1])
            return subprocess.CompletedProcess(argv, 0 if body is not None else 128, body or b'')
        self.bot.run = run
        base = {'function': 'B::f', 'file': 'reconstruction/a/B.cpp', 'repo': 'x/ng', 'path': 'src/B.cpp',
                'trivial': False, 'declared': None, 'fork_of': None, 'similarity': 0.91}
        hits = [base, dict(base, function='B::g', declared='yes'), dict(base, function='B::h', trivial=True)]
        seen = []

        def check_unit(files, clones, root):
            seen.append(sorted(Path(f).name for f in files))
            return hits
        with mock.patch.object(check_origin, 'open_clones', return_value=([], [])), \
                mock.patch.object(check_origin, 'check_unit', check_unit):
            flags = self.bot.base_origin_flags({'reconstruction/a/B.cpp': [0x10]}, 'base', '7-aaaaaaaa')
            none = self.bot.base_origin_flags({'reconstruction/a/B.cpp': [0x10]}, None, '7-aaaaaaaa')
        self.assertEqual(flags, {pr_bot.origin_key(base), pr_bot.declared_origin_key(hits[1])})
        self.assertEqual(seen, [['B.cpp']])
        self.assertEqual(none, set())

    def test_a_report_for_other_source_is_the_contributors_to_fix(self):
        bad = self.evidence(source={'source_revision': '0' * 64, 'path': 'reconstruction/a/B.cpp'})
        found = self.run_precheck(bad)
        self.assertTrue(all('merge current main into your branch' in line for line in found[0x10]))
        self.assertEqual(len(found[0x10]), 2)  # the unit digest and the hosts disagreeing

    def test_both_hosts_agreeing_against_the_bots_own_digest_is_a_bot_fault(self):
        bad = self.evidence(source={'source_revision': '0' * 64, 'path': 'reconstruction/a/B.cpp'})
        bad[0x10]['row']['source_sha256'] = '0' * 64
        with self.assertRaisesRegex(pr_bot.Stop, 'pins'):
            self.run_precheck(bad)

    def test_a_second_host_digest_that_differs_is_reported(self):
        evidence = self.evidence()
        evidence[0x10]['row']['source_sha256'] = '1' * 64
        found = self.run_precheck(evidence)
        self.assertIn('CI hash run compiled different source', found[0x10][0])

    def test_a_fact_only_the_bots_own_pins_can_break_stops_instead_of_blaming_the_author(self):
        bad = self.evidence(recipe={'recipe_sha256': prereview.hashlib.sha256(b'{}').hexdigest(),
                                    'compiler_binary_sha256': 'c' * 64})
        with self.assertRaisesRegex(pr_bot.Stop, 'pins'):
            self.run_precheck(bad)

    def test_a_missing_report_is_left_to_the_reviewer_not_refused(self):
        evidence = self.evidence()
        evidence[0x10]['report'].unlink()
        self.assertEqual(self.run_precheck(evidence), {})

    def test_quoted_code_is_cut_out_of_a_finding_instead_of_hiding_the_finding(self):
        line = 'reconstruction/a/B.cpp: statement `x = {1}` left over; fix: remove it'
        found = self.run_precheck(self.evidence(), findings=[('reconstruction/a/B.cpp', line)])
        self.assertEqual(len(found[0x10]), 1)
        self.assertIn('fix: remove it', found[0x10][0])
        self.assertNotIn('{', found[0x10][0])
        self.assertNotIn('more finding(s) not shown', found[0x10][0])

    def test_a_private_path_is_cut_out_of_a_finding(self):
        line = 'reconstruction/a/B.cpp: reads /Users/someone/x.cpp; fix: use a shared header'
        found = self.run_precheck(self.evidence(), findings=[('reconstruction/a/B.cpp', line)])
        self.assertNotIn('/Users/', found[0x10][0])
        self.assertIn('fix: use a shared header', found[0x10][0])

    def test_text_the_publication_filter_refuses_is_counted_not_shown(self):
        found = self.run_precheck(self.evidence(), findings=[('reconstruction/a/B.cpp', 'reconstruction/a/B.cpp: ' + 'é' * 5)])
        self.assertEqual(found, {0x10: ['1 more finding(s) withheld because they quote text a public comment may '
                                        'not carry; run `python3 tools/prereview.py` locally']})

    def test_long_private_sibling_origin_finding_is_published(self):
        unit = 'reconstruction/skyrim_shared/audio/BGSMaterialObject_320fc0.cpp'
        fn = 'BGSMaterialObject::~BGSMaterialObject'
        hit = {'function': fn, 'file': unit, 'repo': 'fo4-private@1b765c70',
               'path': 'src/Secret/Path.cpp', 'trivial': False, 'declared': None, 'fork_of': None}
        [(_, text)] = prereview.origin_problems([hit], {})
        line = f'{unit}: {text}'
        published = pr_bot.publishable_finding(line)
        self.assertIsNotNone(published)
        self.assertIn(fn, published)
        self.assertIn('fix:', published)
        self.assertNotIn('fo4-private', published)
        self.assertNotIn('src/Secret', published)

    def test_a_long_origin_finding_is_shown_in_full(self):
        name = 'BGSGamebryoSequenceGenerator'
        hit = {'function': f'{name}::{name}', 'file': f'reconstruction/gamebryo/nianimation/{name}_baf300.cpp',
               'repo': 'momusdigital/f4_decomp', 'path': 'src/f4staging/f4blk_141710000_8_o2.cpp', 'trivial': False,
               'declared': None, 'fork_of': None}
        [(_, text)] = prereview.origin_problems([hit], {})
        line = f'{hit["file"]}: {text}'
        self.assertGreater(len(line), 300)
        self.assertEqual(pr_bot.publishable_finding(line), line)
        self.assertNotIn('0x90', pr_bot.publishable_finding(line + ' ' + ' '.join(['0x90'] * 8)))

    def test_withheld_origin_finding_points_to_operator_log_not_prereview(self):
        hit = {'function': 'B::f' + 'é', 'file': 'reconstruction/a/B.cpp', 'repo': 'fo4-private@1b765c70',
               'path': 'src/Secret/Path.cpp', 'trivial': False, 'declared': None, 'fork_of': None}
        found = self.run_precheck(self.evidence(), origin=[hit])
        self.assertEqual(len(found[0x10]), 1)
        self.assertIn('origin finding(s) withheld', found[0x10][0])
        self.assertIn("operator's bot log", found[0x10][0])
        self.assertIn('does not run the origin check', found[0x10][0])
        self.assertNotIn('run `python3 tools/prereview.py` locally', found[0x10][0])


class PrereviewUnitTests(unittest.TestCase):
    def test_origin_problems_skip_trivial_fork_and_declared_bodies(self):
        base = {'function': 'A::f', 'file': 'reconstruction/a/A.cpp', 'repo': 'x/ng', 'path': 'p.cpp'}
        hits = [dict(base, trivial=True, declared=None, fork_of=None),
                dict(base, trivial=False, declared=None, fork_of='x/ng'),
                dict(base, trivial=False, declared=True, fork_of=None),
                dict(base, trivial=False, declared=False, fork_of=None)]
        self.assertEqual(len(prereview.origin_problems(hits, {})), 1)

    def test_origin_problems_hide_the_private_sibling_path(self):
        hit = {'function': 'A::f', 'file': 'reconstruction/a/A.cpp', 'repo': 'fo4-private@1b765c70',
               'path': 'src/Secret/Path.cpp', 'trivial': False, 'declared': False, 'fork_of': None}
        [(_, line)] = prereview.origin_problems([hit], {})
        self.assertNotIn('src/Secret', line)
        self.assertNotIn('fo4-private', line)

    def test_binding_split_separates_the_authors_facts_from_the_hosts(self):
        facts = {'result pass': True, 'source revision equals the tu digest and unit path': False,
                 'compiler hash equals the pinned cl.exe': False}
        self.assertEqual(prereview.binding_split(facts), (['source revision equals the tu digest and unit path'],
                                                          ['compiler hash equals the pinned cl.exe']))

    def test_recipe_problem_names_a_missing_or_changed_recipe(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'reconstruction/recipes').mkdir(parents=True)
            (root / prereview.DEFAULT_RECIPE).write_text('{}')
            good = {'recipe_sha256': prereview.hashlib.sha256(b'{}').hexdigest()}
            self.assertIsNone(prereview.recipe_problem(root, '// none\n', good))
            self.assertIn('changed since the last compare', prereview.recipe_problem(root, '// none\n', {'recipe_sha256': 'x'}))
            missing = prereview.recipe_problem(root, '// none\n', {
                'recipe_sha256': 'x', 'recipe': 'reconstruction/recipes/other.json'})
            self.assertIn('has no "// Recipe:" line', missing)
            self.assertIn('add "// Recipe: reconstruction/recipes/other.json"', missing)
            self.assertNotIn('changed since', missing)
            self.assertIn('does not exist', prereview.recipe_problem(
                root, '// Recipe: reconstruction/recipes/nope.json\n', good))


class PrereviewCliTests(unittest.TestCase):
    def test_a_recipe_must_exist_in_the_base_and_nothing_is_written_into_the_checkout(self):
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp)
            (repo / 'builds').mkdir()
            (repo / 'builds/target.json').write_text(json.dumps({'build_id': 'b'}))

            def git(*args):
                subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=repo, check=True,
                               capture_output=True)
            git('init', '-q')
            git('add', '.')
            git('commit', '-q', '-m', 'base')
            unit = repo / 'reconstruction/a'
            unit.mkdir(parents=True)
            (unit / 'B.h').write_text('// RVA 0x10, 4 bytes, B::f\n')
            (unit / 'B.cpp').write_text('// Recipe: reconstruction/recipes/nope.json\n#include "B.h"\n')
            git('add', '.')
            git('commit', '-q', '-m', 'head')
            recipe = repo / 'reconstruction/recipes/nope.json'
            recipe.parent.mkdir()
            recipe.write_text('{}')
            before = sorted(p.relative_to(repo).as_posix() for p in repo.rglob('*') if '.git' not in p.parts)
            out = subprocess.run([sys.executable, str(ROOT / 'tools/prereview.py'), '--repo', str(repo),
                                  '--base', 'HEAD~1', '--head', 'HEAD'], capture_output=True, text=True)
            self.assertEqual(out.returncode, 1)
            self.assertIn('names recipe reconstruction/recipes/nope.json, which does not exist', out.stdout)
            self.assertIn('prereview: FAIL', out.stdout)
            self.assertEqual(before, sorted(p.relative_to(repo).as_posix() for p in repo.rglob('*')
                                            if '.git' not in p.parts))

    def test_prereview_refuses_macros_in_a_pr_that_changes_only_a_recipe(self):
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp)
            recipe = repo / 'reconstruction/recipes/r.json'
            recipe.parent.mkdir(parents=True)

            def commit(flags):
                recipe.write_text(json.dumps({'flags': flags}), newline='\n')
                for args in (('add', '.'), ('commit', '-q', '-m', 'snapshot')):
                    subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=repo, check=True,
                                   capture_output=True)
            subprocess.run(['git', 'init', '-q'], cwd=repo, check=True, capture_output=True)
            commit(['/c'])
            commit(['/c', '/O2'])
            self.assertEqual(prereview.check(repo, 'HEAD~1', 'HEAD'), [])
            commit(['/c', '/DW=allocate'])
            self.assertEqual(prereview.check(repo, 'HEAD~1', 'HEAD'), [
                'reconstruction/recipes/r.json: recipe flags may not define or undefine macros (/D, /U, /u)'])

    def test_a_unit_header_may_name_its_class_through_a_header_only_the_base_holds(self):
        label = '// Source exposure: binary-analysis\n// Widget: GUESS(low)\n#pragma once\n'
        with tempfile.TemporaryDirectory() as tmp:
            repo = Path(tmp)

            def git(*args):
                subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=repo, check=True,
                               capture_output=True)

            def commit(files):
                for name, text in files.items():
                    path = repo / name
                    path.parent.mkdir(parents=True, exist_ok=True)
                    path.write_text(text, newline='\n')
                git('add', '.')
                git('commit', '-q', '-m', 'snapshot')
            git('init', '-q')
            commit({'builds/target.json': json.dumps({'build_id': 'b'}),
                    'reconstruction/shared/Widget.h': label + 'class Widget {};\n',
                    'reconstruction/shared/Forward.h': label + 'class Widget;\n',
                    'reconstruction/near/shared/Widget.h': label + 'class Widget;\n'})
            units = {'reconstruction/misc/Widget_10a0.h': 'shared/Widget.h',  # from the include root
                     'reconstruction/shared/Widget_20a0.h': 'Widget.h',  # from the unit's own folder
                     'reconstruction/misc/Widget_30a0.h': '../shared/Widget.h',
                     # These still name no class: a forward declaration, a header that does not exist, and
                     # a header in the unit's own folder that hides the one under the include root.
                     'reconstruction/misc/Widget_40a0.h': 'shared/Forward.h',
                     'reconstruction/misc/Widget_50a0.h': 'shared/Missing.h',
                     'reconstruction/near/Widget_60a0.h': 'shared/Widget.h'}
            commit({name: f'{label}#include "{target}"\n' for name, target in units.items()})
            found = [p for p in prereview.check(repo, 'HEAD~1', 'HEAD') if 'header must declare' in p]
        self.assertEqual(found, [f'{name}: header must declare class Widget' for name in (
            'reconstruction/misc/Widget_40a0.h', 'reconstruction/misc/Widget_50a0.h',
            'reconstruction/near/Widget_60a0.h')])


class FailureLedgerTests(unittest.TestCase):
    def test_identical_failures_count_and_back_off_only_from_the_threshold(self):
        record = None
        waits = []
        for _ in range(6):
            record = pr_bot.failure_record(record, 'HostFailure: x', 1000)
            waits.append(record['next'] - 1000)
        self.assertEqual(record['count'], 6)
        self.assertEqual(waits[:2], [0, 0])
        self.assertEqual(waits[2:], [300, 600, 1200, 2400])

    def test_the_delay_is_capped_and_a_different_failure_starts_again(self):
        record = {'signature': 's', 'count': 40, 'next': 0, 'posted': True}
        again = pr_bot.failure_record(record, 's', 0)
        self.assertEqual(again['next'], pr_bot.FAILURE_BACKOFF_CAP)
        self.assertTrue(again['posted'])
        other = pr_bot.failure_record(record, 'different', 0)
        self.assertEqual((other['count'], other['next'], other['posted']), (1, 0, False))


class ToolErrorTests(unittest.TestCase):
    def test_the_error_line_is_read_with_its_advice_not_the_advice_alone(self):
        err = (b'compiling 3 functions\nattempt: reconstruction/a/B.cpp does not exist yet\n'
               b'Next: run python3 tools/skeleton.py .local/tasks/t-0\n')
        self.assertEqual(pr_bot.tool_error_lines(err), ['attempt: reconstruction/a/B.cpp does not exist yet',
                                                        'Next: run python3 tools/skeleton.py .local/tasks/t-0'])

    def test_a_traceback_gives_its_exception_line_and_stdout_is_the_fallback(self):
        err = b'Traceback (most recent call last):\n  File "x.py", line 3, in <module>\nKeyError: \'rva\'\n'
        self.assertEqual(pr_bot.tool_error_lines(err), ["KeyError: 'rva'"])
        self.assertEqual(pr_bot.tool_error_lines(b'', b'group g\n  t-0 pending\n  t-1 done\n'), ['t-1 done'])

    def test_tree_paths_become_repo_relative_and_other_host_paths_are_replaced(self):
        tree = Path('C:/bot/work/tree') if sys.platform == 'win32' else Path('/bot/work/tree')
        err = (f'attempt: {tree.as_posix()}/reconstruction/a/B.cpp not found; toolchain at /opt/msvc/bin/cl.exe or '
               'C:\\Users\\op\\cl.exe, digest ' + 'ab' * 12 + ', `x`').encode()
        text = pr_bot.tool_error_text(err, tree=tree)
        self.assertIn('reconstruction/a/B.cpp not found', text)
        self.assertNotIn('bot/work', text)
        self.assertNotIn('/opt/msvc', text)
        self.assertNotIn('Users', text)
        self.assertIn('<path>', text)
        self.assertIn('<hex>', text)
        self.assertNotIn('`', text)

    def test_a_path_with_a_space_and_an_account_name_are_hidden_whole(self):
        home = Path('C:/Users/Alice Smith') if sys.platform == 'win32' else Path('/home/Alice Smith')
        work = home / 'My Bots' / 'work'
        lines = [f"git: Unable to create '{work.as_posix()}/index.lock': File exists.",
                 f'OSError: no space left: {work}{os.sep}a.obj', f'OSError: {str(work)!r}',
                 f'OSError: cannot open {home.as_posix()}/x.txt',
                 "git: cannot open '/srv/Alice Smith/My Bots/x'",
                 "git: unable to auto-detect email address (got 'alice@ALICE-PC.(none)')", 'git: alice@smith.example.com']
        if sys.platform == 'win32':
            lines.append('git: cannot open /c/Users/Alice Smith/My Bots/work/x')
        with mock.patch.object(pr_bot.Path, 'home', return_value=home):
            for line in lines:
                with self.subTest(line):
                    text = pr_bot.tool_error_text(line, folders=(work,))
                    self.assertNotRegex(text, r'(?i)alice|smith|my bots')
                    self.assertIn(line.split(':')[0], text)
            label = 'lint: missing SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)'
            self.assertIn('fnv_decomp@2b07cb3e', pr_bot.tool_error_text(label))

    def test_publishable_error_censors_flagged_spans_and_keeps_the_rest(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / '.local').mkdir()
            (root / '.local/leakgrep-private.txt').write_text('zorblax\n')
            bot = mock.Mock(tree=root / 'tree', root=root, work=root / 'work')
            err = b'attempt: task t-0 names FUN_00aabbcc from Zorblax\nNext: rebuild the task\n'
            text = pr_bot.Bot.publishable_error(bot, err)
            self.assertEqual(text, 'attempt: task t-0 names <decompiler-ident> from <private-name> | Next: rebuild the task')
            self.assertEqual(pr_bot.Bot.publishable_error(bot, b''), 'the tool wrote no error text')

    def test_each_line_is_censored_before_the_join_so_a_disassembly_line_is_caught(self):
        # leakgrep's asm rule is line-anchored: scanned after the ` | ` join, this line came through unflagged.
        err = b'attempt: compare failed\nmov eax, dword ptr [rcx+8]\nNext: rebuild the task\n'
        self.assertEqual(pr_bot.tool_error_text(err), 'attempt: compare failed | <asm-mnemonic> | Next: rebuild the task')

    def test_the_cut_comes_after_censoring_so_no_piece_of_a_private_name_is_left(self):
        # Cut first, `zorblaxian` at the limit became `zorb`, which the name list no longer matches.
        err = ('attempt: ' + 'x' * (pr_bot.TOOL_ERROR_LIMIT - 14) + ' zorblaxian').encode()
        text = pr_bot.tool_error_text(err, private=('zorblaxian',))
        self.assertNotIn('zorb', text)
        self.assertLessEqual(len(text), pr_bot.TOOL_ERROR_LIMIT)


class FailureSignatureTests(unittest.TestCase):
    def failure(self, error):
        return pr_bot.HostFailure(f'verifier host did not complete (exit 2, t-0): {error}',
                                  public='verifier host did not complete (exit 2, t-0)', error=error)

    def test_a_host_failure_that_differs_only_in_numbers_is_the_same_failure(self):
        # Keyed on the raw message, a duration or count in the tool's error restarted the count on every run, so
        # neither the backoff nor the host breaker tripped (#3048).
        one = pr_bot.failure_signature(self.failure('attempt: runner gave up after 31 s (3 queued)'))
        two = pr_bot.failure_signature(self.failure('attempt: runner gave up after 47 s (5 queued)'))
        self.assertEqual(one, two)
        self.assertTrue(one.startswith('HostFailure: verifier host did not complete (exit 2, t-0)'))

    def test_a_different_error_or_stage_is_a_different_failure(self):
        base = pr_bot.failure_signature(self.failure('attempt: reconstruction/a/B.cpp does not exist yet'))
        self.assertNotEqual(base, pr_bot.failure_signature(self.failure('attempt: task.json has no rva')))
        self.assertNotEqual(base, pr_bot.failure_signature(pr_bot.HostFailure('pack export did not complete (Stop)')))

    def test_other_stops_keep_their_message(self):
        self.assertEqual(pr_bot.failure_signature(pr_bot.Stop('git failed (fetch: x)')), 'Stop: git failed (fetch: x)')


class AttemptTests(WorkDir):
    def bot_failing_with(self, exc):
        bot = FakeBot(self.work)
        bot.runs = 0

        def process(pr, base=None):
            bot.runs += 1
            raise exc
        bot.process = process
        return bot

    def test_identical_verifier_failures_back_off_and_the_sticky_says_why(self):
        bot = self.bot_failing_with(pr_bot.HostFailure(
            'verifier host did not complete (exit 5, t-0): C:\\host\\path no error text',
            public='verifier host did not complete (exit 5, t-0)'))
        now = 10_000.0
        for _ in range(2):
            with self.assertRaises(pr_bot.HostFailure):
                bot.attempt(PR, now=now)
        self.assertEqual(bot.comments, [])
        with self.assertRaises(pr_bot.HostFailure):
            bot.attempt(PR, now=now)
        self.assertEqual(len(bot.comments), 1)
        body = bot.comments[0]['body']
        self.assertIn('verifier host did not complete (exit 5, t-0)', body)
        self.assertIn('Same failure 3 times in a row', body)
        self.assertIn('Next try: about ' + time.strftime('%Y-%m-%d %H:%M UTC', time.gmtime(now + 300)), body)
        # The tool's own stderr line and host paths stay in the service log.
        self.assertNotIn('no error text', body)
        self.assertNotIn('C:\\host', body)
        self.assertEqual(bot.runs, 3)
        # Backing off: the head is not due, so the failing stage is not run again.
        self.assertIsNone(bot.attempt(PR, now=now + 299))
        self.assertEqual(bot.runs, 3)
        with self.assertRaises(pr_bot.HostFailure):
            bot.attempt(PR, now=now + 301)
        self.assertEqual(bot.runs, 4)
        self.assertIsNone(bot.attempt(PR, now=now + 301 + 599))
        # The one sticky is edited in place, with the count kept current.
        self.assertEqual(len(bot.comments), 1)
        self.assertIn('Same failure 4 times in a row', bot.comments[0]['body'])

    def test_the_sticky_quotes_the_tools_own_error(self):
        bot = self.bot_failing_with(pr_bot.HostFailure(
            'verifier host did not complete (exit 2, t-0): attempt: x', public='verifier host did not complete (exit 2, t-0)',
            error='attempt: reconstruction/a/B.cpp does not exist yet | Next: run tools/skeleton.py'))
        for _ in range(pr_bot.FAILURE_THRESHOLD):
            with self.assertRaises(pr_bot.HostFailure):
                bot.attempt(PR, now=10_000.0)
        body = bot.comments[0]['body']
        self.assertIn('- Error: `attempt: reconstruction/a/B.cpp does not exist yet | Next: run tools/skeleton.py`', body)
        self.assertIn('- Reason: `verifier host did not complete (exit 2, t-0)`', body)

    def fail_until_blocked(self, bot, now=1000.0, already=0):
        """Run the head each time it is due until the host breaker blocks it; the time of the last run."""
        for _ in range(pr_bot.HOST_BREAKER_THRESHOLD - 1 - already):
            with self.assertRaises(pr_bot.HostFailure):
                bot.attempt(PR, now=now)
            now = pr_bot.State(self.work / 'state', 7, HEAD).get('failure')['next'] + 1
        self.assertIsNone(bot.attempt(PR, now=now))
        return now

    def test_the_same_host_failure_again_and_again_stops_the_retries_until_a_push_or_deploy(self):
        bot = self.bot_failing_with(pr_bot.HostFailure('verifier host timed out (t-0)'))
        released = []
        class _Claims:
            def release(self, number, missing_ok=False):
                released.append((number, missing_ok))
                return True
        bot.pr_claims = _Claims()
        now = self.fail_until_blocked(bot)
        self.assertEqual(bot.runs, pr_bot.HOST_BREAKER_THRESHOLD)
        self.assertTrue(bot.bot_error_blocked(PR))
        self.assertEqual(released, [(7, True)])
        body = bot.comments[0]['body']
        self.assertIn('stopped retrying', body)
        self.assertIn(f'Same failure {pr_bot.HOST_BREAKER_THRESHOLD} times in a row', body)
        self.assertNotIn('Next try', body)
        self.assertIn('kind=host-failure', body)  # a peer bot does not adopt it, so its host may try the head
        # The same text, with its kind, is what the author gets back after a push and a return to this head.
        self.assertEqual(bot.saved_status(PR, pr_bot.State(self.work / 'state', 7, HEAD)), body)
        self.assertEqual(pr_bot.State(self.work / 'state', 7, HEAD).get('failure')['next'], now)  # the block holds it
        self.assertIsNone(bot.attempt(PR, now=now + 10 ** 6))
        self.assertEqual(bot.runs, pr_bot.HOST_BREAKER_THRESHOLD)
        # A new head has its own ledger and runs at once.
        with self.assertRaises(pr_bot.HostFailure):
            bot.attempt(dict(PR, headRefOid='b' * 40), now=now)

    def test_a_review_that_always_times_out_is_said_on_the_pr_and_stops(self):
        bot = self.bot_failing_with(pr_bot.ReviewTimeout('codex reviewer timed out'))
        now = 1000.0
        for run in range(1, pr_bot.HOST_BREAKER_THRESHOLD):
            with self.assertRaises(pr_bot.ReviewTimeout):
                bot.attempt(PR, now=now)
            self.assertEqual(len(bot.comments), int(run >= pr_bot.FAILURE_THRESHOLD))
            now = pr_bot.State(self.work / 'state', 7, HEAD).get('failure')['next'] + 1
        self.assertIn('The review of this head ran out of time several times', bot.comments[0]['body'])
        self.assertIn('Next try', bot.comments[0]['body'])
        self.assertIsNone(bot.attempt(PR, now=now))
        self.assertIn('stopped retrying', bot.comments[0]['body'])
        self.assertNotIn('verifier host', bot.comments[0]['body'])
        self.assertTrue(bot.bot_error_blocked(PR))

    def bot_whose_release_fails_with(self, exc):
        bot = self.bot_failing_with(pr_bot.HostFailure('verifier host timed out (t-0)'))
        tries = []

        class _Claims:
            def release(self, number, missing_ok=False):
                tries.append(number)
                raise exc
        bot.pr_claims = _Claims()
        return bot, tries

    def test_a_failed_claim_release_at_the_breaker_leaves_the_block_and_the_retry_to_the_idle_sweep(self):
        bot, tries = self.bot_whose_release_fails_with(pr_bot.pr_claims.ClaimError('PR #7 is an issue, not a PR'))
        err = io.StringIO()
        with contextlib.redirect_stderr(err):
            self.fail_until_blocked(bot)
        self.assertEqual(tries, [7])
        self.assertTrue(bot.bot_error_blocked(PR))
        self.assertIn('stopped retrying', bot.comments[0]['body'])
        self.assertIn('release_idle_claims will retry', err.getvalue())

    def test_a_gh_failure_releasing_the_claim_at_the_breaker_is_raised_for_the_backoff_and_the_block_stands(self):
        bot, tries = self.bot_whose_release_fails_with(pr_bot.GhFailure('HTTP 503', 'server'))
        now = 1000.0
        with contextlib.redirect_stderr(io.StringIO()):
            for _ in range(pr_bot.HOST_BREAKER_THRESHOLD - 1):
                with self.assertRaises(pr_bot.HostFailure):
                    bot.attempt(PR, now=now)
                now = pr_bot.State(self.work / 'state', 7, HEAD).get('failure')['next'] + 1
            with self.assertRaises(pr_bot.GhFailure):
                bot.attempt(PR, now=now)
        self.assertEqual(tries, [7])
        self.assertTrue(bot.bot_error_blocked(PR))
        self.assertIn('stopped retrying', bot.comments[0]['body'])
        self.assertIsNone(bot.attempt(PR, now=now + 10 ** 6))  # blocked: no run and no second release
        self.assertEqual((bot.runs, tries), (pr_bot.HOST_BREAKER_THRESHOLD, [7]))

    def test_after_a_deploy_a_blocked_head_runs_again_with_a_fresh_count(self):
        bot = self.bot_failing_with(pr_bot.HostFailure('verifier host timed out (t-0)'))
        bot.code_sha_cache = 'a' * 40
        bot.code_is_newer = lambda old: bool(old) and old != bot.code_sha
        now = self.fail_until_blocked(bot)
        bot.code_sha_cache = 'b' * 40  # a deploy
        self.assertFalse(bot.bot_error_blocked(PR))
        # At once: the block cleared the last backoff, so the deploy does not wait out its delay.
        with self.assertRaises(pr_bot.HostFailure):
            bot.attempt(PR, now=now)
        state = pr_bot.State(self.work / 'state', 7, HEAD)
        self.assertEqual(state.get('failure')['count'], 1)
        self.assertIsNone(state.get('blocked'))
        self.fail_until_blocked(bot, now=state.get('failure')['next'] + 1, already=1)
        self.assertTrue(bot.bot_error_blocked(PR))

    def test_after_a_deploy_one_unexpected_error_does_not_block_the_head_again(self):
        # The stale block is cleared before the run, not only on a Stop: left in place, count_error saving the new
        # revision would make it hold again after one error, under the BREAKER_THRESHOLD count.
        bot = self.bot_failing_with(pr_bot.HostFailure('verifier host timed out (t-0)'))
        bot.code_sha_cache = 'a' * 40
        bot.code_is_newer = lambda old: bool(old) and old != bot.code_sha
        now = self.fail_until_blocked(bot)
        bot.code_sha_cache = 'b' * 40  # a deploy

        def process(pr, base=None):
            bot.runs += 1
            raise RuntimeError('a bug in the bot')
        bot.process = process
        with self.assertRaises(RuntimeError):
            bot.attempt(PR, now=now)
        self.assertFalse(bot.bot_error_blocked(PR))
        state = pr_bot.State(self.work / 'state', 7, HEAD)
        self.assertEqual(state.get('bot_error')['count'], 1)
        self.assertIsNone(state.get('failure'))
        with self.assertRaises(RuntimeError):
            bot.attempt(PR, now=now)  # still run, not held by the old block

    def test_a_failed_sticky_write_still_counts_the_failure(self):
        # The count must survive a gh failure on the comment, or a head whose sticky cannot be written never
        # reaches the breaker and its compare reruns at the same count.
        bot = self.bot_failing_with(pr_bot.HostFailure('verifier host timed out (t-0)'))
        now = 10_000.0
        for _ in range(pr_bot.FAILURE_THRESHOLD - 1):
            with self.assertRaises(pr_bot.HostFailure):
                bot.attempt(PR, now=now)

        def say(number, body, create=True):
            raise pr_bot.GhFailure('HTTP 403: rate limited')
        bot.say = say
        with self.assertRaises(pr_bot.GhFailure):
            bot.attempt(PR, now=now)
        ledger = pr_bot.State(self.work / 'state', 7, HEAD).get('failure')
        self.assertEqual(ledger['count'], pr_bot.FAILURE_THRESHOLD)
        self.assertEqual(ledger['next'], now + pr_bot.FAILURE_BACKOFF_FIRST)
        self.assertFalse(ledger['posted'])

    def test_other_infrastructure_failures_back_off_without_a_comment(self):
        bot = self.bot_failing_with(pr_bot.Waiting('hash check has not finished'))
        for now in (5.0, 65.0, 185.0):
            with self.assertRaises(pr_bot.Stop):
                bot.attempt(PR, now=now)
            self.assertIsNone(bot.attempt(PR, now=now))
        self.assertEqual((bot.runs, bot.comments), (3, []))

    def test_a_paused_reviewer_holds_the_head_until_its_return_and_no_longer(self):
        bot = self.bot_failing_with(pr_bot.ReviewerPaused('codex reviewer paused', 4000.0))
        for now in (5.0, 4001.0, 4002.0, 4003.0):  # no doubling delay however often it repeats
            with self.assertRaises(pr_bot.ReviewerPaused):
                bot.attempt(PR, now=now)
            self.assertEqual(pr_bot.State(self.work / 'state', 7, HEAD).get('failure')['next'], 4000.0)
        self.assertIsNone(bot.attempt(PR, now=3999.0))
        self.assertEqual((bot.runs, bot.comments), (4, []))

    def test_a_session_answer_ends_the_wait_for_a_paused_reviewer_once(self):
        bot = self.bot_failing_with(pr_bot.ReviewerPaused('codex reviewer paused', 4000.0))
        with self.assertRaises(pr_bot.ReviewerPaused):
            bot.attempt(PR, now=5.0)
        self.assertIsNone(bot.attempt(PR, now=6.0))
        folder, name = self.work / 'session', f'pr7-{HEAD[:12]}-{"b" * 64}'
        folder.mkdir()
        (folder / f'{name}.prompt.txt').write_text('p')
        answer = folder / f'{name}.answer.json'
        answer.write_text(json.dumps({'model': pr_bot.CLAUDE_REVIEW_MODEL}))
        later = time.time() + 60
        os.utime(answer, (later, later))
        with self.assertRaises(pr_bot.ReviewerPaused):  # tried again before 4000
            bot.attempt(PR, now=6.0)
        self.assertEqual(bot.woken_until, 4000.0)
        os.utime(answer, (1, 1))  # older than that try, which did not get through with it
        self.assertIsNone(bot.attempt(PR, now=7.0))
        self.assertEqual(bot.runs, 2)

    def test_an_answer_reopens_a_head_that_was_blocked_after_too_many_timeouts(self):
        bot = self.bot_failing_with(pr_bot.ReviewTimeout('codex reviewer timed out'))
        for i in range(pr_bot.HOST_BREAKER_THRESHOLD):
            with contextlib.suppress(pr_bot.ReviewTimeout):
                bot.attempt(PR, now=1e6 * (i + 1))
        self.assertTrue(bot.bot_error_blocked(PR))
        folder, name = self.work / 'session', f'pr7-{HEAD[:12]}-{"b" * 64}'
        folder.mkdir()
        (folder / f'{name}.prompt.txt').write_text('p')
        (folder / f'{name}.answer.json').write_text(json.dumps({'model': pr_bot.CLAUDE_REVIEW_MODEL}))
        os.utime(folder / f'{name}.answer.json', (time.time() + 60,) * 2)
        self.assertFalse(bot.bot_error_blocked(PR))

    def test_a_long_pause_holds_the_saved_head_no_longer_than_the_usual_cap(self):
        bot = self.bot_failing_with(pr_bot.ReviewerPaused('codex reviewer paused', 20_000.0))
        with self.assertRaises(pr_bot.ReviewerPaused):
            bot.attempt(PR, now=5.0)
        self.assertEqual(pr_bot.State(self.work / 'state', 7, HEAD).get('failure')['next'], 5.0 + pr_bot.FAILURE_BACKOFF_CAP)

    def test_a_new_head_has_its_own_ledger_and_success_clears_it(self):
        bot = self.bot_failing_with(pr_bot.HostFailure('x'))
        for _ in range(3):
            with self.assertRaises(pr_bot.HostFailure):
                bot.attempt(PR, now=1.0)
        other = dict(PR, headRefOid='b' * 40)
        with self.assertRaises(pr_bot.HostFailure):
            bot.attempt(other, now=1.0)
        self.assertEqual(bot.runs, 4)
        bot.process = lambda pr, base=None: {'pr': 7}
        self.assertEqual(bot.attempt(PR, now=1e9), {'pr': 7})
        self.assertIsNone(pr_bot.State(self.work / 'state', 7, HEAD).get('failure'))

    def test_a_gh_failure_is_raised_but_never_counted_against_the_head(self):
        bot = self.bot_failing_with(pr_bot.GhFailure('gh failed'))
        for _ in range(5):
            with self.assertRaises(pr_bot.GhFailure):
                bot.attempt(PR, now=1.0)
        self.assertEqual(bot.runs, 5)
        self.assertIsNone(pr_bot.State(self.work / 'state', 7, HEAD).get('failure'))

    def test_a_pr_held_by_another_run_is_skipped(self):
        bot = FakeBot(self.work)
        with bot.pr_lock(7) as first:
            self.assertTrue(first)
            with bot.pr_lock(7) as second:
                self.assertFalse(second)
            self.assertIsNone(bot.attempt(PR))
        self.assertTrue(bot.attempt(PR))


class GhFailureTests(WorkDir):
    def test_a_failed_gh_call_is_a_gh_failure_and_other_tools_stay_plain_stops(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        with mock.patch.object(subprocess, 'run', return_value=subprocess.CompletedProcess(['gh'], 1, b'', b'')):
            with self.assertRaises(pr_bot.GhFailure):
                bot.run(['gh', 'pr', 'list'])
            with self.assertRaises(pr_bot.Stop) as raised:
                bot.run(['git', 'fetch'])
            self.assertNotIsInstance(raised.exception, pr_bot.GhFailure)
            self.assertEqual(bot.run(['gh', 'x'], check=False).returncode, 1)

    def test_a_gh_timeout_is_a_gh_failure(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        with mock.patch.object(subprocess, 'run', side_effect=subprocess.TimeoutExpired(['gh'], 1)):
            with self.assertRaises(pr_bot.GhFailure):
                bot.run(['gh', 'pr', 'list'], timeout=1)
            with self.assertRaises(subprocess.TimeoutExpired):
                bot.run(['codex'], timeout=1)

    def test_gh_and_git_defaults_use_the_existing_failure_paths(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        with mock.patch.object(subprocess, 'run', side_effect=subprocess.TimeoutExpired('command', 1)) as run:
            with self.assertRaisesRegex(pr_bot.GhFailure, 'gh timed out'):
                bot.gh_json('pr', 'list')
            self.assertEqual(run.call_args.kwargs['timeout'], 60)
            with self.assertRaisesRegex(pr_bot.GhFailure, 'gh timed out'):
                bot.gh_json('api', '--paginate', 'issues')
            self.assertEqual(run.call_args.kwargs['timeout'], 120)
            with self.assertRaisesRegex(pr_bot.Stop, 'git timed out') as raised:
                bot.run(['git', 'fetch'], check=False)
            self.assertNotIsInstance(raised.exception, pr_bot.GhFailure)
            self.assertEqual(run.call_args.kwargs['timeout'], 300)
            with self.assertRaisesRegex(pr_bot.Stop, 'git timed out'):
                bot.run(['git', 'show'], timeout=5)
            self.assertEqual(run.call_args.kwargs['timeout'], 5)

    def test_git_calls_that_write_a_tree_get_a_longer_limit(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        slow = (['git', 'checkout', '--detach', 'x'], ['git', 'clone', '--shared', 'a', 'b'],
                ['git', 'reset', '--hard'], ['git', '-c', 'core.x=y', 'worktree', 'add', 'p'],
                ['git', '-C', 'dir', 'checkout', 'x'], ['git', 'merge', '--squash', 'x'],
                ['git', 'merge', '-s', 'ours', '--no-ff', 'x'],
                ['git', '-c', 'core.x=y', 'merge', '--no-ff', '--no-commit', 'x'])
        usual = (['git', 'fetch'], ['git', 'show', 'HEAD:worktree'], ['git', '-c', 'alias.x=checkout', 'status'],
                 ['git', 'merge-base', 'a', 'b'], ['git'])
        with mock.patch.object(subprocess, 'run',
                               return_value=subprocess.CompletedProcess(['git'], 0, b'', b'')) as run:
            for argvs, limit in ((slow, pr_bot.GIT_TREE_TIMEOUT), (usual, pr_bot.GIT_TIMEOUT)):
                for argv in argvs:
                    with self.subTest(argv=argv):
                        bot.run(argv)
                        self.assertEqual(run.call_args.kwargs['timeout'], limit)
        self.assertGreater(pr_bot.GIT_TREE_TIMEOUT, pr_bot.GIT_TIMEOUT)

    def test_pr_claim_and_issue_claim_calls_report_timeouts_as_gh_failures(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        with mock.patch.object(subprocess, 'run', side_effect=subprocess.TimeoutExpired('gh', 1)) as run:
            with self.assertRaisesRegex(pr_bot.GhFailure, 'gh timed out'):
                bot.claim_api('api', '--paginate', '--slurp', 'issues')
            self.assertEqual(run.call_args.kwargs['timeout'], 30)
            with self.assertRaisesRegex(pr_bot.GhFailure, 'gh timed out'):
                bot.github_issues().run('api', 'issues')
            self.assertEqual(run.call_args.kwargs['timeout'], 60)

    def test_backoff_doubles_to_a_cap_and_resets_on_success(self):
        now = [100.0]
        gh = pr_bot.GhBackoff(clock=lambda: now[0])
        waits = []
        for _ in range(6):  # each failure comes after the last wait is over
            waits.append(gh.failed())
            now[0] += waits[-1]
        self.assertEqual(waits, [60, 120, 240, 480, 900, 900])
        now[0] -= 900
        self.assertEqual(gh.remaining(), 900)
        now[0] += 901
        self.assertEqual(gh.remaining(), 0)
        gh.succeeded()
        self.assertEqual(gh.failed(), 60)


class GhCauseTests(WorkDir):
    """The cause a failed gh call names decides how long the whole bot waits."""

    def test_messages_are_classified_by_cause(self):
        cases = {
            'HTTP 502: Bad Gateway (https://api.github.com/graphql)': 'server',
            'HTTP 503: Service Unavailable': 'server',
            'Post "https://api.github.com/graphql": dial tcp: lookup api.github.com: no such host': 'network',
            'Get "https://api.github.com/x": net/http: TLS handshake timeout': 'network',
            'read tcp 10.0.0.2:5555->140.82.112.5:443: connection reset by peer': 'network',
            'GraphQL: API rate limit already exceeded for user ID 1.': 'rate-limit',
            'HTTP 403: API rate limit exceeded for user ID 1. (https://api.github.com/x)': 'rate-limit',
            'HTTP 403: You have exceeded a secondary rate limit. Please wait a few minutes': 'secondary',
            'HTTP 401: Bad credentials': 'auth',
            'HTTP 404: Not Found': 'client',
            'GraphQL: Could not resolve to a PullRequest with the number of 9.': 'client',
            'something unexpected': 'other',
            '': 'other',
        }
        for text, kind in cases.items():
            with self.subTest(text=text):
                self.assertEqual(pr_bot.classify_gh_failure(text), kind)

    def test_a_failed_gh_call_carries_its_cause_and_a_quota_its_reset(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        failed = subprocess.CompletedProcess(['gh'], 1, b'', b'HTTP 502: Bad Gateway\n')
        with mock.patch.object(subprocess, 'run', return_value=failed):
            with self.assertRaises(pr_bot.GhFailure) as raised:
                bot.run(['gh', 'pr', 'list'])
        self.assertEqual((raised.exception.kind, raised.exception.retry_after), ('server', None))
        self.assertIn('server: HTTP 502', str(raised.exception))
        limited = subprocess.CompletedProcess(['gh'], 1, b'', b'GraphQL: API rate limit already exceeded\n')
        status = subprocess.CompletedProcess(['gh'], 0, json.dumps({'resources': {
            'core': {'remaining': 40, 'reset': 1000}, 'graphql': {'remaining': 0, 'reset': 1900}}}).encode(), b'')
        with mock.patch.object(subprocess, 'run', side_effect=[limited, status]), \
                mock.patch.object(time, 'time', return_value=1000.0):
            with self.assertRaises(pr_bot.GhFailure) as raised:
                bot.run(['gh', 'pr', 'list'])
        self.assertEqual((raised.exception.kind, raised.exception.retry_after), ('rate-limit', 905.0))

    def test_a_timeout_is_its_own_cause(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        with mock.patch.object(subprocess, 'run', side_effect=subprocess.TimeoutExpired(['gh'], 1)):
            with self.assertRaises(pr_bot.GhFailure) as raised:
                bot.run(['gh', 'pr', 'list'], timeout=1)
        self.assertEqual(raised.exception.kind, 'timeout')

    def test_reset_time_comes_only_from_an_exhausted_resource(self):
        self.assertIsNone(pr_bot.rate_limit_reset({'resources': {'core': {'remaining': 3, 'reset': 50}}}, 0))
        self.assertEqual(pr_bot.rate_limit_reset({'resources': {'core': {'remaining': 0, 'reset': 50}}}, 20), 35)

    def test_the_wait_follows_the_cause(self):
        def waits(kind, count, retry=None):
            now = [0.0]
            gh = pr_bot.GhBackoff(clock=lambda: now[0])
            out = []
            for _ in range(count):
                out.append(gh.failed(pr_bot.GhFailure('x', kind, retry)))
                now[0] += out[-1]
            return out
        self.assertEqual(waits('server', 5), [15, 30, 60, 120, 120])
        self.assertEqual(waits('network', 3), [15, 30, 60])
        self.assertEqual(waits('timeout', 3), [30, 60, 120])
        self.assertEqual(waits('secondary', 5), [120, 240, 480, 900, 900])
        self.assertEqual(waits('rate-limit', 2, retry=1800), [1800, 1800])
        self.assertEqual(waits('rate-limit', 2, retry=90000), [3600, 3600])
        self.assertEqual(waits('rate-limit', 2, retry=30), [30, 30])  # a named reset is not padded to the first wait
        self.assertEqual(waits('rate-limit', 5, retry=-25), [15, 30, 60, 120, 120])  # this clock runs ahead
        self.assertEqual(waits('rate-blip', 5), [15, 30, 60, 120, 120])
        self.assertEqual(waits('other', 3), [60, 120, 240])
        gh = pr_bot.GhBackoff(clock=lambda: 0.0)
        self.assertEqual(gh.failed(ValueError('not a gh error')), 60)

    def test_calls_refused_together_do_not_double_the_wait(self):
        now = [0.0]
        gh = pr_bot.GhBackoff(clock=lambda: now[0])
        limited = pr_bot.GhFailure('x', 'rate-limit')
        self.assertEqual(gh.failed(limited), 300)
        self.assertEqual(gh.failed(limited), 300)
        now[0] = 30.0
        self.assertEqual(gh.failed(pr_bot.GhFailure('x', 'network')), 270)  # never shortens the wait
        self.assertEqual(gh.failed(pr_bot.GhFailure('x', 'rate-limit', 600)), 600)  # a later reset does count
        now[0] = 630.0
        self.assertEqual(gh.failed(limited), 600)  # the next failure after the wait is the second

    def refused(self, argv, answer):
        """(GhFailure, probe argv) of a quota refusal while `rate_limit` shows quota left and the endpoint `answer`s."""
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        limited = subprocess.CompletedProcess(argv, 1, b'', b'gh: API rate limit exceeded for user ID 1.\n')
        status = subprocess.CompletedProcess(['gh'], 0, json.dumps({'resources': {
            'core': {'remaining': 4624, 'reset': 1900}}}).encode(), b'')
        with mock.patch.object(subprocess, 'run', side_effect=[limited, status, answer]) as run, \
                mock.patch.object(time, 'time', return_value=1000.0):
            with self.assertRaises(pr_bot.GhFailure) as raised:
                bot.run(argv)
        return raised.exception, run.call_args.args[0]

    def test_a_counter_the_quota_page_does_not_show_names_its_own_reset(self):
        path = 'repos/o/r/issues/7/comments?per_page=100'
        used_up = subprocess.CompletedProcess(['gh'], 1, (
            b'HTTP/2.0 403 Forbidden\r\nAccess-Control-Expose-Headers: X-RateLimit-Reset\r\n'
            b'X-Ratelimit-Remaining: 0\r\nX-Ratelimit-Reset: 1540\r\n\r\n{}'), b'gh: API rate limit exceeded')
        error, probe = self.refused(['gh', 'api', '--paginate', path], used_up)
        self.assertEqual((error.kind, error.retry_after), ('rate-limit', 545.0))
        self.assertEqual(probe, ['gh', 'api', '-i', path])

    def test_a_refusal_that_is_already_over_is_retried_soon(self):
        fine = subprocess.CompletedProcess(['gh'], 0, b'HTTP/2.0 200 OK\r\nX-Ratelimit-Remaining: 4000\r\n'
                                                      b'X-Ratelimit-Reset: 1540\r\n\r\n{}', b'')
        error, probe = self.refused(['gh', 'pr', 'list'], fine)
        self.assertEqual((error.kind, error.retry_after), ('rate-blip', None))
        self.assertIn('graphql', probe)
        self.assertTrue(pr_bot.is_transient_gh_failure(error))

    def test_the_probe_asks_only_an_endpoint_the_refused_call_used(self):
        self.assertEqual(pr_bot.quota_probe(['gh', 'api', 'users/alice']), ['gh', 'api', '-i', 'users/alice'])
        self.assertIn('graphql', pr_bot.quota_probe(['gh', 'api', 'graphql', '-f', 'query=x']))
        self.assertIsNone(pr_bot.quota_probe(['gh', 'run', 'rerun', '5']))
        self.assertIsNone(pr_bot.quota_probe(['gh', 'api', 'unknown']))

    def test_an_unreadable_answer_keeps_the_cautious_wait(self):
        for answer in (b'', b'HTTP/2.0 200 OK\r\nX-Ratelimit-Remaining: 9\r\n\r\n{"errors":[]}', b'HTTP/2.0 403 Forbidden\r\n\r\n{}', b'HTTP/2.0 502 Bad Gateway\r\n\r\n'):
            with self.subTest(answer=answer):
                error, _ = self.refused(['gh', 'pr', 'list'], subprocess.CompletedProcess(['gh'], 1, answer, b''))
                self.assertEqual((error.kind, error.retry_after), ('rate-limit', None))

    def test_the_meter_counts_calls_by_kind_and_failures_by_cause_per_window(self):
        now = [0.0]
        meter = pr_bot.GhMeter(clock=lambda: now[0])
        for argv in (['gh', 'pr', 'list', '-R', 'x'], ['gh', 'api', 'repos/o/r/issues/12/comments?per_page=100'],
                     ['gh', 'api', 'repos/o/r/issues/13/comments?per_page=100']):
            meter.call(argv)
        meter.failed('server')
        now[0] = 120.0
        line = meter.report(ticks=2)
        self.assertIn('3 (1.5 per tick, 1.5 per min', line)
        self.assertIn('api repos/o/r/issues/N/comments 2', line)
        self.assertIn('failures: server 1', line)
        self.assertIn('0 (0.0 per tick', meter.report(ticks=1))


class VerifierHostTests(WorkDir):
    def bot(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        (bot.tree / 'builds').mkdir(parents=True)
        (bot.tree / 'builds/target.json').write_text(json.dumps({'build_id': 'b'}))
        (bot.tree / 'reconstruction/a').mkdir(parents=True)
        (bot.tree / 'reconstruction/a/B.cpp').write_text('int f() { return 1; }\n')
        return bot

    def test_exit_5_is_a_host_failure_and_a_stale_task_directory_is_cleared_first(self):
        bot = self.bot()
        stale = bot.tree / '.local/tasks/prbot-7-aaaaaaaa-0'
        (stale / 'attempts/001').mkdir(parents=True)
        seen = []

        def run(argv, **kw):
            argv = [str(a) for a in argv]
            if argv[0] == 'gh':  # the head re-read before a stage
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            seen.append((argv[1:3], stale.exists()))
            code, err = (5, b'attempt budget exhausted') if 'attempt' in argv[1] else (0, b'')
            return subprocess.CompletedProcess(argv, code, b'', err)
        bot.run = run
        with self.assertRaisesRegex(pr_bot.HostFailure, r'exit 5, prbot-7-aaaaaaaa-0\): attempt budget exhausted'):
            bot.mac_compare({'reconstruction/a/B.cpp': [0x10]}, '7-aaaaaaaa')
        self.assertFalse(seen[0][1])  # gone before the export that recreates it

    def test_a_verifier_timeout_is_a_host_failure(self):
        bot = self.bot()

        def run(argv, **kw):
            if 'attempt' in str(argv[1]):
                raise subprocess.TimeoutExpired(argv, 1)
            return subprocess.CompletedProcess(argv, 0, b'', b'')
        bot.run = run
        with self.assertRaises(pr_bot.HostFailure):
            bot.mac_compare({'reconstruction/a/B.cpp': [0x10]}, '7-aaaaaaaa')

    def test_the_base_compare_has_its_own_task_name_per_pr_and_head(self):
        bot = self.bot()
        (bot.tree / 'data').mkdir()
        (bot.tree / 'data/progress.json').write_text(json.dumps({'functions': [{'rva': 0x10, 'status': 'matched'}]}))
        tags = []
        bot.mac_compare = lambda units, tag: tags.append(tag) or {0x10: 'pass'}
        bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 0, b'', b'')
        state = pr_bot.State(self.work / 'state', 7, HEAD)
        got = bot.classify_debt({0x10: 'fail'}, {0x10: 'pass'}, 'base', {'reconstruction/a/B.cpp': [0x10]}, state)
        self.assertEqual(got, {0x10: 'regressed'})
        self.assertEqual(tags, ['base-pr7-' + HEAD[:12]])
        # Not matched by the glob that collects a PR's own tasks for the record.
        self.assertFalse(('prbot-' + tags[0] + '-0').startswith('prbot-7-' + HEAD[:8]))


class RecordRebindTests(WorkDir):
    def test_the_record_step_rebinds_the_unit_maps_before_it_runs_record_py(self):
        bot = pr_bot.Bot(root=ROOT, work=self.work)
        (bot.tree / 'builds').mkdir(parents=True)
        (bot.tree / 'data').mkdir()
        (bot.tree / 'builds/target.json').write_text(json.dumps({'build_id': 'b'}))
        (bot.tree / 'data/progress.json').write_text(json.dumps({'functions': []}))
        order = []
        bot.rebind_unit_maps = lambda number, head, rvas: order.append(('rebind', number, list(rvas)))

        def run(argv, **kw):
            order.append((Path(str(argv[1])).name if argv[0] == sys.executable else argv[0],))
            return subprocess.CompletedProcess(argv, 0, b'{"refused": {}}\n', b'')
        bot.run = run
        state = pr_bot.State(self.work / 'state', 7, 'a' * 40)
        state.set('records', str(self.work / 'records'))
        bot.record({'number': 7, 'headRefOid': 'a' * 40, 'author': {'login': 'alice'}}, state, [0x10])
        names = [o[0] for o in order]
        self.assertLess(names.index('rebind'), names.index('record.py'))
        self.assertEqual(order[names.index('rebind')][1:], (7, [0x10]))
        self.assertTrue(state.get('recorded'))


class PoolTests(WorkDir):
    def setUp(self):
        super().setUp()
        spacing = mock.patch.object(pr_bot, 'UPDATE_EVERY', 0)  # a new pin restarts the bot at once, unless a test says otherwise
        spacing.start()
        self.addCleanup(spacing.stop)

    class PoolBot(FakeBot):
        def close_done_claims(self):
            return ([], [])

        def sweep_probes(self):
            return []

        def attempt(self, pr, now=None):
            self.arrived(pr, self.tree)
            return {'pr': pr['number'], 'head': pr['headRefOid'], 'blocked': None, 'merge': False}

    def prs(self, *numbers):
        return [{'number': n, 'headRefOid': chr(96 + n) * 40, 'author': {'login': 'alice'}, 'baseRefName': 'main',
                 'isDraft': False} for n in numbers]

    def pool_bot(self, listing, arrived):
        bot = self.PoolBot(self.work)
        bot.arrived = arrived

        def gh_json(*args):
            rows = listing(*args)
            if args[:2] == ('pr', 'view'):  # the refresh a PR gets once it has a free slot
                return dict(next(r for r in rows if r['number'] == int(args[2])), state='OPEN', labels=[])
            return rows
        bot.gh_json = gh_json
        bot.warm = lambda pr: None
        return bot

    def test_two_prs_run_at_once_each_on_its_own_tree(self):
        both = threading.Barrier(2, timeout=5)
        trees = []

        def arrived(pr, tree):
            trees.append(tree)
            both.wait()  # only passes if the other PR is running at the same time
        bot = self.pool_bot(lambda *a: self.prs(1, 2), arrived)
        self.assertEqual(pr_bot.poll(bot, 0, workers=2, sleep=lambda s: None, rounds=1), 0)
        self.assertEqual(len(set(trees)), 2)
        self.assertEqual({t.name for t in trees}, {'tree', 'tree-1'})

    def taken_by_poll(self, prs, state=None, at_once=1, rounds=1, attempt=None):
        """The PRs a poll with `at_once` runs, in order; `state` ({number: {key: value}}) is saved first."""
        taken = []
        bot = self.pool_bot(lambda *a: prs, lambda pr, tree: taken.append(pr['number']))
        if attempt:
            bot.attempt = lambda pr, now=None: (taken.append(pr['number']), attempt(pr))[1]
        for pr in prs:
            saved = pr_bot.State(bot.work / 'state', pr['number'], pr['headRefOid'])
            for key, value in (state or {}).get(pr['number'], {}).items():
                saved.set(key, value)
        err = io.StringIO()
        with contextlib.redirect_stderr(err), contextlib.redirect_stdout(io.StringIO()):
            pr_bot.poll(bot, 0, workers=at_once, at_once=at_once, sleep=lambda s: time.sleep(0.2), rounds=rounds)
        return taken, err.getvalue()

    def test_one_pr_at_a_time_also_across_the_conflict_lane(self):
        prs = self.prs(1, 2)
        prs[1]['mergeable'] = 'CONFLICTING'
        self.assertEqual(self.taken_by_poll(prs)[0], [1])
        self.assertEqual(sorted(self.taken_by_poll(prs, at_once=2)[0]), [1, 2])

    def test_a_pr_that_ends_unfinished_lets_the_next_one_go_first(self):
        self.assertEqual(self.taken_by_poll(self.prs(1, 2), rounds=2)[0], [1, 2])

    def test_a_fault_is_retried_before_any_other_pr_starts(self):
        fault = dict(signature='HostFailure: x', count=1, next=0, posted=False)
        taken, err = self.taken_by_poll(self.prs(1, 2, 3), {2: {'failure': fault}}, at_once=2)
        self.assertEqual(taken, [2])
        self.assertIn('PR #2 failed: HostFailure: x; no other PR starts', err)

    def test_a_fault_that_is_backing_off_or_blocked_starts_nothing(self):
        later = dict(signature='HostFailure: x', count=9, next=2 ** 40, posted=True)
        self.assertEqual(self.taken_by_poll(self.prs(1, 2), {2: {'failure': later}})[0], [])
        block = dict(bot_error=dict(signature='KeyError: x', count=3, code='unknown'), blocked='bot-error')
        with mock.patch.object(self.PoolBot, 'bot_error_blocked', lambda bot, pr: pr['number'] == 2, create=True):
            self.assertEqual(self.taken_by_poll(self.prs(1, 2), {2: block})[0], [])

    def test_what_is_not_this_bots_open_fault_holds_nothing(self):
        fault = dict(signature='HostFailure: x', count=9, next=2 ** 40, posted=True)
        for name, saved in (('author', dict(failure=fault, summary=dict(blocked='self-review'))),
                            ('done', dict(failure=fault, done=True, merged=True))):
            with self.subTest(name):
                self.assertEqual(self.taken_by_poll(self.prs(1, 2), {1: saved})[0], [2])
        prs = self.prs(1, 2)
        prs[0]['assignees'] = [{'login': 'other-maintainer'}]
        with mock.patch.object(self.PoolBot, 'maintainers', frozenset({'other-maintainer'}), create=True):
            bot = self.pool_bot(lambda *a: prs, None)
            bot.maintainers = {'other-maintainer'}
            pr_bot.State(bot.work / 'state', 1, prs[0]['headRefOid']).set('failure', fault)
            self.assertEqual(pr_bot.open_work(bot, prs, bot.work / 'state', {}, None, time.time()), ({}, set(), set()))
        self.assertIsNone(pr_bot.on_fault({'bot_error': {'signature': 'peer'}}))

    def test_a_review_that_timed_out_until_the_block_holds_nothing(self):
        state = dict(blocked='bot-error', bot_error=dict(signature='ReviewTimeout: slow', count=7),
                     failure=dict(signature='ReviewTimeout: slow', count=7, waiting=True, since=0))
        self.assertIsNone(pr_bot.on_fault(state))
        self.assertFalse(pr_bot.in_hand(state, 60))

    def real_attempt(self, exc, saved=None, number=1):
        """The state after one real `attempt` that ends in `exc`."""
        bot = FakeBot(self.work)
        pr = dict(PR, number=number)
        state = pr_bot.State(self.work / 'state', number, pr['headRefOid'])
        for key, value in (saved or {}).items():
            state.set(key, value)

        def process(pr, base=None):
            raise exc
        bot.process = process
        with contextlib.suppress(Exception), contextlib.redirect_stderr(io.StringIO()):
            bot.attempt(pr, now=1000.0)
        return pr_bot.State(self.work / 'state', number, pr['headRefOid'])

    def test_what_a_real_attempt_leaves_behind_is_read_as_a_fault_or_a_wait(self):
        old_wait = dict(failure=dict(signature='Waiting: hash run', count=2, next=0, posted=False, waiting=True, since=5))
        for number, (exc, saved, fault, held) in enumerate((
                (pr_bot.HostFailure('x'), None, True, False), (KeyError('x'), None, True, False),
                (KeyError('x'), old_wait, True, False), (pr_bot.Waiting('hash run'), None, False, True),
                (pr_bot.ReviewTimeout('slow'), None, False, True)), 1):
            with self.subTest(exc=exc, saved=saved):
                state = self.real_attempt(exc, saved, number)
                self.assertEqual(bool(pr_bot.on_fault(state)), fault)
                self.assertEqual(pr_bot.in_hand(state, 1060), held)
        self.assertEqual(self.real_attempt(pr_bot.Waiting('hash run'), old_wait, 9).get('failure')['since'], 5)
        old_wait['failure']['count'] = 9
        state = self.real_attempt(KeyError('x'), old_wait, 10)
        self.assertEqual((state.get('failure'), state.get('bot_error')['count']), (None, 1))  # the wait's 9 is gone

    def test_the_head_the_bot_pushed_itself_keeps_the_place_of_the_old_one(self):
        prs = self.prs(1, 2)
        bot = self.pool_bot(lambda *a: prs, None)
        wait = dict(signature='Waiting: hash run', count=1, next=0, posted=False, waiting=True, since=time.time())
        pr_bot.State(bot.work / 'state', 2, 'f' * 40).set('failure', wait)
        for heads, waiting in ((None, set()), ({2: 'f' * 40}, {2})):
            self.assertEqual(pr_bot.open_work(bot, prs, bot.work / 'state', {}, None, time.time(), heads),
                             ({}, waiting, set()))

    def test_the_head_of_a_finished_push_is_next_but_holds_nothing(self):
        prs = self.prs(1, 2)
        bot = self.pool_bot(lambda *a: prs, None)
        for key in ('main_merged', 'autofix'):
            pr_bot.State(bot.work / 'state', 2, 'f' * 40).set('summary', {key: 'e' * 40})
            self.assertEqual(pr_bot.open_work(bot, prs, bot.work / 'state', {}, None, time.time(), {2: 'f' * 40}),
                             ({}, set(), {2}))

    def test_no_second_pr_starts_while_a_fault_is_being_retried(self):
        prs, started, release = self.prs(1, 2), [], threading.Event()

        def work(pr, tree):
            started.append(pr['number'])
            release.wait(30)
        bot = self.pool_bot(lambda *a: prs, work)
        pr_bot.State(bot.work / 'state', 2, prs[1]['headRefOid']).set(
            'failure', dict(signature='HostFailure: x', count=1, next=0, posted=False))
        ticks = []

        def sleep(seconds):
            ticks.append(list(started))
            if len(ticks) >= 3:
                release.set()
        with contextlib.redirect_stderr(io.StringIO()), contextlib.redirect_stdout(io.StringIO()):
            pr_bot.poll(bot, 0, workers=2, at_once=2, sleep=sleep, rounds=3)
        self.assertNotIn(1, ticks[1])

    def test_a_wait_older_than_an_hour_still_goes_ahead_of_new_prs(self):
        wait = dict(signature='Waiting: hash run', count=9, next=0, posted=False, waiting=True, since=0)
        self.assertEqual(self.taken_by_poll(self.prs(1, 2), {2: {'failure': wait}})[0], [2])

    def announced(self, saved, listed=(), prs=None, rounds=3, fail=False):
        """(issue create commands, stderr) of polls while PR 2 has the state `saved`."""
        prs = prs or self.prs(1, 2, 3)
        bot = self.pool_bot(lambda *a: prs, lambda pr, tree: None)
        listing, run, made = bot.gh_json, bot.run, []
        bot.gh_json = lambda *a: list(listed) if a[:2] == ('issue', 'list') else listing(*a)

        def create(argv, **kw):
            if argv[:3] == ['gh', 'issue', 'create']:
                made.append(argv)
                if fail:
                    raise pr_bot.GhFailure('HTTP 503', 'server')
                return subprocess.CompletedProcess(argv, 0, b'https://example.test/issues/9\n', b'')
            return run(argv, **kw)
        bot.run = create
        pr_bot.State(bot.work / 'state', 2, prs[-2]['headRefOid'] if len(prs) > 2 else prs[-1]['headRefOid']).set(
            'failure', saved)
        err = io.StringIO()
        with contextlib.redirect_stderr(err), contextlib.redirect_stdout(io.StringIO()):
            pr_bot.poll(bot, 0, workers=1, at_once=1, sleep=lambda s: None, rounds=rounds)
        return made, err.getvalue()

    def test_a_fault_that_holds_other_prs_up_is_filed_as_one_issue(self):
        stuck = dict(signature='HostFailure: no space in C:\\Users\\someone\\x', count=pr_bot.FAILURE_THRESHOLD,
                     next=2 ** 40, posted=True)
        made, _ = self.announced(stuck)
        self.assertEqual(len(made), 1)
        title, body = made[0][made[0].index('--title') + 1], made[0][made[0].index('--body') + 1]
        self.assertEqual(title, 'PR bot stuck on PR 2: no other PR starts')
        self.assertIn('HostFailure: no space', body)
        self.assertNotIn('someone', body)
        self.assertIn('2 PR(s) (#1, #3)', body)
        self.assertEqual(self.announced(stuck)[0], [])  # the saved state remembers it over a restart

    def test_no_issue_for_an_early_fault_a_known_one_or_when_nothing_waits(self):
        stuck = dict(signature='HostFailure: x', count=pr_bot.FAILURE_THRESHOLD, next=2 ** 40, posted=True)
        title = 'PR bot stuck on PR 2: no other PR starts'
        for name, saved, kw in (('early', dict(stuck, count=pr_bot.FAILURE_THRESHOLD - 1), {}),
                                ('known', stuck, dict(listed=[dict(title=title, url='u')])),
                                ('alone', stuck, dict(prs=self.prs(2)))):
            with self.subTest(name):
                shutil.rmtree(self.work, ignore_errors=True)
                self.assertEqual(self.announced(saved, **kw)[0], [])

    def test_errors_that_take_turns_are_counted_too(self):
        record = None
        for n in range(pr_bot.HOST_BREAKER_THRESHOLD):
            record = pr_bot.failure_record(record, f'Stop: {n % 2}', 0)
            self.assertEqual(record['next'] > 0, n + 1 == pr_bot.HOST_BREAKER_THRESHOLD)
        self.assertEqual(record['count'], pr_bot.HOST_BREAKER_THRESHOLD)
        waited = pr_bot.failure_record(record, 'Waiting: x', 0, waiting=True)
        self.assertEqual(pr_bot.failure_record(dict(waited, waiting=True), 'Stop: 1', 0)['count'], 1)
        bot, pr = pr_bot.Bot(root=ROOT, work=self.work), self.prs(2)[0]
        bot.say = lambda *a, **k: None
        state = pr_bot.State(self.work / 'state', 2, pr['headRefOid'])
        with contextlib.redirect_stderr(io.StringIO()):
            opened = [bot.count_error(pr, state, pr_bot.Stop('ab'[n % 2])) for n in range(pr_bot.HOST_BREAKER_THRESHOLD)]
        self.assertEqual(opened, [False] * (pr_bot.HOST_BREAKER_THRESHOLD - 1) + [True])

    def test_the_fault_named_is_the_one_that_repeats(self):
        state = pr_bot.State(self.work / 'state', 2, 'a' * 40)
        state.set('bot_error', dict(signature='Stop: old', count=1, code='x'))
        state.set('failure', dict(signature='HostFailure: new', count=3, next=0))
        self.assertEqual(pr_bot.on_fault(state), 'HostFailure: new')

    def test_a_home_folder_with_a_digit_or_at_the_cut_never_shows_the_name(self):
        for home, text in (('C:/Users/John Smith2', 'cannot lock C:/Users/John Smith2/x/y'),
                           ('C:/Users/Alice Smith', 'e' * 145 + ' C:/Users/Alice Smith/x')):
            with self.subTest(home), mock.patch.object(Path, 'home', return_value=Path(home)):
                shown = pr_bot.tool_error_text(pr_bot.error_signature(pr_bot.Stop(text)).encode())
                self.assertNotIn('Smi', shown)

    def test_an_issue_that_cannot_be_filed_does_not_stop_the_poll_or_repeat_every_tick(self):
        stuck = dict(signature='HostFailure: x', count=pr_bot.FAILURE_THRESHOLD, next=2 ** 40, posted=True)
        made, err = self.announced(stuck, fail=True)
        self.assertEqual(len(made), 1)
        self.assertIn('no issue filed about the fault', err)

    def test_prs_that_wait_for_an_outside_job_leave_room_for_others_up_to_a_limit(self):
        full = pr_bot.WAITING_PRS + 1  # with one PR worked on at a time
        for waiting, age, starts in ((1, 60, True), (full - 1, 60, True), (full, 60, False),
                                     (full, pr_bot.AT_ONCE_WAIT + 60, True)):
            wait = dict(signature='Waiting: hash run', count=9, next=2 ** 40, posted=False, waiting=True,
                        since=time.time() - age)
            with self.subTest(waiting=waiting, age=age):
                shutil.rmtree(self.work, ignore_errors=True)
                prs = self.prs(*range(1, waiting + 2))
                taken = self.taken_by_poll(prs, {n: {'failure': wait} for n in range(1, waiting + 1)})[0]
                self.assertEqual(taken, [waiting + 1] if starts else [])

    def test_a_pr_without_a_place_asks_the_waiting_ones_for_theirs(self):
        asked, release = [], threading.Event()
        bot = self.pool_bot(lambda *a: self.prs(1, 2), lambda pr, tree: release.wait(30))

        def sleep(seconds):
            asked.append(bot.demand[0])
            release.set()
        with contextlib.redirect_stdout(io.StringIO()):
            pr_bot.poll(bot, 0, workers=1, at_once=1, sleep=sleep, rounds=1)
        self.assertEqual(asked, [1])

    def test_a_pr_that_cannot_be_claimed_asks_nobody_for_a_place(self):
        for cap, wanted in ((1, 0), (2, 1)):
            with self.subTest(cap=cap):
                shutil.rmtree(self.work / 'state', ignore_errors=True)
                asked, release = [], threading.Event()
                prs = self.prs(1, 2)
                prs[0]['assignees'] = [{'login': 'operator'}]
                bot = self.pool_bot(lambda *a: prs, lambda pr, tree: release.wait(30))
                bot.login = 'operator'
                bot.pr_claims = mock.Mock(cap=cap)

                def sleep(seconds):
                    asked.append(bot.demand[0])
                    release.set()
                with contextlib.redirect_stdout(io.StringIO()):
                    pr_bot.poll(bot, 0, workers=1, at_once=1, sleep=sleep, rounds=1)
                self.assertEqual(asked, [wanted])

    def test_a_reviewed_pr_merges_while_every_place_is_taken(self):
        both = threading.Barrier(2, timeout=30)  # passes only when the two run side by side
        bot = self.pool_bot(lambda *a: self.prs(1, 2), lambda pr, tree: both.wait())
        with mock.patch.object(pr_bot, 'merge_ready', lambda state, pr, maintainers: pr['number'] == 2), \
                contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            pr_bot.poll(bot, 0, workers=1, at_once=1, sleep=lambda s: None, rounds=1)
        self.assertFalse(both.broken)

    def test_a_reviewed_pr_merges_while_the_most_prs_wait(self):
        wait = dict(signature='Waiting: hash run', count=9, next=2 ** 40, posted=False, waiting=True, since=time.time())
        full = pr_bot.WAITING_PRS + 1
        with mock.patch.object(pr_bot, 'merge_ready', lambda state, pr, maintainers: pr['number'] == full + 1):
            taken = self.taken_by_poll(self.prs(*range(1, full + 2)), {n: {'failure': wait} for n in range(1, full + 1)})[0]
        self.assertEqual(taken, [full + 1])

    def test_a_waiting_pr_is_looked_at_again_within_minutes_for_the_first_hour(self):
        bot, pr = pr_bot.Bot(root=ROOT, work=self.work), self.prs(1)[0]
        bot.process = mock.Mock(side_effect=pr_bot.Waiting('hash check has not finished'))
        path = self.work / 'state'
        delays = []
        for at in (1000, 1100, 1300, 1700, 1000 + pr_bot.AT_ONCE_WAIT):
            with self.assertRaises(pr_bot.Waiting), contextlib.redirect_stderr(io.StringIO()):
                bot.attempt(pr, now=at)
            delays.append(pr_bot.State(path, 1, pr['headRefOid']).get('failure')['next'] - at)
        self.assertEqual(delays[:4], [60, 120, 240, 300])
        self.assertGreater(delays[4], 300)

    def test_a_timed_out_review_is_not_started_again_within_minutes(self):
        bot, pr = pr_bot.Bot(root=ROOT, work=self.work), self.prs(1)[0]
        bot.say, delays = mock.Mock(), {}  # repeated timeouts are said on the PR
        for kind in (pr_bot.Waiting, pr_bot.ReviewTimeout):
            shutil.rmtree(self.work / 'state', ignore_errors=True)
            bot.process = mock.Mock(side_effect=kind('no answer yet'))
            for at in (1000, 1700, 2400, 3100):
                with self.assertRaises(kind), contextlib.redirect_stderr(io.StringIO()):
                    bot.attempt(pr, now=at)
            delays[kind] = pr_bot.State(self.work / 'state', 1, pr['headRefOid']).get('failure')['next'] - 3100
        self.assertEqual(delays[pr_bot.Waiting], 300)
        self.assertGreater(delays[pr_bot.ReviewTimeout], 300)

    def test_prs_at_once_defaults_to_the_pool_size_and_a_machine_may_ask_for_more(self):
        got = [pr_bot.prs_at_once({'SR_PRS_AT_ONCE': v}) for v in ('', 'x', '0', '2', '5', '99')]
        self.assertEqual(got, [3, 3, 1, 2, 5, pr_bot.MAX_POOL_SIZE])

    def test_the_claim_limit_follows_the_prs_at_once(self):
        bot = pr_bot.Bot.__new__(pr_bot.Bot)
        bot.login, bot.maintainers, bot.dry_run = 'boss', {'boss'}, False
        bot.identify = bot.resolve_maintainers = lambda: None
        for env, cap in (({}, 5), ({'SR_PRS_AT_ONCE': '1'}, 5), ({'SR_PRS_AT_ONCE': '5'}, 7),
                         ({'SR_PRS_AT_ONCE': '5', 'SR_PR_CLAIM_LIMIT': '8'}, 8)):
            with self.subTest(env=env), mock.patch.object(pr_bot, 'pin_git_credentials'), \
                    mock.patch.object(pr_bot.pr_claims, 'Claims') as claims:
                bot.github_env = env
                bot.authenticate()
                self.assertEqual(claims.call_args.kwargs['cap'], cap)

    def test_five_prs_run_at_once_when_the_machine_has_room(self):
        release, started = threading.Event(), []
        self.addCleanup(release.set)

        def arrived(pr, tree):
            started.append((pr['number'], tree))
            release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(*range(1, 8)), arrived)

        def sleep(seconds):
            time.sleep(0.2)
            if len(started) >= 5:
                release.set()
        with mock.patch.object(pr_bot, 'slot_free', lambda running, workers: running < workers):
            running = []
            real = release.set
            release.set = lambda: (running.append(len(started)), real())
            pr_bot.poll(bot, 0, workers=5, at_once=5, sleep=sleep, rounds=4)
        self.assertEqual(running[0], 5)
        self.assertEqual(len({tree for _, tree in started[:5]}), 5)

    def test_finished_compares_are_found_in_the_trees_of_the_added_slots(self):
        bot = self.pool_bot(lambda *a: [], lambda pr, tree: None)
        task = bot.work / 'tree-4/.local/tasks/prbot-7-aaaaaaaa-0'
        task.mkdir(parents=True)
        self.assertEqual(bot.task_slot(7, 'a' * 40).tree, bot.work / 'tree-4')

    def test_the_operators_own_prs_are_left_to_another_bot_by_default(self):
        prs = self.prs(1, 2)
        prs[0]['author'] = {'login': FakeBot(self.work).login}
        prs[0]['labels'] = [{'name': pr_bot.OPT_IN_LABEL}]
        for setting, expected in (('', [2]), ('1', [1, 2])):
            with self.subTest(setting=setting), mock.patch.dict(os.environ, {'SR_BOT_OWN_PRS': setting}):
                taken = []
                bot = self.pool_bot(lambda *a: prs, lambda pr, tree: taken.append(pr['number']))
                view = bot.gh_json
                bot.gh_json = lambda *a: dict(view(*a), labels=prs[0]['labels']) if a[:2] == ('pr', 'view') else view(*a)
                self.assertEqual(pr_bot.poll(bot, 0, workers=2, sleep=lambda s: None, rounds=1), 0)
                self.assertEqual(sorted(taken), expected)

    def test_a_new_pin_stops_new_work_and_the_bot_exits_once_the_running_prs_finish(self):
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        release, started, calls = threading.Event(), threading.Event(), []

        def arrived(pr, tree):
            calls.append(pr['number'])
            started.set()
            release.wait(5)
        bot = self.pool_bot(lambda *a: self.prs(1, 2), arrived)
        bot.work.mkdir(parents=True, exist_ok=True)
        ticks = []

        def sleep(seconds):
            ticks.append(1)
            started.wait(5)
            if len(ticks) == 1:
                marker.write_text('new')  # a deploy pins a newer revision while PR work is in flight
            if len(ticks) >= 3:
                release.set()
        self.assertEqual(pr_bot.poll(bot, 0, workers=1, sleep=sleep, restart_on=marker), 0)
        # One slot, one PR started before the pin changed; the other never started and the loop ended by itself.
        self.assertEqual(len(calls), 1)

    def pinned_while_busy(self, board=None, step=60.0, watcher=types.SimpleNamespace(check=lambda: 'current')):
        """The PRs taken by a bot whose PR 1 runs while a new revision is pinned at the first tick."""
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        release, first = threading.Event(), threading.Event()
        self.addCleanup(release.set)
        now, listing, taken, ticks = [0.0], [1], [], []

        def arrived(pr, tree):
            taken.append(pr['number'])
            if pr['number'] == 1:
                first.set()
                release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(*listing), arrived)
        bot.work.mkdir(parents=True, exist_ok=True)

        def sleep(seconds):
            ticks.append(1)
            first.wait(5)
            if len(ticks) == 1:
                marker.write_text('new')
                listing.append(2)
            if len(ticks) == 6:
                release.set()
                listing.clear()
            now[0] += step
            self.assertLess(len(ticks), 500)
            time.sleep(0.02)
        with mock.patch.object(pr_bot, 'UPDATE_EVERY', 3600):
            self.assertEqual(pr_bot.poll(bot, 0, workers=2, sleep=sleep, restart_on=marker, board=board, watcher=watcher,
                                         clock=lambda: now[0]), 0)
        return sorted(set(taken))  # the stand-in never settles a PR, so PR 2 is taken again each tick

    def test_a_busy_bot_keeps_taking_prs_after_a_new_pin_and_restarts_when_none_runs(self):
        with contextlib.redirect_stdout(io.StringIO()) as out:
            self.assertEqual(self.pinned_while_busy(), [1, 2])
        self.assertEqual(out.getvalue().count('restarting onto it when no PR is running'), 1)

    def test_a_busy_bot_that_ran_long_enough_restarts_onto_a_new_pin(self):
        self.assertEqual(self.pinned_while_busy(step=3600.0), [1])

    def test_a_pin_that_an_operator_wrote_does_not_wait_for_the_spacing(self):
        self.assertEqual(self.pinned_while_busy(watcher=None), [1])

    def test_an_update_command_does_not_wait_for_the_spacing(self):
        board = types.SimpleNamespace(hurry=True, restart=False, due=lambda: False, end=lambda why: None,
                                      keep_work=lambda: None)
        self.assertEqual(self.pinned_while_busy(board), [1])

    def test_a_watcher_that_pins_a_new_revision_stops_the_loop_without_waiting_for_the_hourly_restart(self):
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        bot = self.pool_bot(lambda *a: [], lambda pr, tree: None)
        bot.work.mkdir(parents=True, exist_ok=True)
        checks, naps = [], []

        class Watcher:
            def check(self):
                checks.append(1)
                if len(checks) == 2:
                    marker.write_text('new')  # origin/main moved: the replay passed and the pin was written
                return 'pinned' if len(checks) == 2 else 'current'

        def sleep(seconds):
            naps.append(seconds)
            time.sleep(0.05)  # the check runs beside the loop
        self.assertEqual(pr_bot.poll(bot, 60, workers=1, sleep=sleep, restart_on=marker, watcher=Watcher(),
                                     watch_every=0, restart_after=3600), 0)
        self.assertEqual(len(checks), 2)
        self.assertLessEqual(len(naps), 5)

    def test_a_watcher_that_raises_does_not_stop_the_poll(self):
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        bot = self.pool_bot(lambda *a: [], lambda pr, tree: None)
        bot.work.mkdir(parents=True, exist_ok=True)

        class Watcher:
            def check(self):
                raise OSError('disk full')
        pr_bot.poll(bot, 0, workers=1, sleep=lambda s: time.sleep(0.02), rounds=3, restart_on=marker,
                    watcher=Watcher(), watch_every=0)

    def test_a_new_pin_is_noticed_on_a_short_tick_while_prs_run(self):
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        release, started = threading.Event(), threading.Event()

        def arrived(pr, tree):
            started.set()
            release.wait(5)
        bot = self.pool_bot(lambda *a: self.prs(1), arrived)
        bot.work.mkdir(parents=True, exist_ok=True)
        naps = []

        def sleep(seconds):
            naps.append(seconds)
            started.wait(5)
            marker.write_text('new')
            if len(naps) >= 3:
                release.set()
        pr_bot.poll(bot, 60, workers=1, sleep=sleep, restart_on=marker)
        self.assertEqual(naps[0], 60)
        self.assertEqual(set(naps[1:]), {pr_bot.DRAIN_TICK})

    def held_state(self, number, head, updated, seen_at):
        state = pr_bot.State(self.work / 'state', number, head)
        state.set('summary', {'blocked': 'self-review'})
        state.set('recheck_seen', dict(updated=updated, at=seen_at))

    def test_a_held_head_is_not_rechecked_until_its_pr_changes(self):
        rechecked = []
        bot = self.pool_bot(lambda *a: [], lambda pr, tree: None)
        listing = self.prs(1, 2)
        listing[0]['updatedAt'], listing[1]['updatedAt'] = 'T1', 'T2'
        bot.gh_json = lambda *a: listing
        self.held_state(1, listing[0]['headRefOid'], 'T1', time.time())  # unchanged since the last look
        self.held_state(2, listing[1]['headRefOid'], 'T0', time.time())  # the PR moved since
        with mock.patch.object(pr_bot, 'recheck_self_review', lambda slots, gh, pr: rechecked.append(pr['number'])):
            pr_bot.poll(bot, 0, workers=2, sleep=lambda s: None, rounds=1)
        self.assertEqual(rechecked, [2])

    def test_a_held_head_is_rechecked_after_the_maximum_age_even_when_unchanged(self):
        state = pr_bot.State(self.work / 'state', 1, 'a' * 40)
        state.set('recheck_seen', dict(updated='T1', at=1000.0))
        pr = {'updatedAt': 'T1'}
        self.assertFalse(pr_bot.recheck_due(state, pr, 1000.0 + pr_bot.RECHECK_MAX_AGE - 1))
        self.assertTrue(pr_bot.recheck_due(state, pr, 1000.0 + pr_bot.RECHECK_MAX_AGE))
        self.assertTrue(pr_bot.recheck_due(state, {}, 1001.0))  # no update time to compare: always look
        self.assertTrue(pr_bot.recheck_due(pr_bot.State(self.work / 'state', 9, 'b' * 40), pr, 1001.0))

    def test_a_pr_handed_over_from_a_fresh_listing_is_not_read_again(self):
        reads = []
        slot = mock.Mock(maintainers=set())
        slot.gh_json = lambda *a: reads.append(a) or dict(next(iter(self.prs(1))), state='OPEN')
        fresh = dict(self.prs(1)[0], listed_at=time.time())
        self.assertEqual(pr_bot.current(slot, fresh), fresh)
        self.assertEqual(reads, [])
        stale = dict(fresh, listed_at=time.time() - pr_bot.LISTING_FRESH - 1)
        self.assertEqual(pr_bot.current(slot, stale)['number'], 1)
        self.assertEqual(len(reads), 1)
        self.assertEqual(pr_bot.current(slot, self.prs(1)[0])['number'], 1)  # no listing time at all: read it
        self.assertEqual(len(reads), 2)

    def test_an_unchanged_pin_does_not_restart_the_bot(self):
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('same')
        bot = self.pool_bot(lambda *a: [], lambda pr, tree: None)
        bot.work.mkdir(parents=True, exist_ok=True)
        pr_bot.poll(bot, 0, workers=1, sleep=lambda s: None, rounds=3, restart_on=marker)

    def test_restart_after_drains_without_force_exit_when_restart_on_is_unset(self):
        release, first, second = threading.Event(), threading.Event(), threading.Event()
        self.addCleanup(release.set)
        now, listing, ticks, forced = [0.0], [1], [], []

        def arrived(pr, tree):
            (first if pr['number'] == 1 else second).set()
            release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(*listing), arrived)
        bot.work.mkdir(parents=True, exist_ok=True)

        def sleep(seconds):
            ticks.append(1)
            self.assertLess(len(ticks), 500, 'the loop never drained and exited')
            if len(ticks) == 1:
                first.wait(5)
                now[0] = 100000.0  # past both restart_after and drain_timeout; must drain, NOT start PR 2 or force-exit
                listing.append(2)
            elif len(ticks) == 2:
                release.set()
            time.sleep(0.01)
        self.assertEqual(pr_bot.poll(bot, 0, restart_after=3600, drain_timeout=120, workers=2, sleep=sleep,
                                     clock=lambda: now[0], force_exit=lambda: forced.append(1)), 0)
        self.assertFalse(second.is_set())
        self.assertEqual(forced, [])

    def test_restart_after_keeps_taking_work_when_restart_on_is_set(self):
        release, first, second = threading.Event(), threading.Event(), threading.Event()
        self.addCleanup(release.set)
        now, listing, ticks, forced = [0.0], [1], [], []

        def arrived(pr, tree):
            (first if pr['number'] == 1 else second).set()
            release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(*listing), arrived)
        bot.work.mkdir(parents=True, exist_ok=True)
        pin = bot.work / 'approved-revision'
        pin.write_text('same\n')

        def sleep(seconds):
            ticks.append(1)
            self.assertLess(len(ticks), 500, 'the loop never took PR 2 or never exited')
            if len(ticks) == 1:
                first.wait(5)
                now[0] = 100000.0
                listing.append(2)
            elif second.is_set():
                listing.clear()
                release.set()
            time.sleep(0.01)
        self.assertEqual(pr_bot.poll(bot, 0, restart_after=3600, restart_on=pin, drain_timeout=120, workers=2,
                                     sleep=sleep, clock=lambda: now[0], force_exit=lambda: forced.append(1)), 0)
        self.assertTrue(second.is_set())
        self.assertEqual(forced, [])

    def test_restart_after_exits_an_idle_bot_only_once_the_time_has_passed(self):
        now, ticks = [0.0], []
        bot = self.pool_bot(lambda *a: [], lambda pr, tree: None)
        bot.work.mkdir(parents=True, exist_ok=True)

        def sleep(seconds):
            ticks.append(1)
            now[0] += 1500.0
        self.assertEqual(pr_bot.poll(bot, 0, restart_after=3600, workers=1, sleep=sleep, clock=lambda: now[0],
                                     rounds=10), 0)
        self.assertEqual(len(ticks), 3)

    def test_drain_cap_forces_restart_when_a_worker_is_stuck(self):
        release, started = threading.Event(), threading.Event()
        self.addCleanup(release.set)
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        now = [0.0]

        def stuck(pr, tree):
            started.set()
            release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(1, 2), stuck)
        bot.work.mkdir(parents=True, exist_ok=True)
        ticks = []

        def sleep(seconds):
            ticks.append(seconds)
            started.wait(5)
            if len(ticks) == 1:
                marker.write_text('new')  # a new pin starts the drain at t=100
                now[0] = 100.0
            else:
                now[0] += 60.0  # advances past drain_timeout=120 while PR 1 stays stuck
        forced = []
        err = io.StringIO()
        t0 = time.monotonic()
        with contextlib.redirect_stderr(err):
            rc = pr_bot.poll(bot, 60, restart_on=marker, drain_timeout=120, workers=1, sleep=sleep,
                             clock=lambda: now[0], force_exit=lambda: forced.append(1))
        elapsed = time.monotonic() - t0
        self.assertEqual(rc, 0)
        self.assertEqual(forced, [1])
        self.assertLess(elapsed, 2.0)  # returned without waiting for the 10s stuck worker
        self.assertIn('drain cap (120s) reached', err.getvalue())
        self.assertIn('[1]', err.getvalue())

    def test_the_default_drain_cap_outlasts_every_single_stage(self):
        config = FakeBot(self.work).config
        cap = pr_bot.drain_cap(config)
        self.assertGreater(cap, config['compare_timeout'] + config['model_timeout'])
        self.assertGreater(cap, pr_bot.pack_export_timeout(config['max_functions']))
        # A longer configured stage lengthens the cap with it.
        self.assertGreater(pr_bot.drain_cap(dict(config, compare_timeout=100000)), 100000 + config['model_timeout'])

    def test_a_drain_without_a_timeout_argument_waits_out_a_stage_of_less_than_an_hour(self):
        release, started = threading.Event(), threading.Event()
        self.addCleanup(release.set)
        marker = Path(tempfile.mkdtemp()) / 'pin'
        marker.write_text('old')
        now, forced, ticks = [0.0], [], []

        def long_stage(pr, tree):
            started.set()
            release.wait(10)
        bot = self.pool_bot(lambda *a: self.prs(1), long_stage)
        bot.work.mkdir(parents=True, exist_ok=True)

        def sleep(seconds):
            ticks.append(1)
            started.wait(5)
            if len(ticks) == 1:
                marker.write_text('new')
                now[0] = 100.0
            elif len(ticks) == 2:
                now[0] = 100.0 + pr_bot.bot_status.HURRIED_DRAIN - 1
            else:
                release.set()
        self.assertEqual(pr_bot.poll(bot, 0, restart_on=marker, workers=1, sleep=sleep, clock=lambda: now[0],
                                     force_exit=lambda: forced.append(1)), 0)
        self.assertEqual(forced, [])

    def test_a_forced_restart_exit_kills_the_tracked_process_groups_first(self):
        order = []
        self.addCleanup(pr_bot.TERMINATING.clear)
        with mock.patch.object(pr_bot, 'LIVE_GROUPS', {4242}), \
                mock.patch.object(pr_bot, 'kill_export', lambda pid: order.append(('kill', pid))), \
                mock.patch.object(pr_bot.os, '_exit', lambda code: order.append(('exit', code))):
            pr_bot.force_restart_exit()
        self.assertEqual(order, [('kill', 4242), ('exit', 0)])

    def merge_bot(self, outcome, live):
        """A FakeBot whose `gh pr merge` times out or exits 1, with GitHub then showing `live`."""
        bot = FakeBot(self.work)
        bot.merge_calls = []
        real_run, real_json = bot.run, bot.gh_json

        def run(argv, **kw):
            if [str(a) for a in argv[:3]] != ['gh', 'pr', 'merge']:
                return real_run(argv, **kw)
            bot.merge_calls.append(kw)
            if outcome == 'timeout':
                raise pr_bot.GhFailure('gh timed out')
            return subprocess.CompletedProcess(argv, 1, b'', b'HTTP 502')

        def gh_json(*args):
            if bot.merge_calls and args[:2] == ('pr', 'view'):
                return dict(live)
            return real_json(*args)
        bot.run, bot.gh_json = run, gh_json
        return bot

    def test_the_merge_call_gets_a_long_timeout_and_a_completed_merge_is_still_recorded(self):
        for outcome in ('timeout', 'exit'):
            with self.subTest(outcome=outcome):
                self.work = Path(tempfile.mkdtemp(dir=self.work))
                bot = self.merge_bot(outcome, {'state': 'MERGED', 'headRefOid': PR['headRefOid']})
                recorded = []
                bot.record = lambda pr, state, rvas: (recorded.append(rvas), state.set('recorded', True))
                with mock.patch('sys.stderr', new_callable=io.StringIO) as log:
                    bot.process(PR)
                self.assertEqual([kw['timeout'] for kw in bot.merge_calls], [600])
                state = pr_bot.State(self.work / 'state', PR['number'], PR['headRefOid'])
                self.assertTrue(state.get('merged'))
                self.assertEqual(len(recorded), 1)
                self.assertIn('GitHub merged', log.getvalue())

    def test_a_failed_merge_call_that_did_not_merge_this_head_is_not_recorded(self):
        head = PR['headRefOid']
        for outcome, live in (('timeout', {'state': 'OPEN', 'headRefOid': head}),
                              ('exit', {'state': 'OPEN', 'headRefOid': head, 'mergeable': 'UNKNOWN'}),
                              ('timeout', {'state': 'MERGED', 'headRefOid': 'c' * 40})):
            with self.subTest(outcome=outcome, live=live):
                self.work = Path(tempfile.mkdtemp(dir=self.work))
                bot = self.merge_bot(outcome, live)
                bot.record = lambda *a: self.fail('nothing merged')
                with self.assertRaises(pr_bot.Stop):
                    bot.process(PR)
                self.assertFalse(pr_bot.State(self.work / 'state', PR['number'], head).get('merged'))

    def test_a_third_pr_waits_for_a_free_slot_and_a_running_pr_is_not_queued_twice(self):
        release, started, calls = threading.Event(), threading.Event(), []

        def arrived(pr, tree):
            calls.append(pr['number'])
            if pr['number'] in (1, 2):
                started.set()
                release.wait(5)
        bot = self.pool_bot(lambda *a: self.prs(1, 2, 3), arrived)
        rounds = []

        def sleep(seconds):
            rounds.append(1)
            started.wait(5)
            if len(rounds) == 3:
                release.set()
        pr_bot.poll(bot, 0, workers=2, sleep=sleep, rounds=3)
        self.assertEqual(sorted(calls)[:2], [1, 2])
        self.assertEqual(calls.count(1), 1)
        self.assertEqual(calls.count(2), 1)

    @mock.patch.dict(os.environ, {'SR_BOT_OWN_PRS': '1'})
    def test_oldest_prs_fill_all_slots_without_reserving_for_later_outside_pr(self):
        release, calls, listing = threading.Event(), [], []

        def arrived(pr, tree):
            calls.append(pr['number'])
            release.wait(5)
        rows = self.prs(1, 2, 3)
        for row in rows[:2]:
            row['author'] = {'login': LEGACY_LOGIN}
        rows[2]['author'] = {'login': 'carol'}
        listing.extend(rows[:2])
        bot = self.pool_bot(lambda *a: listing + ([rows[2]] if len(ticks) >= 2 else []), arrived)
        bot.demand = [0]
        ticks = []

        def sleep(seconds):
            ticks.append(1)
            time.sleep(0.2)
            if len(ticks) == 4:
                release.set()
        with mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                               lambda bot, prs, known: [row.update(reconstruction_head=row['headRefOid'])
                                                        for row in prs if row['number'] in (1, 2)]):
            pr_bot.poll(bot, 0, workers=2, sleep=sleep, rounds=5)
        self.assertEqual(sorted(calls[:2]), [1, 2])
        self.assertNotIn(3, calls[:2])

    @mock.patch.dict(os.environ, {'SR_BOT_OWN_PRS': '1'})
    def test_free_slots_go_to_oldest_prs_regardless_of_author(self):
        release, calls = threading.Event(), []

        def arrived(pr, tree):
            calls.append(pr['number'])
            release.wait(5)
        rows = self.prs(1, 2, 3)
        for row in rows[:2]:
            row['author'] = {'login': LEGACY_LOGIN}
        rows[2]['author'] = {'login': 'carol'}
        bot = self.pool_bot(lambda *a: rows, arrived)
        bot.demand = [0]
        ticks = []

        def sleep(seconds):
            ticks.append(1)
            time.sleep(0.2)
            if len(ticks) == 2:
                release.set()
        with mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                               lambda bot, prs, known: [row.update(reconstruction_head=row['headRefOid'])
                                                        for row in prs if row['number'] in (1, 2)]):
            pr_bot.poll(bot, 0, workers=2, sleep=sleep, rounds=3)
        self.assertEqual(sorted(calls[:2]), [1, 2])

    def test_the_third_slot_opens_only_while_the_machine_is_not_overloaded(self):
        self.assertEqual(pr_bot.POOL_SIZE, 3)
        self.assertTrue(pr_bot.slot_free(0, 3, load=99, cores=8))
        self.assertTrue(pr_bot.slot_free(1, 3, load=99, cores=8))
        self.assertTrue(pr_bot.slot_free(2, 3, load=16, cores=8))
        self.assertFalse(pr_bot.slot_free(2, 3, load=16.5, cores=8))
        self.assertFalse(pr_bot.slot_free(3, 3, load=0, cores=8))
        self.assertFalse(pr_bot.slot_free(2, 2, load=0, cores=8))

    def test_without_a_load_average_the_third_slot_goes_by_the_cores_in_use(self):
        with mock.patch.object(os, 'getloadavg', side_effect=OSError, create=True):
            for share, free in ((0.0, True), (0.9, True), (0.95, False), (None, False)):
                with self.subTest(share=share):
                    self.assertEqual(pr_bot.slot_free(2, 3, cpu_share=lambda: share), free)
            self.assertFalse(pr_bot.slot_free(2, 3, cpu_share=mock.Mock(side_effect=OSError)))

    def test_the_cpu_share_covers_the_time_between_two_looks(self):
        looks = iter([(100, 1000), (140, 1100), (141, 1200), (900, 9000), (950, 9100)])  # idle, total
        now = iter([0, 2, 60, 62, 120, 1000, 1060])
        share = pr_bot.CpuShare(read=lambda: next(looks), clock=lambda: next(now))
        seen = [share() for _ in range(7)]
        self.assertEqual([None if value is None else round(value, 2) for value in seen],
                         [None, None, 0.6, 0.6, 0.99, None, 0.5])

    @unittest.skipUnless(sys.platform == 'win32', 'Windows only')
    def test_windows_reports_its_processor_times(self):
        idle, total = pr_bot.windows_cpu_times()
        self.assertTrue(0 < idle < total)

    @mock.patch.dict(os.environ, {'SR_BOT_OWN_PRS': '1'})
    def test_an_owner_pr_with_a_matched_merge_decision_lands_without_a_compile_slot(self):
        release, calls = threading.Event(), []

        def arrived(pr, tree):
            calls.append((pr['number'], tree.name))
            if pr['number'] != 9:
                release.wait(5)
        rows = self.prs(1, 2, 9)
        for row in rows[:2]:
            row['author'] = {'login': 'carol'}
        rows[2].update(author={'login': LEGACY_LOGIN}, mergeable='MERGEABLE')
        bot = self.pool_bot(lambda *a: rows, arrived)
        bot.demand = [0]
        pr_bot.State(self.work / 'state', 9, rows[2]['headRefOid']).set(
            'decision', dict(merge=True, blocked=None, verdicts={'16': 'matched', '32': 'matched'}))
        ticks = []

        def sleep(seconds):
            ticks.append(1)
            time.sleep(0.2)
            if len(ticks) == 2:
                release.set()
        with mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                               lambda bot, prs, known: [row.update(reconstruction_head=row['headRefOid'])
                                                        for row in prs if row['number'] == 9]):
            pr_bot.poll(bot, 0, workers=2, sleep=sleep, rounds=3)
        self.assertEqual(dict(calls)[9], 'tree-merge')
        self.assertEqual(sorted(n for n, _ in calls[:3]), [1, 2, 9])

    def test_merge_ready_needs_every_function_matched_and_an_open_head(self):
        owner = {'author': {'login': LEGACY_LOGIN}, 'mergeable': 'MERGEABLE'}
        state = pr_bot.State(self.work / 'state', 5, 'b' * 40)
        self.assertFalse(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked=None, verdicts={'16': 'matched', '32': 'fail:host2'}))
        self.assertFalse(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked=None, verdicts={'16': 'matched'}))
        self.assertTrue(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked=None, verdicts={'16': 'matched', '32': 'fail:review'}))
        self.assertTrue(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked=None, verdicts={'16': 'matched', '32': 'fail:record'}))
        self.assertFalse(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked=None, verdicts={'32': 'fail:review'}))
        self.assertFalse(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked='companion', verdicts={'16': 'matched', '32': 'fail:review'}))
        self.assertFalse(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('decision', dict(merge=True, blocked=None, verdicts={'16': 'matched'}))
        self.assertFalse(pr_bot.merge_ready(state, dict(owner, author={'login': 'carol'}), pr_bot.repo_slug.LEGACY_MAINTAINERS))
        self.assertFalse(pr_bot.merge_ready(state, dict(owner, mergeable='CONFLICTING'), pr_bot.repo_slug.LEGACY_MAINTAINERS))
        state.set('merged', True)
        self.assertFalse(pr_bot.merge_ready(state, owner, pr_bot.repo_slug.LEGACY_MAINTAINERS))

    def test_a_pr_waiting_on_the_hash_check_gives_its_slot_up_when_another_pr_is_ready(self):
        bot = FakeBot(self.work)
        bot.demand = [1]
        bot.config['hash_wait'] = 3600
        bot.latest_hash_run = lambda head, unusable: {'status': 'in_progress', 'id': 1, 'started_at': 'z'}
        with mock.patch.object(pr_bot, 'HASH_YIELD_AFTER', 0), mock.patch.object(pr_bot.time, 'sleep'):
            with self.assertRaises(pr_bot.Waiting) as caught:
                pr_bot.Bot.host1(bot, 5, 'a' * 40, [0x10], pr_bot.State(self.work / 'state', 5, 'a' * 40))
        self.assertIn('slot released', str(caught.exception))
        self.assertEqual(bot.demand, [0])  # the next PR that waits for CI keeps its place

    def test_a_gh_outage_lists_nothing_and_waits_out_the_shared_backoff(self):
        now, naps, listed = [0.0], [], []

        def listing(*a):
            listed.append(now[0])
            raise pr_bot.GhFailure('gh failed')
        bot = self.pool_bot(listing, lambda pr, tree: None)
        gh = pr_bot.GhBackoff(clock=lambda: now[0])

        def sleep(seconds):
            naps.append(seconds)
            now[0] += seconds
        pr_bot.poll(bot, 60, gh=gh, sleep=sleep, rounds=6)
        # First try fails at once; the next tries come only after 60 s, then 120 s, never at full speed.
        self.assertEqual(listed, [0.0, 60.0, 180.0])
        self.assertTrue(all(n > 0 for n in naps))

    def test_an_unexpected_listing_error_is_logged_and_the_next_tick_lists_again(self):
        listed = iter([FileNotFoundError('gh missing'), []])

        def listing(*args):
            result = next(listed)
            if isinstance(result, Exception):
                raise result
            return result

        bot = self.pool_bot(listing, lambda pr, tree: self.fail('should not run'))
        with mock.patch('sys.stderr', new_callable=io.StringIO) as log:
            self.assertEqual(pr_bot.poll(bot, 0, sleep=lambda _: None, rounds=2), 0)
        self.assertIn('listing open PRs: FileNotFoundError: gh missing', log.getvalue())
        self.assertEqual(list(listed), [])

    def test_an_unexpected_intake_error_does_not_block_a_later_pr(self):
        worked = []
        bot = self.pool_bot(lambda *a: self.prs(1, 2), lambda pr, tree: worked.append(pr['number']))
        state = pr_bot.State(self.work / 'state', 1, 'a' * 40)
        state.path.write_text('[]')
        with mock.patch('sys.stderr', new_callable=io.StringIO) as log:
            self.assertEqual(pr_bot.poll(bot, 0, sleep=lambda _: None, rounds=1), 0)
        self.assertIn('PR #1: AttributeError', log.getvalue())
        self.assertEqual(worked, [2])

    def test_a_finished_head_and_a_head_backing_off_cost_no_worker(self):
        bot = self.pool_bot(lambda *a: self.prs(1, 2), lambda pr, tree: self.fail('should not run'))
        pr_bot.State(self.work / 'state', 1, 'a' * 40).set('done', True)
        pr_bot.State(self.work / 'state', 2, 'b' * 40).set('failure', {'signature': 's', 'count': 5,
                                                                          'next': 9e12, 'posted': True})
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=2)

    def test_a_head_rejected_by_this_revision_is_not_warmed_or_queued(self):
        bot = self.pool_bot(lambda *a: self.prs(1, 2), lambda pr, tree: self.fail('should not run'))
        warmed = []
        bot.warm = lambda pr: warmed.append(pr['number'])
        pr_bot.State(self.work / 'state', 1, 'a' * 40).set('rejected', dict(reason='header', code=bot.code_sha))
        pr_bot.State(self.work / 'state', 2, 'b' * 40).set('rejected', dict(reason='lint', code=bot.code_sha))
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3)
        self.assertEqual(warmed, [])

    def test_pushes_to_main_take_turns(self):
        bot = FakeBot(self.work)
        held, say_held = [], []
        bot.record = lambda pr, state, rvas: (held.append(bot.land_lock.locked()), state.set('recorded', True))
        orig_say = bot.say
        bot.say = lambda *a, **kw: (say_held.append(bot.land_lock.locked()), orig_say(*a, **kw))[1]
        bot.process(PR)
        self.assertEqual(held, [True])
        self.assertEqual(say_held, [False])
        self.assertFalse(bot.land_lock.locked())

    def test_the_wait_for_a_turn_at_main_and_what_held_it_are_timed_apart(self):
        bot, head = FakeBot(self.work), 'a' * 40
        meter = pr_bot.bot_status.WorkMeter(pr_bot.STEP_NAMES)
        progress = pr_bot.Progress(self.work, 7, head, say=lambda _line: None, meter=meter)
        bot.progress_by_tag = {f'7-{head[:8]}': progress}
        bot.step(7, head, 'land-wait')
        self.assertIsNone(progress.entry)  # a PR that showed no step so far gets none
        progress.begin('finish', 1)
        stages = []

        def land():
            with bot.landing(7, head):
                stages.append(progress.entry['stage'])
        with mock.patch.object(pr_bot, 'WORK', meter):
            with bot.holding('hold-rows'):
                thread = threading.Thread(target=land)
                thread.start()
                deadline = time.monotonic() + 10
                while progress.entry['stage'] != 'land-wait' and time.monotonic() < deadline:
                    time.sleep(0.01)
                self.assertEqual((progress.entry['stage'], stages), ('land-wait', []))
            thread.join(timeout=5)
        self.assertEqual((stages, progress.entry['stage']), (['land-merge'], 'finish'))
        self.assertEqual({step for _, step, _ in meter.steps}, {'finish', 'hold-rows', 'land-wait', 'land-merge'})
        with self.assertRaises(ValueError), mock.patch.object(pr_bot, 'WORK', meter), bot.holding('hold-retry'):
            raise ValueError
        self.assertFalse(bot.land_lock.locked())
        self.assertEqual(meter.steps[-1][1], 'hold-retry')

    def test_posting_a_non_merge_outcome_does_not_wait_on_land_lock(self):
        bot = FakeBot(self.work)
        state = pr_bot.State(self.work / 'state', PR['number'], PR['headRefOid'])
        decision = dict(blocked='host2', merge=False, verdicts={0x10: 'fail:host2'})
        done = threading.Event()
        result = []

        def run_finish():
            result.append(bot.finish(PR, state, decision, time.time()))
            done.set()

        # Another PR holds land_lock during a merge/record; non-merge finish must post without waiting.
        with bot.land_lock:
            thread = threading.Thread(target=run_finish)
            thread.start()
            self.assertTrue(done.wait(2.0), 'non-merge finish blocked on land_lock')
            thread.join(timeout=2.0)
        self.assertEqual(len(result), 1)
        self.assertTrue(state.get('commented'))
        self.assertTrue(bot.comments)

    def test_non_merge_notes_lane_does_not_wait_on_land_lock(self):
        bot = FakeBot(self.work)
        state = pr_bot.State(self.work / 'state', PR['number'], PR['headRefOid'])
        state.set('decision', dict(blocked='review', merge=False, verdicts={}, notes=['needs work']))
        files = [{'filename': 'docs/cookbook-notes/0001-note.md', 'status': 'added'}]
        done = threading.Event()

        def run_notes():
            bot.process_notes(PR, state, files, time.time())
            done.set()

        with bot.land_lock:
            thread = threading.Thread(target=run_notes)
            thread.start()
            self.assertTrue(done.wait(2.0), 'non-merge process_notes blocked on land_lock')
            thread.join(timeout=2.0)
        self.assertTrue(state.get('commented'))

    def test_progress_inventory_caches_per_main_revision_across_rvas_and_slots(self):
        git_env = {'GIT_AUTHOR_NAME': 'f', 'GIT_AUTHOR_EMAIL': 'f@example.invalid',
                   'GIT_COMMITTER_NAME': 'f', 'GIT_COMMITTER_EMAIL': 'f@example.invalid',
                   'PATH': subprocess.os.environ.get('PATH', '')}

        def git(cwd, *args):
            return subprocess.check_output(['git', '-C', str(cwd), *args], text=True, env=git_env).strip()

        repo = self.work / 'repo'
        repo.mkdir()
        git(repo, 'init', '-q', '-b', 'main')
        (repo / 'data').mkdir()
        (repo / 'data/progress.json').write_text(json.dumps({'functions': [
            {'rva': 0x10, 'status': 'matched', 'report': 'reports/b/0x10.json'},
            {'rva': 0x20, 'status': 'matched', 'report': 'reports/b/0x20.json'},
        ]}))
        git(repo, 'add', '-A')
        git(repo, 'commit', '-q', '-m', 'rev1')
        rev1 = git(repo, 'rev-parse', 'HEAD')

        clone2 = self.work / 'repo2'
        git(self.work, 'clone', '-q', str(repo), str(clone2))

        bot = FakeBot(self.work)
        slot0 = bot.for_slot(0)
        slot1 = bot.for_slot(1)
        slot0.tree = repo
        slot1.tree = clone2
        slot0.digest_equals_record = lambda rva, unit, inv, row=None: True

        reads = []
        real_loads = pr_bot.json.loads

        def counting_loads(text, *args, **kwargs):
            data = real_loads(text, *args, **kwargs)
            if isinstance(data, dict) and 'functions' in data:
                reads.append(len(data['functions']))
            return data

        with mock.patch.object(pr_bot.json, 'loads', side_effect=counting_loads), \
                mock.patch.object(pr_bot.record_store, 'read_text',
                                  return_value=json.dumps({'source': {'compiled': 'reconstruction/a/B.cpp'}})):
            # Multiple RVAs on slot0 and a second checkout on slot1 at rev1 parse progress.json only once.
            self.assertTrue(slot0.record_is_current(0x10))
            self.assertTrue(slot0.record_is_current(0x20))
            self.assertFalse(slot0.record_is_current(0x30))
            inv1 = slot1.progress_inventory()
            self.assertEqual(len(inv1['functions']), 2)
            self.assertEqual(reads, [2])

            # Advancing main to rev2 invalidates the cache and parses the new revision once.
            (repo / 'data/progress.json').write_text(json.dumps({'functions': [
                {'rva': 0x10, 'status': 'matched', 'report': 'reports/b/0x10.json'},
                {'rva': 0x20, 'status': 'matched', 'report': 'reports/b/0x20.json'},
                {'rva': 0x30, 'status': 'matched', 'report': 'reports/b/0x30.json'},
            ]}))
            git(repo, 'commit', '-q', '-am', 'rev2')
            self.assertNotEqual(git(repo, 'rev-parse', 'HEAD'), rev1)
            self.assertTrue(slot0.record_is_current(0x30))
            self.assertTrue(slot0.record_is_current(0x10))
            self.assertEqual(reads, [2, 3])

            # An uncommitted edit on disk is read fresh without overwriting rev2's cached blob.
            (repo / 'data/progress.json').write_text(json.dumps({'functions': [
                {'rva': 0x40, 'status': 'matched', 'report': 'reports/b/0x40.json'},
            ]}))
            self.assertEqual([fn['rva'] for fn in slot0.progress_inventory()['functions']], [0x40])
            self.assertEqual(reads, [2, 3, 1])

    def test_a_merged_pr_without_records_is_retried_and_a_recorded_one_is_not(self):
        state = self.work / 'state'
        head = 'c' * 40
        summary = dict(pr=7, head=head, merge=True, verdicts={'0x10': 'matched', '0x20': 'fail:x'})
        first = pr_bot.State(state, 7, head)
        first.set('merged', True)
        first.set('records', '/r')
        first.set('summary', summary)
        other = pr_bot.State(state, 8, 'd' * 40)
        other.set('merged', True)
        other.set('records', '/r')
        other.set('recorded', True)
        other.set('summary', dict(summary, pr=8, head='d' * 40))
        unmerged = pr_bot.State(state, 9, 'e' * 40)
        unmerged.set('summary', dict(summary, pr=9, head='e' * 40))
        self.assertEqual(pr_bot.merged_unrecorded(state, time.time()), [(7, head, [0x10])])
        self.assertEqual(pr_bot.merged_unrecorded(state, time.time() + 10 * 86400), [(7, head, [0x10])])
        self.assertEqual(pr_bot.merged_unrecorded(state, time.time() + 15 * 86400), [])
        bot = FakeBot(self.work)
        bot.gh_json = lambda *a: dict(number=7, headRefOid='z', author=dict(login='x'))
        bot.republish_rows = lambda rvas: []
        seen = []
        bot.record = lambda pr, st, rvas: (seen.append((pr['headRefOid'], rvas, bot.land_lock.locked())),
                                           st.set('recorded', True))
        self.assertEqual(bot.retry_records(state), [7])
        self.assertEqual(seen, [(head, [0x10], True)])
        self.assertEqual(bot.retry_records(state), [])
        pauses = mock.patch.object(pr_bot, 'RECORD_RETRY_EVERY', 0)  # no pause between the retries below
        pauses.start()
        self.addCleanup(pauses.stop)
        failing = pr_bot.State(state, 11, 'f' * 40)
        failing.set('merged', True)
        failing.set('records', '/r')
        failing.set('summary', dict(summary, pr=11, head='f' * 40))
        said, bot.say = [], lambda number, body, create=True: said.append((number, body))
        why = ['again']

        def refuse(*_):
            self.assertTrue(bot.land_lock.locked())
            raise pr_bot.Stop(why[0])
        bot.record = refuse
        self.assertEqual(bot.retry_records(state), [])
        self.assertEqual(bot.retry_records(state), [])
        self.assertFalse(pr_bot.State(state, 11, 'f' * 40).get('recorded'))
        self.assertEqual([number for number, _ in said], [11], 'the same error is said once')
        self.assertIn('its 1 accepted function(s) are not recorded', said[0][1])
        self.assertIn('- Error: `Stop: again`', said[0][1])
        self.assertNotIn(pr_bot.FIX_DEADLINE_NOTICE, said[0][1])
        why[0] = 'another reason'
        self.assertEqual(bot.retry_records(state), [])
        self.assertEqual(len(said), 2)
        why[0] = 'again'
        self.assertEqual(bot.retry_records(state), [])
        self.assertEqual(len(said), 2, 'errors that take turns are said once each')
        # Saving what was said must not start the window again.
        late = pr_bot.State(state, 11, 'f' * 40)
        late.set('unrecorded_since', time.time() - 15 * 86400)
        self.assertEqual(pr_bot.merged_unrecorded(state, time.time()), [])
        late.set('unrecorded_since', time.time())
        # A row that cannot be published again is said too, and a comment that fails is tried again.
        def no_rows(*_args, **_options):
            raise pr_bot.Stop('no function table here')
        bot.republish_rows = no_rows
        bot.say = no_rows
        self.assertEqual(bot.retry_records(state), [])
        bot.say = lambda number, body, create=True: said.append((number, body))
        self.assertEqual(bot.retry_records(state), [])
        self.assertIn('no function table here', said[-1][1])
        bot.republish_rows = lambda rvas: []
        bot.record = lambda pr, st, rvas: st.set('recorded', True)
        self.assertEqual(bot.retry_records(state), [11])
        self.assertEqual(len(said), 3)

    def approved(self, number, letter, **more):
        """A saved state of an approved head of PR `number`; (state, head)."""
        head = letter * 40
        state = pr_bot.State(self.work / 'state', number, head)
        for key, value in dict(records='/r', summary=dict(pr=number, head=head, merge=True,
                                                          verdicts={'0x10': 'matched'}), **more).items():
            state.set(key, value)
        return state, head

    def claims_bot(self):
        """A bot whose writes go through the real claim check, holding no claim, as in housekeeping."""
        bot = FakeBot(self.work)
        gh, sent = bot.run, []

        def run(argv, **kw):
            if pr_bot.is_write([str(a) for a in argv]) and kw.get('pr_number') is not None:
                sent[0].require_claim(kw['pr_number'])
            return gh(argv, **{k: v for k, v in kw.items() if k != 'pr_number'})
        bot.pr_claims, bot.active_claim, bot.run = object(), None, run
        clone = bot.without_claim

        def without_claim():
            sent[:] = [clone()]
            return sent[0]
        sent.append(bot)
        bot.without_claim = without_claim
        bot.gh_json = lambda *a, **k: dict(number=int(a[2]), headRefOid='z', state='MERGED', author=dict(login='x'))
        bot.republish_rows = lambda rvas: []
        bot.rebind_unit_maps = lambda *a: None
        return bot

    def test_the_record_error_is_posted_without_a_claim_and_one_pr_does_not_stop_the_next(self):
        self.approved(21, 'a', merged=True)
        self.approved(22, 'b', merged=True)
        bot, tried = self.claims_bot(), []
        with self.assertRaises(pr_bot.pr_claims.ClaimError):
            bot.require_claim(21)

        def record(pr, st, rvas):
            tried.append(pr['number'])
            raise KeyError('functions')
        bot.record = record
        self.assertEqual(bot.retry_records(self.work / 'state'), [])
        self.assertEqual(sorted(tried), [21, 22])
        said = [c['body'] for c in bot.comments]
        self.assertTrue(said and all('- Error: `KeyError: ' in body for body in said), said)
        for number, letter in ((21, 'a'), (22, 'b')):
            self.assertTrue(pr_bot.State(self.work / 'state', number, letter * 40).get('record_errors'))

        def view_fails(*_a, **_k):
            raise pr_bot.GhFailure('gh failed', 'timeout')
        bot.gh_json, before = view_fails, len(bot.calls)
        self.assertEqual(bot.retry_records(self.work / 'state'), [])
        self.assertEqual(len(bot.calls), before, 'GitHub being down is not posted as a record error')

    def test_the_final_comment_of_a_pr_recorded_on_retry_is_posted_without_a_claim(self):
        self.approved(21, 'a', merged=True, recorded=True, final_comment=dict(body=pr_bot.STICKY + '\nfinal', create=True))
        bot = self.claims_bot()
        self.assertEqual(bot.retry_comments(self.work / 'state'), [21])
        self.assertIn('final', bot.comments[-1]['body'])

    def test_a_merge_github_completed_unnoticed_is_recorded(self):
        old, new = '2020-01-01T00:00:00Z', time.strftime('%Y-%m-%dT%H:%M:%SZ', time.gmtime())
        for number, letter in ((1, 'a'), (2, 'b'), (3, 'c'), (4, 'd'), (5, 'e')):
            self.approved(number, letter)
        live = {1: dict(state='MERGED', headRefOid='a' * 40, mergedAt=old),
                2: dict(state='OPEN', headRefOid='b' * 40),
                3: dict(state='MERGED', headRefOid='f' * 40, mergedAt=old),  # another head was merged
                4: dict(state='CLOSED', headRefOid='d' * 40),
                5: dict(state='MERGED', headRefOid='e' * 40, mergedAt=new)}  # its host may still be recording
        bot, asked, recorded = FakeBot(self.work), [], {0x99: 'pr-bot-1-aaaaaaaa', 0x10: 'pr-bot-900-aaaaaaaa'}
        bot.gh_json = lambda *a, **k: (asked.append(int(a[2])), live[int(a[2])])[1]
        bot.recorded_by = lambda build, rva, task: recorded.get(rva) == task
        (bot.tree / 'builds').mkdir(parents=True, exist_ok=True)
        (bot.tree / 'builds/target.json').write_text(json.dumps(dict(build_id='b')))
        directory = self.work / 'state'
        bot.adopt_lost_merges(directory)
        self.assertEqual(pr_bot.merged_unrecorded(directory, time.time()), [(1, 'a' * 40, [0x10])])
        asked.clear()
        bot.adopt_lost_merges(directory)
        self.assertEqual(asked, [2, 4, 5], 'a settled head is not asked about again')
        # A PR another host recorded, even in part, is that host's.
        self.approved(6, '6')
        live[6] = dict(state='MERGED', headRefOid='6' * 40, mergedAt=old)
        recorded[0x10] = 'pr-bot-6-66666666'
        bot.adopt_lost_merges(directory)
        self.assertFalse(pr_bot.State(directory, 6, '6' * 40).get('merged'))

    def test_closing_keeps_an_approved_state_only_when_github_may_have_merged_it(self):
        def down(*_a, **_k):
            raise pr_bot.GhFailure('gh failed', 'timeout')
        head = 'a' * 40
        for answer, kept in ((dict(state='MERGED', headRefOid=head), True), (dict(state='CLOSED', headRefOid=head), False),
                             (None, True)):
            with self.subTest(answer=answer):
                state, _ = self.approved(7, 'a')
                bot = FakeBot(self.work)
                bot.gh_json = down if answer is None else (lambda *a, **k: answer)
                bot.closed(dict(number=7, headRefOid=head), state)
                self.assertEqual(state.path.is_file(), kept)

    def test_a_merged_pr_without_results_comment_is_retried_with_int_keyed_grounds(self):
        state_dir = self.work / 'state'
        head = 'a' * 40
        decision = {
            'blocked': None, 'merge': True,
            'verdicts': {str(0x10): 'matched', str(0x20): 'fail:review'},
            'grounds': {str(0x20): 'plausibility'},
            'unit_files': {str(0x20): 'reconstruction/unmapped/Obj20.cpp'},
            'notes': {str(0x20): ['First callee omits an argument.']},
        }
        # PR 21: merged and recorded, comment timed out before saving final_comment (reconstructed from decision).
        st21 = pr_bot.State(state_dir, 21, head)
        st21.set('merged', True)
        st21.set('recorded', True)
        st21.set('records', '/r')
        st21.set('decision', decision)
        st21.set('summary', dict(pr=21, head=head, merge=True, verdicts={'0x10': 'matched', '0x20': 'fail:review'}))
        # PR 22: merged with saved final_comment (non-reconstruction lane).
        st22 = pr_bot.State(state_dir, 22, 'b' * 40)
        st22.set('merged', True)
        st22.set('summary', dict(pr=22, head='b' * 40, merge=True, verdicts={}))
        st22.set('final_comment', {'body': pr_bot.sticky_body('b' * 40, 'Merged: findings added.'), 'create': False})
        # PR 23: merged but still waiting on records — must wait until retry_records finishes.
        st23 = pr_bot.State(state_dir, 23, 'c' * 40)
        st23.set('merged', True)
        st23.set('records', '/r')
        st23.set('decision', decision)
        st23.set('summary', dict(pr=23, head='c' * 40, merge=True, verdicts={'0x10': 'matched'}))
        # PR 24: already commented — never retried.
        st24 = pr_bot.State(state_dir, 24, 'd' * 40)
        st24.set('merged', True)
        st24.set('recorded', True)
        st24.set('commented', True)
        st24.set('decision', decision)
        st24.set('summary', dict(pr=24, head='d' * 40, merge=True, verdicts={'0x10': 'matched'}))

        pending = pr_bot.merged_uncommented(state_dir, time.time())
        self.assertEqual({row[0] for row in pending}, {21, 22})
        self.assertEqual(pr_bot.merged_uncommented(state_dir, time.time() + 10 * 86400), [])
        by_pr = {row[0]: row for row in pending}
        self.assertTrue(by_pr[21][3])
        self.assertIn('reconstruction/unmapped/Obj20.cpp; plausibility', by_pr[21][2])
        self.assertIn('First callee omits an argument.', by_pr[21][2])
        self.assertEqual((by_pr[22][3], 'Merged: findings added.' in by_pr[22][2]), (False, True))

        bot = FakeBot(self.work)
        posted = []
        fail_once = {21}

        def fake_say(number, body, create=True):
            if number in fail_once:
                fail_once.remove(number)
                raise pr_bot.GhFailure('gh timed out')
            posted.append((number, body, create))

        bot.say = fake_say
        bot.drop_probe = lambda n: None
        self.assertEqual(bot.retry_comments(state_dir), [22])
        self.assertTrue(pr_bot.State(state_dir, 22, 'b' * 40).get('commented'))
        self.assertIsNone(pr_bot.State(state_dir, 22, 'b' * 40).get('final_comment'))
        self.assertFalse(pr_bot.State(state_dir, 21, head).get('commented'))

        self.assertEqual(bot.retry_comments(state_dir), [21])
        self.assertTrue(pr_bot.State(state_dir, 21, head).get('commented'))
        self.assertTrue(pr_bot.State(state_dir, 21, head).get('done'))
        self.assertEqual(bot.retry_comments(state_dir), [])
        self.assertEqual([n for n, _, _ in posted], [22, 21])

    def test_post_final_comment_saves_payload_before_say_and_clears_after_success(self):
        state_dir = self.work / 'state'
        head = 'e' * 40
        st = pr_bot.State(state_dir, 30, head)
        st.set('merged', True)
        st.set('summary', dict(pr=30, head=head, merge=True, verdicts={}))
        bot = FakeBot(self.work)
        body = pr_bot.sticky_body(head, 'Merged: contributor notes added.')
        bot.say = lambda n, b, create=True: (_ for _ in ()).throw(pr_bot.GhFailure('gh timed out'))
        with self.assertRaises(pr_bot.GhFailure):
            bot.post_final_comment(st, 30, body, create=False)
        reloaded = pr_bot.State(state_dir, 30, head)
        self.assertFalse(reloaded.get('commented'))
        self.assertEqual(reloaded.get('final_comment'), {'body': body, 'create': False})
        seen = []
        bot.say = lambda n, b, create=True: seen.append((n, b, create))
        bot.drop_probe = lambda n: None
        self.assertEqual(bot.retry_comments(state_dir), [30])
        self.assertEqual(seen, [(30, body, False)])
        self.assertTrue(pr_bot.State(state_dir, 30, head).get('commented'))
        self.assertIsNone(pr_bot.State(state_dir, 30, head).get('final_comment'))

    def test_a_retry_leaves_a_tree_that_a_worker_holds_and_a_worker_waits_for_the_retry(self):
        state = self.work / 'state'
        head = 'c' * 40
        first = pr_bot.State(state, 7, head)
        first.set('merged', True)
        first.set('records', '/r')
        first.set('summary', dict(pr=7, head=head, merge=True, verdicts={'0x10': 'matched'}))
        (self.work / 'tree-1/.local/tasks/prbot-7-cccccccc-0').mkdir(parents=True)
        bot = FakeBot(self.work)
        bot.gh_json = lambda *a: dict(number=7, headRefOid='z', author=dict(login='x'))
        bot.republish_rows = lambda rvas: []
        bot.rebind_unit_maps = lambda *a: None
        seen = []
        bot.record = lambda pr, st, rvas: (seen.append(bot.task_slot(7, head).tree_lock()._is_owned()), st.set('recorded', True))
        done = threading.Event()
        release = threading.Event()

        def worker():
            with bot.for_slot(1).tree_lock():
                done.set()
                release.wait(5)
        thread = threading.Thread(target=worker)
        thread.start()
        done.wait(5)
        with mock.patch.object(pr_bot, 'RECORD_TREE_WAIT', 0.05):
            self.assertEqual(bot.retry_records(state), [])  # the worker's run is not disturbed; the retry waits
        self.assertEqual(seen, [])
        # A PR whose tree is free goes first, then the retry takes the busy tree as soon as the worker is done.
        other = 'd' * 40
        second = pr_bot.State(state, 8, other)
        for key, value in dict(merged=True, records='/r', summary=dict(pr=8, head=other, merge=True,
                                                                       verdicts={'0x20': 'matched'})).items():
            second.set(key, value)
        (self.work / 'tree-2/.local/tasks/prbot-8-dddddddd-0').mkdir(parents=True)
        os.utime(second.path, (time.time() - 60,) * 2)  # the newest is looked at first, and that is the busy one
        record = bot.record

        def frees(pr, st, rvas):
            record(pr, st, rvas)
            threading.Timer(0.3, release.set).start()  # the retry is waiting for the tree by then
        bot.record = frees
        self.assertEqual(bot.retry_records(state), [8, 7])
        thread.join()
        self.assertEqual(len(seen), 2)
        self.assertFalse(bot.for_slot(1).tree_lock()._is_owned())

    def test_a_retry_leaves_a_pr_to_the_worker_that_still_finishes_it(self):
        state, head = self.approved(21, 'a', merged=True)
        _, final = self.approved(22, 'b', merged=True, recorded=True, final_comment=dict(body='final', create=True))
        bot = FakeBot(self.work)
        bot.gh_json = lambda *a: dict(number=21, headRefOid='z', author=dict(login='x'))
        bot.republish_rows = lambda rvas: []
        beside = []  # a raised failure would be swallowed: one PR must not stop the others
        bot.record = lambda *a: beside.append('record')
        bot.say = lambda *a, **k: beside.append('comment')
        with bot.pr_lock(21), bot.pr_lock(22):
            self.assertEqual(bot.retry_records(self.work / 'state'), [])
            self.assertEqual(bot.retry_comments(self.work / 'state'), [])
        # The worker recorded it after the list was read.
        with mock.patch.object(pr_bot, 'merged_unrecorded', return_value=[(21, head, [0x10])]):
            state.set('recorded', True)
            self.assertEqual(bot.retry_records(self.work / 'state'), [])
        with mock.patch.object(pr_bot, 'merged_uncommented', return_value=[(22, 'b' * 40, 'final', True)]):
            pr_bot.State(self.work / 'state', 22, 'b' * 40).set('commented', True)
            self.assertEqual(bot.retry_comments(self.work / 'state'), [])
        self.assertEqual(beside, [])

    def test_a_retry_that_keeps_failing_pauses_longer_each_time(self):
        self.approved(21, 'a', merged=True)
        bot, clock, tried = FakeBot(self.work), [time.time()], []
        bot.gh_json = lambda *a: dict(number=21, headRefOid='z', author=dict(login='x'))
        bot.republish_rows = lambda rvas: []
        bot.say = lambda *a, **k: None

        def record(*_):
            tried.append(clock[0])
            clock[0] += 90  # the step takes a while before it fails
            raise error
        bot.record, start, error = record, clock[0], pr_bot.GhFailure('gh failed', 'timeout')
        with mock.patch.object(pr_bot.time, 'time', lambda: clock[0]):
            bot.retry_records(self.work / 'state')
            self.assertEqual(bot.record_waits, {}, 'GitHub being down is no reason to pause')
            tried.clear()
            error = pr_bot.Stop('no')
            for turn in range(12 * 6):  # twelve hours of passes, one every ten minutes
                clock[0] = start + turn * pr_bot.RECORD_RETRY_EVERY
                bot.for_slot(1).retry_records(self.work / 'state')
            pauses = [round((b - a) / 60) for a, b in zip(tried, tried[1:])]
            self.assertEqual(pauses, [10, 20, 40, 80, 160, 240])
            clock[0] += pr_bot.RECORD_RETRY_MAX
            bot.record = lambda pr, st, rvas: st.set('recorded', True)
            self.assertEqual(bot.for_slot(2).retry_records(self.work / 'state'), [21])
        self.assertEqual(bot.record_waits, {})

    def test_a_pass_of_retries_waits_for_busy_trees_only_so_long_in_all(self):
        self.approved(21, 'a', merged=True)
        self.approved(22, 'b', merged=True)
        bot, clock, waits = FakeBot(self.work), [0.0], []

        def busy(_directory, _number, _head, _rvas, wait):
            waits.append(wait)
            clock[0] += 1000
        bot.retry_record = busy
        with mock.patch.object(pr_bot.time, 'monotonic', lambda: clock[0]):
            self.assertEqual(bot.retry_records(self.work / 'state'), [])
        self.assertEqual(waits, [0, 0, pr_bot.RECORD_TREE_WAIT, pr_bot.RECORD_TREE_WAIT - 1000])

    def test_a_retry_uses_a_free_tree_that_has_the_tasks_too(self):
        _, head = self.approved(21, 'a', merged=True)
        for tree in ('tree-1', 'tree-merge'):
            for part in (0, 1):
                (self.work / tree / f'.local/tasks/prbot-21-aaaaaaaa-{part}').mkdir(parents=True)
        (self.work / 'tree/.local/tasks/prbot-21-aaaaaaaa-0').mkdir(parents=True)  # a copy that broke off
        bot, used = FakeBot(self.work), []
        bot.gh_json = lambda *a: dict(number=21, headRefOid='z', author=dict(login='x'))
        bot.republish_rows = lambda rvas: []
        bot.rebind_unit_maps = lambda *a: None
        bot.record = lambda pr, st, rvas: (used.append(bot.for_slot('merge').tree_lock()._is_owned()),
                                           st.set('recorded', True))
        held, release = threading.Event(), threading.Event()

        def worker():
            with bot.for_slot(1).tree_lock():
                held.set()
                release.wait(10)
        thread = threading.Thread(target=worker)
        thread.start()
        held.wait(5)
        try:
            self.assertEqual(bot.retry_records(self.work / 'state'), [21])
        finally:
            release.set()
            thread.join()
        self.assertEqual(used, [True])

    def test_a_retry_binds_a_dropped_unit_map_again_in_the_tree_that_holds_the_tasks(self):
        bot = FakeBot(self.work)
        task = self.work / 'tree-1/.local/tasks/prbot-7-cccccccc-0'
        task.mkdir(parents=True)
        info = dict(task_id='t', symbols='reports/b/unit-symbols/gone.json',
                    functions=[dict(rva='0x10'), dict(rva='0x20')])
        (task / 'task.json').write_text(json.dumps(info))
        ran = []

        def run(argv, **kw):
            ran.append((argv[1:2], kw.get('cwd')))
            written = json.loads((task / 'task.json').read_text())
            self.assertEqual([f['rva'] for f in written['functions']], ['0x10'])  # only what is recorded is bound
            (task / 'task.json').write_text(json.dumps(dict(written, symbols='reports/b/unit-symbols/new.json')))
            return subprocess.CompletedProcess(argv, 0, b'', b'')
        bot.run = run
        bot.config = dict(compare_timeout=5)
        slot = bot.task_slot(7, 'c' * 40)
        self.assertEqual(slot.tree, self.work / 'tree-1')
        self.assertIs(bot.task_slot(8, 'd' * 40), bot)
        slot.rebind_unit_maps(7, 'c' * 40, [0x10])
        self.assertEqual(ran, [(['tools/verifier/bind.py'], self.work / 'tree-1')])
        restored = json.loads((task / 'task.json').read_text())
        self.assertEqual(([f['rva'] for f in restored['functions']], restored['symbols']),
                         (['0x10', '0x20'], 'reports/b/unit-symbols/new.json'))

    def test_slots_share_the_locks_but_not_the_tree(self):
        bot = FakeBot(self.work)
        first, second = bot.for_slot(0), bot.for_slot(1)
        self.assertEqual((first.tree, second.tree), (self.work / 'tree', self.work / 'tree-1'))
        self.assertIs(first.land_lock, second.land_lock)
        self.assertIs(first.ghidra_lock, second.ghidra_lock)
        self.assertIs(first.root_lock, second.root_lock)

    def test_refill_regenerates_only_below_the_threshold_and_holds_the_push_turn(self):
        bot = FakeBot(self.work)
        regenerated = []
        bot.regenerate = lambda number: regenerated.append((number, bot.land_lock.locked()))
        self.assertEqual(pr_bot.WINDOW_LOW_WATER, 2000)
        for left, expected in ((2000, []), (1999, [(None, True)])):
            regenerated.clear()
            bot.offered_open = lambda left=left: left
            self.assertEqual(bot.refill_offers(), left)
            self.assertEqual(regenerated, expected)
        self.assertFalse(bot.land_lock.locked())
        regenerated.clear()
        bot.offered_open = lambda: 50
        bot.refill_offers(threshold=10)
        self.assertEqual(regenerated, [])

    def test_burn_counts_only_claim_time_reports_added_in_the_window(self):
        now = 1_000_000_000
        log = [str(now - 3600), 'reports/b/0x10.json', 'reports/b/0x99.json', '',
               str(now - 3 * 86400), 'reports/b/0x20.json', 'reports/b/0x21.json', '',
               str(now - 9 * 86400), 'reports/b/0x30.json']
        day, week = pr_bot.burn_per_day(log, {'reports/b/0x10.json', 'reports/b/0x20.json', 'reports/b/0x30.json'}, now)
        # the 9-day-old record is outside both windows
        self.assertEqual((day, week), (1, round(2 / 7, 1)))
        self.assertEqual(pr_bot.burn_per_day([], set(), now), (0, 0))

    def test_window_line_reports_left_claimed_burn_and_runway(self):
        self.assertEqual(pr_bot.window_line(3000, 90, (100, 300.0)),
                         '3000 claimable left, 90 claimed, burn 100/day (24h), 300/day (7d avg), '
                         'about 10.0 days of runway at the 7-day rate')
        self.assertNotIn('runway', pr_bot.window_line(3000, 0, (0, 0)))

    def test_offer_summary_reads_the_tool_line_and_ignores_anything_else(self):
        line = json.dumps({'extra_targets': 5, 'window': {'left_before': 1500, 'added': 2000, 'low_water': 2000,
                                                         'slice': 2000, 'reserved': 12}}).encode()
        self.assertIn('2000 added (1500 claimable before', pr_bot.offer_summary(b'noise\n' + line + b'\n'))
        for bad in (b'', b'not json', b'{"x": 1}', None):
            self.assertEqual(pr_bot.offer_summary(bad), '')

    def test_window_metrics_come_from_the_published_inventory_and_git_history(self):
        tree = self.work / 'metrics-tree'
        (tree / 'data/target-hashes').mkdir(parents=True)
        (tree / 'data/target-hashes/contributor-targets.json').write_text(json.dumps({'claim_function_count': 42}))
        (tree / 'data/progress.json').write_text(json.dumps({'functions': [
            {'owner': 'claim-time', 'report': 'reports/b/0x10.json'}, {'owner': 'x', 'report': 'reports/b/0x11.json'}]}))
        bot = FakeBot(self.work)
        bot.tree = tree
        now = 1_000_000_000
        bot.run = lambda argv, **kw: subprocess.CompletedProcess(
            argv, 0, f'{now - 60}\nreports/b/0x10.json\nreports/b/0x11.json\n'.encode(), b'')
        self.assertEqual(bot.window_metrics(2500, now), pr_bot.window_line(2500, 42, (1, round(1 / 7, 1))))
        bot.run = lambda argv, **kw: (_ for _ in ()).throw(subprocess.SubprocessError('git'))
        self.assertEqual(bot.window_metrics(2500, now), '')

    def test_idle_poll_checks_the_window_at_start_and_then_once_per_period(self):
        calls = []

        class Refilling(PoolTests.PoolBot):
            def refill_offers(self):
                calls.append(1)
                return 2000
        bot = Refilling(self.work)
        bot.gh_json = lambda *a: []
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3, refill_every=3600)
        self.assertEqual(len(calls), 1)
        calls.clear()
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3)
        self.assertEqual(calls, [])

    def test_a_failed_refill_does_not_stop_the_poll(self):
        class Broken(PoolTests.PoolBot):
            def refill_offers(self):
                raise pr_bot.Stop('SR_TARGET_IMAGE is not set')
        bot = Broken(self.work)
        listed = []
        bot.gh_json = lambda *a: listed.append(1) or []
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=2, refill_every=3600)
        self.assertEqual(len(listed), 2)

    def test_a_hung_refill_does_not_hold_back_a_pr_that_arrives(self):
        started, seen = threading.Event(), []

        class Hanging(PoolTests.PoolBot):
            def refill_offers(self):
                started.set()
                seen.append(self.release.wait(10))  # False if no PR was worked while this was still running
                return 2000

            def attempt(self, pr, now=None):
                started.wait(10)
                self.release.set()
                return super().attempt(pr, now)
        bot = Hanging(self.work)
        bot.release = threading.Event()
        bot.warm = lambda pr: None
        bot.arrived = lambda pr, tree: seen.append(('pr', pr['number']))
        bot.gh_json = lambda *a: self.prs(3) if a[:2] == ('pr', 'list') else dict(
            self.prs(3)[0], state='OPEN', mergeable='MERGEABLE')
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=2, refill_every=3600, await_housekeeping=False)
        self.assertIn(('pr', 3), seen)
        self.assertIn(True, seen)

    def test_records_are_retried_while_a_pr_runs_and_the_rest_waits_for_a_quiet_moment(self):
        started, retried, due = threading.Event(), threading.Event(), []

        def arrived(pr, tree):
            started.set()
            self.assertTrue(retried.wait(10), 'no record retry while a PR was running')
        bot = self.pool_bot(lambda *a: self.prs(1), arrived)
        clock = [1000.0]

        def housekeeping(_bot, _directory, jobs):
            due.append((started.is_set(), list(jobs)))
            if started.is_set():
                retried.set()

        def sleep(_seconds):
            started.wait(10)
            clock[0] += pr_bot.RECORD_RETRY_EVERY + pr_bot.CLAIM_SWEEP_EVERY + pr_bot.PROBE_SWEEP_EVERY
        with mock.patch.object(pr_bot, 'housekeeping', housekeeping), \
                mock.patch.object(pr_bot.time, 'time', lambda: clock[0]):
            pr_bot.poll(bot, 0, sleep=sleep, rounds=3, refill_every=60)
        self.assertEqual(due[0], (False, ['refill', 'records', 'claims', 'probes']))
        self.assertEqual(due[1], (True, ['records']))

    def test_housekeeping_has_its_own_tree_and_a_dry_run_keeps_slot_zero(self):
        bot = FakeBot(self.work)
        other = bot.maintenance_tree()
        self.assertEqual(other.tree, self.work / 'tree-maint')
        self.assertNotEqual(other.tree, bot.for_slot(0).tree)
        self.assertTrue(any(c[:2] == ['git', 'clone'] for c in bot.calls))
        dry = FakeBot(self.work, dry_run=True)
        self.assertEqual(dry.maintenance_tree().tree, dry.for_slot(0).tree)
        self.assertFalse(any(c[:2] == ['git', 'clone'] for c in dry.calls))

    def test_counting_the_window_does_not_hold_the_land_lock_but_regenerating_does(self):
        seen = []

        class Counting(FakeBot):
            def offered_open(self):
                seen.append(('count', self.land_lock.locked()))
                return left[0]

            def regenerate(self, number, extra=()):
                seen.append(('regenerate', self.land_lock.locked()))
        left = [2500]
        bot = Counting(self.work)
        self.assertEqual(bot.refill_offers(), 2500)
        left[0] = 10
        self.assertEqual(bot.refill_offers(), 10)
        self.assertEqual(seen, [('count', False), ('count', False), ('regenerate', True)])

    def test_idle_poll_sweeps_finished_claims_once_per_period_and_survives_a_failure(self):
        calls = []

        class Sweeping(PoolTests.PoolBot):
            def close_done_claims(self):
                calls.append(1)
                if len(calls) == 1:
                    raise RuntimeError('gh failed')
                return ([5], [])
        bot = Sweeping(self.work)
        listed = []
        bot.gh_json = lambda *a: listed.append(1) or []
        pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3)
        self.assertEqual(len(calls), 1)
        self.assertEqual(len(listed), 3)
        calls.clear()
        with mock.patch.object(pr_bot, 'CLAIM_SWEEP_EVERY', 0):
            pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3)
        self.assertEqual(len(calls), 3)

    def test_idle_poll_sweeps_probe_prs_and_survives_a_failure(self):
        calls = []

        class Sweeping(PoolTests.PoolBot):
            def sweep_probes(self):
                calls.append(1)
                if len(calls) == 1:
                    raise pr_bot.Stop('gh failed')
                return [9]
        bot = Sweeping(self.work)
        bot.gh_json = lambda *a: []
        with mock.patch.object(pr_bot, 'PROBE_SWEEP_EVERY', 0):
            pr_bot.poll(bot, 0, sleep=lambda s: None, rounds=3)
        self.assertEqual(len(calls), 3)

    def test_close_done_claims_reads_origin_main_and_closes_through_the_claims_tool(self):
        bot = FakeBot(self.work)
        seen = {}

        def fake_sweep(gh, public):
            seen['public'] = public
            return [9], [10]
        with mock.patch('claims.git_json', return_value={'functions': []}) as read, \
                mock.patch('claims.sweep', side_effect=fake_sweep):
            self.assertEqual(bot.close_done_claims(), ([9], [10]))
        read.assert_called_once_with(bot.tree, 'origin/main')
        self.assertEqual(seen['public'], {'functions': []})
        self.assertEqual(bot.calls[-1][:4], ['git', 'fetch', '--quiet', 'origin'])


if __name__ == '__main__':
    unittest.main()


class GitFailureTextTests(unittest.TestCase):
    def test_a_failed_git_command_names_its_subcommand_and_last_stderr_line(self):
        with tempfile.TemporaryDirectory() as d:
            bot = pr_bot.Bot(root=Path(d), work=Path(d) / 'w')
            with self.assertRaises(pr_bot.Stop) as caught:
                bot.run(['git', 'rev-parse', '--verify', 'nonexistent-ref'])
        text = str(caught.exception)
        self.assertIn('git failed (rev-parse --verify:', text)
