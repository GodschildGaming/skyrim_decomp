"""Answer the contributor tool's GitHub REST reads through GraphQL once the REST quota is used up.

GitHub counts REST and GraphQL separately (5,000 an hour each, per account), so an account whose REST quota is
gone can still read claims, pull requests and checks. `Fallback.read` takes the REST path a caller would have
used and returns the same shape, limited to the fields tools/contrib.py, contrib_feedback.py and claims.py read.
A path or a case it cannot answer faithfully raises Unavailable; it never returns a partial list as complete.
"""
import json
import re
import urllib.parse

PAGE = 100
MAX_PAGES = 100
VIEWER = '{ viewer { login } }'
PUSH = {'ADMIN', 'MAINTAIN', 'WRITE'}

ACTOR = '{ __typename login }'
PULL = f'''number title body state isDraft url createdAt updatedAt author {ACTOR}
  headRefName headRefOid headRepository {{ nameWithOwner }} baseRefName baseRefOid baseRepository {{ nameWithOwner }}'''
ITEM = f'''number title body state url createdAt updatedAt author {ACTOR}
  assignees(first: 20) {{ nodes {{ login }} }} comments {{ totalCount }}'''
# The event types whose time `claims.activity` can count toward a claim's age: one left out could make a live
# claim look lapsed. The project-board types (ConvertedFromDraftEvent is one) are left out: reading them needs
# the read:project scope, which a plain `gh auth login` does not ask for, and moving a card is no work on a claim.
EVENTS = '''AssignedEvent BlockedByAddedEvent BlockedByRemovedEvent BlockingAddedEvent BlockingRemovedEvent ClosedEvent
  CommentDeletedEvent ConnectedEvent ConvertedNoteToIssueEvent
  ConvertedToDiscussionEvent DemilestonedEvent DisconnectedEvent IssueCommentPinnedEvent
  IssueCommentUnpinnedEvent IssueFieldAddedEvent IssueFieldChangedEvent IssueFieldRemovedEvent
  IssueTypeAddedEvent IssueTypeChangedEvent IssueTypeRemovedEvent LabeledEvent LockedEvent
  MarkedAsDuplicateEvent MentionedEvent MilestonedEvent ParentIssueAddedEvent ParentIssueRemovedEvent
  PinnedEvent ReferencedEvent RenamedTitleEvent ReopenedEvent SubIssueAddedEvent SubIssueRemovedEvent
  SubscribedEvent TransferredEvent UnassignedEvent UnlabeledEvent UnlockedEvent UnmarkedAsDuplicateEvent
  UnpinnedEvent UnsubscribedEvent UserBlockedEvent'''.split()
TIMELINE = ('__typename ... on IssueComment { body createdAt updatedAt } ... on CrossReferencedEvent { createdAt '
            f'source {{ __typename ... on PullRequest {{ number state body updatedAt author {ACTOR} }} }} }} '
            + ' '.join(f'... on {name} {{ createdAt }}' for name in EVENTS))
COMMENT = f'fullDatabaseId body url authorAssociation createdAt updatedAt author {ACTOR}'
REVIEW = f'fullDatabaseId body url state submittedAt author {ACTOR} commit {{ oid }}'
CHECK_SUITE = f'''app {{ databaseId }} checkRuns(first: {PAGE}, filterBy: {{checkType: LATEST}}) {{
  pageInfo {{ hasNextPage }} nodes {{ name conclusion startedAt completedAt permalink }} }}'''


class Unavailable(Exception):
    pass


class Partway(Unavailable):
    """REST ran out between two pages of a list."""


def again(read):
    """`read()`, once more from its start if REST ran out partway through a list. Callers raise their own error from ours."""
    try:
        return read()
    except Exception as exc:
        if not isinstance(exc.__cause__, Partway):
            raise
    return read()


def limited(stderr):
    """Whether gh failed because the hourly quota is used up.

    A secondary limit is GitHub asking the client to slow down, whichever API it uses: that is no reason to go on."""
    text = (stderr or '').lower()
    return 'rate limit' in text and 'secondary' not in text


def actor(node):
    """GraphQL drops the `[bot]` REST puts after an app's login, and gives null for a deleted account."""
    if not node:
        return dict(login='ghost', type='User')
    bot = node['__typename'] == 'Bot'
    return dict(login=node['login'] + ('[bot]' if bot else ''), type='Bot' if bot else 'User')


