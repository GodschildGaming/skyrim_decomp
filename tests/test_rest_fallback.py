"""GraphQL fallback for a used-up REST quota. Offline: gh is faked and every login, number and text is synthetic."""
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import threading
import unittest
import unittest.mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claims
import contrib
import contrib_feedback
import rest_fallback

REPO = 'example/project'
P = f'repos/{REPO}'
SHA = 'a' * 40
WHEN = '2026-01-01T00:00:00Z'
LATER = '2026-01-05T00:00:00Z'
LIMIT = 'gh: API rate limit exceeded for user ID 1. (HTTP 403)'
SECONDARY = 'gh: You have exceeded a secondary rate limit. Please wait a few minutes. (HTTP 403)'


def page(nodes, after=None):
    return dict(nodes=nodes, pageInfo=dict(hasNextPage=after is not None, endCursor=after))


def user(login='worker', kind='User'):
    return dict(__typename=kind, login=login)


def issue(number, body='', created=WHEN):
    return dict(number=number, title='Claim', body=body, state='OPEN', url=f'https://example.invalid/{number}',
                createdAt=created, updatedAt=created, author=user(), assignees=dict(nodes=[user('helper')]),
                comments=dict(totalCount=1))


def pull(number, owner='worker', state='OPEN'):
    return dict(number=number, title='Work', body='Claim: #1', state=state, isDraft=False, url='https://example.invalid',
                createdAt=WHEN, updatedAt=LATER, author=user(), headRefName='topic', headRefOid=SHA,
                headRepository=dict(nameWithOwner=f'{owner}/project') if owner else None,
                baseRefName='main', baseRefOid='b' * 40, baseRepository=dict(nameWithOwner=REPO))


class Gh:
    """gh with no REST quota left. `answers` holds one GraphQL `data` per query, or an error text."""

    def __init__(self, *answers, rest=LIMIT):
        self.answers, self.rest, self.queries, self.calls = list(answers), rest, [], []

    def __call__(self, argv, **_kw):
        argv = argv[1:] if argv[0] == 'gh' else argv
        self.calls.append(argv)
        if argv[:2] != ['api', 'graphql']:
            return subprocess.CompletedProcess(argv, 1, '', self.rest)
        self.queries.append(argv)
        answer = self.answers.pop(0)
        if isinstance(answer, str):
            return subprocess.CompletedProcess(argv, 1, '', answer)
        return subprocess.CompletedProcess(argv, 0, json.dumps(dict(data=answer)), '')


def repository(**fields):
    return dict(repository=fields)


def fallback(*answers):
    return rest_fallback.Fallback(REPO, Gh(*answers))