def state(node):
    return 'open' if node['state'] == 'OPEN' else 'closed'


def item(node, pull):
    row = dict(number=node['number'], title=node['title'], body=node['body'], state=state(node), html_url=node['url'],
               user=actor(node['author']), assignees=[dict(login=a['login']) for a in node['assignees']['nodes']],
               created_at=node['createdAt'], updated_at=node['updatedAt'], comments=node['comments']['totalCount'])
    return dict(row, pull_request={}) if pull else row


def pull_request(node):
    def side(name):
        repo = node[name + 'Repository']
        return dict(ref=node[name + 'RefName'], sha=node[name + 'RefOid'],
                    repo=dict(full_name=repo['nameWithOwner']) if repo else None)
    return dict(number=node['number'], title=node['title'], body=node['body'], state=state(node),
                draft=node['isDraft'], html_url=node['url'], user=actor(node['author']),
                created_at=node['createdAt'], updated_at=node['updatedAt'], head=side('head'), base=side('base'))


def event(node):
    kind = node['__typename']
    row = dict(created_at=node.get('createdAt'))
    if kind == 'IssueComment':
        row.update(event='commented', body=node['body'], updated_at=node['updatedAt'])
    elif kind == 'RenamedTitleEvent':
        row['event'] = 'renamed'
    elif kind == 'CrossReferencedEvent':
        source = node['source']
        linked = {}
        if source['__typename'] == 'PullRequest':
            linked = dict(number=source['number'], state=state(source), body=source['body'], pull_request={},
                          user=actor(source['author']), updated_at=source['updatedAt'])
        row.update(event='cross-referenced', source=dict(issue=linked))
    else:
        row['event'] = kind
    return row


def comment(node):
    return dict(id=int(node['fullDatabaseId']), body=node['body'], html_url=node['url'], user=actor(node['author']),
                author_association=node['authorAssociation'], created_at=node['createdAt'], updated_at=node['updatedAt'])


def review(node):
    return dict(id=int(node['fullDatabaseId']), body=node['body'], html_url=node['url'], user=actor(node['author']),
                state=node['state'], submitted_at=node['submittedAt'], commit_id=(node['commit'] or {}).get('oid'))


def suite_runs(suite):
    if suite['checkRuns']['pageInfo']['hasNextPage']:
        raise Unavailable('a check suite has more runs than one GraphQL page')
    return [dict(name=run['name'], conclusion=(run['conclusion'] or '').lower() or None,
                 started_at=run['startedAt'], completed_at=run['completedAt'], html_url=run['permalink'],
                 app=dict(id=(suite['app'] or {}).get('databaseId'))) for run in suite['checkRuns']['nodes']]


class Fallback:
    """`run(argv)` runs gh with these arguments; `spent` is set by the caller at the first REST quota failure."""

    def __init__(self, repo, run):
        self.owner, self.name = repo.split('/', 1)
        self.prefix, self.run, self.spent, self.lists = f'repos/{repo}', run, False, {}
        self.refused = None  # why GitHub refuses GraphQL as well: reads still queued must not ask again

    def ask(self, argv):
        """gh's answer to a GraphQL call. Every one goes through here: after a rate limit no more are sent."""
        if not self.refused:
            proc = self.run(argv)
            if not proc.returncode or 'rate limit' not in (proc.stderr or '').lower():
                return proc
            self.refused = ('the GitHub API quota is used up; retry after it resets' if limited(proc.stderr) else
                            'GitHub asks this account to slow down (secondary rate limit); retry in a few minutes')
        raise Unavailable(self.refused)

    def signed_in(self):
        """Whether gh has a working login. `gh auth status` asks REST: without quota it calls a good token invalid."""
        try:
            if self.run(['auth', 'status']).returncode == 0:
                return True
            self.query(VIEWER)
        except Unavailable:
            return bool(self.refused)  # a rate limit is no sign of a bad login; the next read reports it
        return True

    def query(self, text, **variables):
        argv = ['api', 'graphql', '-f', 'query=' + text]
        for key, value in variables.items():
            if value is not None:
                argv += ['-F' if isinstance(value, int) else '-f', f'{key}={value}']
        proc = self.ask(argv)
        if proc.returncode:
            raise Unavailable('the GitHub REST quota is used up and GraphQL failed: ' + proc.stderr.strip()[:200])
        try:
            value = json.loads(proc.stdout)
            if value.get('errors') or not value['data']:
                raise ValueError
            return value['data']
        except (ValueError, KeyError, TypeError, AttributeError):
            raise Unavailable('the GitHub REST quota is used up and GraphQL gave an invalid answer') from None

    def repository(self, fields, declare='', **variables):
        data = self.query(f'query($owner: String!, $name: String!{declare}) '
                          f'{{ repository(owner: $owner, name: $name) {{ {fields} }} }}',
                          owner=self.owner, name=self.name, **variables)['repository']
        if data is None:
            raise Unavailable('the repository is not accessible')
        if data.get('it', data) is None:
            raise Unavailable('GitHub has no such item')
        return data

    def connection(self, field, nodes, within='SELECT', args='', declare='', **variables):
        """Every node of the connection `field`; `within` places it (`SELECT`) under an object aliased `it`."""
        select = (f'{field}(first: {PAGE}, after: $after{args}) '
                  f'{{ pageInfo {{ hasNextPage endCursor }} nodes {{ {nodes} }} }}')
        rows, after = [], None
        for _ in range(MAX_PAGES):
            data = self.repository(within.replace('SELECT', select), ', $after: String' + declare,
                                   after=after, **variables)
            data = data if within == 'SELECT' else data['it']
            rows += data[field]['nodes']
            if not data[field]['pageInfo']['hasNextPage']:
                return rows
            after = data[field]['pageInfo']['endCursor']
        raise Unavailable('GraphQL pagination limit reached')

    def of_pull(self, number, field, nodes):
        return self.connection(field, nodes, 'it: pullRequest(number: $number) { SELECT }',
                               declare=', $number: Int!', number=number)

    def of_item(self, number, field, nodes):
        return self.connection(field, nodes, 'it: issueOrPullRequest(number: $number) { ... on Issue { SELECT } '
                               '... on PullRequest { SELECT } }', declare=', $number: Int!', number=number)

    # One method per REST path; each returns what REST would, before paging.

    def open_items(self):
        newest = ', states: OPEN, orderBy: {field: CREATED_AT, direction: DESC}'
        rows = [item(n, False) for n in self.connection('issues', ITEM, args=newest)]
        rows += [item(n, True) for n in self.connection('pullRequests', ITEM, args=newest)]
        return sorted(rows, key=lambda row: (row['created_at'], row['number']), reverse=True)

    def open_pulls(self, head=None):
        order = ', states: OPEN, orderBy: {field: CREATED_AT, direction: DESC}'
        if head is None:
            return [pull_request(n) for n in self.connection('pullRequests', PULL, args=order)]
        owner, branch = head.split(':', 1)
        rows = self.connection('pullRequests', PULL, args=order + ', headRefName: $branch',
                               declare=', $branch: String!', branch=branch)
        return [pull_request(n) for n in rows
                if ((n['headRepository'] or {}).get('nameWithOwner') or '').split('/')[0].casefold() == owner.casefold()]

    def one_item(self, number):
        # The two `state` fields have different types, which one selection may not hold under the same name.
        pull = ITEM.replace(' state ', ' pullState: state ')
        node = self.repository(f'it: issueOrPullRequest(number: $number) {{ __typename ... on Issue {{ {ITEM} }} '
                               f'... on PullRequest {{ {pull} }} }}', ', $number: Int!', number=int(number))['it']
        if node['__typename'] == 'PullRequest':
            return item(dict(node, state=node['pullState']), True)
        return item(node, False)

    def one_pull(self, number):
        return pull_request(self.repository(f'it: pullRequest(number: $number) {{ {PULL} }}', ', $number: Int!',
                                            number=int(number))['it'])

    def timeline(self, number):
        # An event the viewer may not see, such as a link from a private repository, is null here and absent in REST.
        return [event(n) for n in self.of_item(int(number), 'timelineItems', TIMELINE) if n]

    def comments(self, number):
        return [comment(n) for n in self.of_item(int(number), 'comments', COMMENT)]

    def reviews(self, number):
        return [review(n) for n in self.of_pull(int(number), 'reviews', REVIEW)]

    def files(self, number):
        return [dict(filename=n['path'], status={'DELETED': 'removed'}.get(n['changeType'], n['changeType'].lower()))
                for n in self.of_pull(int(number), 'files', 'path changeType')]

    def check_runs(self, sha):
        suites = self.connection('checkSuites', CHECK_SUITE, 'it: object(oid: $sha) { ... on Commit { SELECT } }',
                                 declare=', $sha: GitObjectID!', sha=sha)
        return [run for suite in suites for run in suite_runs(suite)]

    def statuses(self, sha):
        found = self.repository('it: object(oid: $sha) { ... on Commit { status { contexts '
                                '{ context state targetUrl createdAt } } } }', ', $sha: GitObjectID!', sha=sha)['it']
        return [dict(context=n['context'], state=n['state'].lower(), target_url=n['targetUrl'], created_at=n['createdAt'])
                for n in (found['status'] or {}).get('contexts') or []]

    def user(self):
        return dict(login=self.query(VIEWER)['viewer']['login'])

    def repo(self):
        return dict(permissions=dict(push=self.repository('viewerPermission')['viewerPermission'] in PUSH))

    def main_tree(self):
        tree = self.repository('it: object(expression: "main:") { ... on Tree { entries { name oid type } } }')['it']
        return dict(tree=[dict(path=e['name'], sha=e['oid'], type=e['type']) for e in tree['entries']])

    def read(self, path):
        """What REST answers for `path`, read through GraphQL."""
        try:
            return self.answer(path)
        except (KeyError, TypeError):  # GraphQL gives null for a part it could not load
            raise Unavailable('the GitHub REST quota is used up and GraphQL left out part of the answer') from None

    def answer(self, path):
        route, _, text = path.partition('?')
        asked = dict(urllib.parse.parse_qsl(text))
        size, page = int(asked.pop('per_page', 30)), int(asked.pop('page', 1))
        listed = '?'.join([route, urllib.parse.urlencode(asked)])
        for pattern, fixed, method, wrap in ROUTES:
            match = re.fullmatch(pattern.replace('REPO', re.escape(self.prefix)), route)
            if not match or any(asked.get(key) != value for key, value in fixed.items()):
                continue
            extra = {key: value for key, value in asked.items() if key not in fixed}
            if extra.keys() - ({'head'} if method == 'open_pulls' else set()):
                continue
            if wrap is None:
                return getattr(self, method)(*match.groups())
            if page == 1:
                self.lists[listed] = getattr(self, method)(*match.groups(), **extra)
            elif listed not in self.lists:
                # The two APIs may order a list differently, so one that began in REST is not finished here.
                raise Partway('the GitHub REST quota ran out partway through a list; run the command again')
            rows = self.lists[listed][(page - 1) * size:page * size]
            return {wrap: rows} if wrap else rows
        raise Unavailable('the GitHub REST quota is used up and GraphQL cannot answer this read; retry after it resets')


# (REST path, fixed query fields, method, wrapper key): None marks a single value, '' a bare list.
ROUTES = (
    ('user', {}, 'user', None),
    ('REPO', {}, 'repo', None),
    ('REPO/git/trees/main', {}, 'main_tree', None),
    ('REPO/issues', {'state': 'open'}, 'open_items', ''),
    (r'REPO/issues/(\d+)', {}, 'one_item', None),
    (r'REPO/issues/(\d+)/timeline', {}, 'timeline', ''),
    (r'REPO/issues/(\d+)/comments', {}, 'comments', ''),
    ('REPO/pulls', {'state': 'open'}, 'open_pulls', ''),
    (r'REPO/pulls/(\d+)', {}, 'one_pull', None),
    (r'REPO/pulls/(\d+)/files', {}, 'files', ''),
    (r'REPO/pulls/(\d+)/reviews', {}, 'reviews', ''),
    (r'REPO/commits/([0-9a-f]{40})/check-runs', {'filter': 'latest'}, 'check_runs', 'check_runs'),
    (r'REPO/commits/([0-9a-f]{40})/status', {}, 'statuses', 'statuses'),
)