class ShapeTests(unittest.TestCase):
    def test_open_items_mix_issues_and_pulls_newest_first_and_page_from_one_read(self):
        issues = [issue(n, created=f'2026-01-01T00:{n // 60:02}:{n % 60:02}Z') for n in range(150, 0, -1)]
        gh = Gh(repository(issues=page(issues[:100], 'next')), repository(issues=page(issues[100:])),
                repository(pullRequests=page([issue(151, created=LATER)])))
        fb = rest_fallback.Fallback(REPO, gh)
        first = fb.read(f'{P}/issues?state=open&per_page=100&page=1')
        second = fb.read(f'{P}/issues?state=open&per_page=100&page=2')
        self.assertEqual([row['number'] for row in first + second], list(range(151, 0, -1)))
        self.assertEqual([row['number'] for row in first if 'pull_request' in row], [151])
        self.assertEqual((first[1]['user']['login'], first[1]['assignees'], first[1]['comments']),
                         ('worker', [dict(login='helper')], 1))
        self.assertEqual(len(gh.queries), 3)
        self.assertIn('after=next', gh.queries[1])

    def test_a_list_that_began_in_rest_is_refused_not_mixed(self):
        with self.assertRaisesRegex(rest_fallback.Unavailable, 'partway through a list'):
            fallback().read(f'{P}/issues?state=open&per_page=100&page=2')

    def test_pull_request_has_both_sides_and_a_deleted_fork_is_null(self):
        got = fallback(repository(it=pull(2, owner=None, state='MERGED'))).read(f'{P}/pulls/2')
        self.assertEqual((got['state'], got['head']['sha'], got['head']['repo']), ('closed', SHA, None))
        self.assertEqual((got['base']['ref'], got['base']['repo']), ('main', dict(full_name=REPO)))

    def test_head_filter_keeps_only_that_owners_branch(self):
        got = fallback(repository(pullRequests=page([pull(2, 'other'), pull(3), pull(4, None)]))).read(
            f'{P}/pulls?state=open&head=Worker:topic&per_page=2')
        self.assertEqual([row['number'] for row in got], [3])

    def test_bots_keep_the_suffix_rest_gives_them_and_deleted_accounts_are_ghost(self):
        node = dict(fullDatabaseId='8000000001', body='', url='', authorAssociation='NONE', createdAt=WHEN, updatedAt=WHEN)
        got = fallback(repository(it=dict(comments=page([dict(node, author=user('helper', 'Bot')),
                                                         dict(node, author=None)])))).read(
            f'{P}/issues/2/comments?per_page=100&page=1')
        self.assertEqual([row['user'] for row in got],
                         [dict(login='helper[bot]', type='Bot'), dict(login='ghost', type='User')])

    def test_check_runs_and_statuses_are_wrapped_and_lower_case(self):
        run = dict(name='scope', conclusion='FAILURE', startedAt=WHEN, completedAt=WHEN, permalink='u')
        suite = dict(app=dict(databaseId=9), checkRuns=page([run, dict(run, conclusion=None)]))
        path = f'{P}/commits/{SHA}/check-runs?filter=latest&per_page=100&page=1'
        rows = fallback(repository(it=dict(checkSuites=page([suite])))).read(path)['check_runs']
        self.assertEqual([row['conclusion'] for row in rows], ['failure', None])
        self.assertEqual(rows[0]['app'], dict(id=9))
        suite['checkRuns'] = page([run], 'more')
        with self.assertRaisesRegex(rest_fallback.Unavailable, 'more runs'):
            fallback(repository(it=dict(checkSuites=page([suite])))).read(path)
        self.assertEqual(fallback(repository(it=dict(status=None))).read(
            f'{P}/commits/{SHA}/status?per_page=100&page=1'), dict(statuses=[]))

    def test_a_null_list_or_row_is_refused(self):
        for files in (None, page([None])):  # a diff over GitHub's size limit has null files
            with self.subTest(files=files), self.assertRaisesRegex(rest_fallback.Unavailable, 'left out part'):
                fallback(repository(it=dict(files=files))).read(f'{P}/pulls/2/files?per_page=100&page=1')

    def test_a_rate_limit_on_graphql_stops_the_reads_still_queued(self):
        for error, message in ((SECONDARY, 'slow down'), (LIMIT, 'API quota is used up')):
            fb = fallback(error)
            for number in (1, 2):
                with self.subTest(error=error), self.assertRaisesRegex(rest_fallback.Unavailable, message):
                    fb.read(f'{P}/pulls/{number}')
            self.assertEqual(len(fb.run.queries), 1)

    def test_single_values(self):
        merged = dict(issue(7), __typename='PullRequest', pullState='MERGED')
        del merged['state']
        got = fallback(repository(it=merged)).read(f'{P}/issues/7')
        self.assertEqual((got['number'], got['state'], got['pull_request']), (7, 'closed', {}))
        self.assertNotIn('pull_request', fallback(repository(it=dict(issue(7), __typename='Issue'))).read(f'{P}/issues/7'))
        self.assertEqual([fallback(repository(viewerPermission=p)).read(P)['permissions']['push']
                          for p in ('WRITE', 'READ')], [True, False])
        tree = dict(entries=[dict(name='tools', oid=SHA, type='tree')])
        self.assertEqual(fallback(repository(it=tree)).read(f'{P}/git/trees/main'),
                         dict(tree=[dict(path='tools', sha=SHA, type='tree')]))
        status = dict(contexts=[dict(context='x', state='PENDING', targetUrl='u', createdAt=WHEN)])
        self.assertEqual(fallback(repository(it=dict(status=status))).read(f'{P}/commits/{SHA}/status?page=1'),
                         dict(statuses=[dict(context='x', state='pending', target_url='u', created_at=WHEN)]))

    def test_deleted_files_are_called_removed(self):
        nodes = [dict(path='a', changeType='DELETED'), dict(path='b', changeType='ADDED')]
        got = fallback(repository(it=dict(files=page(nodes)))).read(f'{P}/pulls/2/files?per_page=100&page=1')
        self.assertEqual([row['status'] for row in got], ['removed', 'added'])

    def test_unknown_paths_missing_items_and_failed_queries_are_unavailable(self):
        for path in (f'{P}/compare/a...b', f'{P}/collaborators?per_page=100&page=1', f'{P}/issues?state=closed',
                     f'{P}/pulls?state=open&base=main', 'repos/other/project/pulls/1'):
            with self.subTest(path=path), self.assertRaisesRegex(rest_fallback.Unavailable, 'cannot answer'):
                fallback().read(path)
        for answer, message in ((repository(it=None), 'no such item'), (LIMIT, 'API quota is used up'),
                                ('gh: boom', 'GraphQL failed: gh: boom'), ({}, 'invalid answer')):
            with self.subTest(message=message), self.assertRaisesRegex(rest_fallback.Unavailable, message):
                fallback(answer).read(f'{P}/pulls/1')

    def test_only_the_hourly_quota_counts_as_limited(self):
        self.assertTrue(rest_fallback.limited(LIMIT))
        self.assertFalse(rest_fallback.limited(SECONDARY))
        self.assertFalse(rest_fallback.limited('gh: Not Found (HTTP 404)'))


class ClaimActivityTests(unittest.TestCase):
    def activity(self, nodes):
        fb = fallback(repository(it=dict(timelineItems=page(nodes))))
        return claims.activity(fb.read, REPO, dict(number=1, body='text', comments=1, updated_at=WHEN,
                                                  user=dict(login='worker')))

    def test_comments_and_linked_pull_requests_renew_a_claim_and_naming_it_in_an_issue_does_not(self):
        link = dict(__typename='CrossReferencedEvent', createdAt=LATER)
        self.assertEqual(self.activity([dict(link, source=dict(__typename='Issue'))]), WHEN)
        self.assertEqual(self.activity([dict(__typename='IssueComment', body='on it', createdAt=LATER,
                                             updatedAt=LATER)]), LATER)
        source = dict(__typename='PullRequest', number=2, state='CLOSED', body='', updatedAt='2026-01-09T00:00:00Z',
                      author=user())
        self.assertEqual(self.activity([dict(link, source=source)]), '2026-01-09T00:00:00Z')
        held = self.activity([dict(link, source=dict(source, state='OPEN', body='Claim: #1'))])
        self.assertGreater(held, '2026-01-09T00:00:00Z', 'the claim of an open PR counts as active now')


class ContributorToolTests(unittest.TestCase):
    def ctx(self, gh):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        ctx = contrib.Ctx(repo=Path(tmp.name), private=Path(tmp.name) / 'private', interactive=False, runner=gh,
                          env={'PATH': '', 'SR_UPSTREAM': REPO})
        ctx.which = lambda name: 'gh'
        return ctx

    def test_claim_reads_go_on_through_graphql_and_rest_is_tried_once(self):
        gh = Gh(dict(viewer=user()), repository(it=pull(2)), repository(it=pull(3)))
        github = contrib.GitHub(self.ctx(gh))
        self.assertEqual([github.api(f'{P}/pulls/{n}')['number'] for n in (2, 3)], [2, 3])
        self.assertEqual([argv[:2] for argv in gh.calls if argv[1] != 'graphql'],
                         [['auth', 'status'], ['api', f'{P}/pulls/2']])

    def test_login_is_found_without_rest(self):
        gh = Gh(dict(viewer=user()), dict(viewer=user()))
        self.assertEqual(contrib.GitHub(self.ctx(gh)).user(), 'worker')

    def test_other_failures_do_not_reach_graphql(self):
        for error in (SECONDARY, 'gh: Not Found (HTTP 404)'):
            gh = Gh(dict(viewer=user()), rest=error)
            with self.subTest(error=error), self.assertRaisesRegex(contrib.Offline, re.escape(error)):
                contrib.GitHub(self.ctx(gh)).api(f'{P}/pulls/2')
            self.assertEqual(len(gh.queries), 1)

    def test_feedback_reader_falls_back_and_names_the_quota_when_it_cannot(self):
        gh = Gh(dict(viewer=user()), repository(it=pull(2)))
        reader = contrib_feedback.Reader(contrib.GitHub(self.ctx(gh)))
        self.assertEqual(reader.read(f'{P}/pulls/2')['number'], 2)
        with self.assertRaisesRegex(contrib_feedback.Unavailable, 'REST quota is used up'):
            reader.read(f'{P}/compare/a...b')

    def test_merge_base_comes_from_the_clone_when_rest_cannot_say(self):
        gh = Gh(dict(viewer=user()))
        reader = contrib_feedback.Reader(contrib.GitHub(self.ctx(gh)))
        asked = []

        def git(argv, **_kw):
            asked.append(argv)
            if argv[1] == 'rev-parse':
                return subprocess.CompletedProcess(argv, 0, shallow + '\n', '')
            return subprocess.CompletedProcess(argv, code, 'c' * 40 + '\n', '')
        shallow, code = 'false', 0
        self.assertEqual(contrib.merge_base(reader, 'b' * 40, SHA, '/clone', git), 'c' * 40)
        self.assertEqual(asked[-1], ['git', 'merge-base', 'b' * 40, SHA])
        for shallow, code in (('false', 128), ('true', 0)):
            with self.subTest(shallow=shallow), self.assertRaisesRegex(contrib_feedback.Unavailable, 'git fetch'):
                contrib.merge_base(reader, 'b' * 40, SHA, '/clone', git)

    def test_open_items_starts_over_in_graphql_when_rest_runs_out_partway(self):
        rest_page = json.dumps([dict(number=n, title='', body='', updated_at=WHEN) for n in range(100)])
        nodes = [dict(issue(n), title=f'claim: build-1 0x{0x1000 + 16 * n:x} Example', body='x') for n in (1, 2, 3)]
        lock, reads = threading.Lock(), []

        def gh(argv, **_kw):
            argv = argv[1:]
            with lock:
                reads.append(argv)
            if argv[:2] == ['auth', 'status']:
                return subprocess.CompletedProcess(argv, 0, '', '')
            if argv[1] != 'graphql':
                first = argv[1].endswith('&page=1') and '/issues?' in argv[1]
                return subprocess.CompletedProcess(argv, not first, rest_page if first else '', '' if first else LIMIT)
            text = argv[3]
            if 'timelineItems' in text:
                number = next(int(a.split('=')[1]) for a in argv if a.startswith('number='))
                comment = dict(__typename='IssueComment', body='', createdAt=LATER, updatedAt=LATER)
                value = dict(it=dict(timelineItems=page([None, comment] if number == 2 else [])))
            else:
                value = dict(issues=page(nodes)) if ' issues(' in text else dict(pullRequests=page([]))
            return subprocess.CompletedProcess(argv, 0, json.dumps(dict(data=repository(**value))), '')

        rows = contrib.GitHub(self.ctx(gh)).open_items(refresh=True).records
        self.assertEqual({row['number']: row['updated_at'] for row in rows}, {1: WHEN, 2: LATER, 3: WHEN})
        self.assertEqual(len([a for a in reads if a[0] == 'api' and a[1] != 'graphql']), 2)

    def test_only_running_out_partway_starts_a_read_over(self):
        """Another thread's quota error must not turn this read's own failure into a GraphQL retry."""
        github = contrib.GitHub(self.ctx(Gh(rest=SECONDARY)))
        github._gh, reads = 'gh', []

        def read():
            reads.append(1)
            try:
                return github.api(f'{P}/issues/1/timeline?per_page=100&page=1')
            finally:
                github.rest.spent = True
        with self.assertRaisesRegex(contrib.Offline, 'secondary'):
            rest_fallback.again(read)
        self.assertEqual(len(reads), 1)

    def test_a_rate_limit_during_the_login_check_is_not_signed_out_and_stops_later_graphql(self):
        for error, message in ((LIMIT, 'API quota is used up'), (SECONDARY, 'slow down')):
            gh = Gh(error)
            github = contrib.GitHub(self.ctx(gh))
            with self.subTest(error=error):
                self.assertEqual(github.gh(), 'gh')
                with self.assertRaisesRegex(contrib.Offline, message):
                    github.api(f'{P}/pulls/2')
                self.assertEqual(len(gh.queries), 1)

    def test_a_rate_limit_on_any_direct_graphql_call_stops_the_others(self):
        direct = (lambda github: github.open_pr_files(),
                  lambda github: contrib_feedback.Reader(github).graphql('{ viewer { login } }'),
                  lambda github: github.api(f'{P}/pulls/2'))
        for first in range(3):
            gh = Gh(dict(viewer=user()), SECONDARY)
            github = contrib.GitHub(self.ctx(gh))
            for call in direct[first:] + direct[:first]:
                with self.subTest(first=first), self.assertRaisesRegex(
                        (contrib.Offline, contrib_feedback.Unavailable), 'slow down'):
                    call(github)
            self.assertEqual(len(gh.queries), 2, 'the login check and the first call only')

    def test_a_stalled_login_check_counts_as_signed_out(self):
        for stalled in ('auth', 'api'):
            def gh(argv, **kw):
                if argv[1] == stalled:
                    raise subprocess.TimeoutExpired(argv, kw['timeout'])
                return subprocess.CompletedProcess(argv, 1, '', '')
            with self.subTest(stalled=stalled):
                self.assertIsNone(contrib.GitHub(self.ctx(gh)).gh())

    def test_timelines_and_feedback_lists_start_over_when_rest_runs_out_partway(self):
        full = json.dumps([dict(filename='rest', body='')] * 100)

        def gh(argv, **_kw):
            argv = argv[1:]
            if argv[:2] == ['auth', 'status']:
                return subprocess.CompletedProcess(argv, 0, '', '')
            if argv[1] != 'graphql':
                first = argv[1].endswith('&page=1')
                return subprocess.CompletedProcess(argv, not first, full if first else '', '' if first else LIMIT)
            comment = dict(__typename='IssueComment', body='', createdAt=LATER, updatedAt=LATER)
            it = dict(timelineItems=page([comment]), files=page([dict(path='graphql', changeType='ADDED')]))
            return subprocess.CompletedProcess(argv, 0, json.dumps(dict(data=repository(it=it))), '')

        github = contrib.GitHub(self.ctx(gh))
        raw = dict(number=1, title='claim: build-1 0x1000 Example', body='x', comments=1, updated_at=WHEN)
        with unittest.mock.patch.object(github, 'open_rows', return_value=[raw]):
            self.assertEqual(github.open_items(refresh=True).records[0]['updated_at'], LATER)
        reader = contrib_feedback.Reader(contrib.GitHub(self.ctx(gh)))
        self.assertEqual([row['filename'] for row in reader.pages(f'{P}/pulls/2/files')], ['graphql'])


if __name__ == '__main__':
    unittest.main()
