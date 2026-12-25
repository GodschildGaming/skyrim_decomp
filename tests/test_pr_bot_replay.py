"""pr_bot end to end: the real poll, process, review, hash-check and landing code against scripted outside worlds.

Everything the bot reaches over a boundary is a script here: `gh` (a small in-memory GitHub), the CI hash job, the
Codex reviewer, the compile host, bind.py and record.py. Git is real, against local bare repositories, so
the squash, the record commit, the merge of main into a branch and the tree cleans behave as they do live. Only the
stages that inspect source content (lints, leak scan, origin check) are stubbed. Every fixture is invented: unit names,
hashes and RVAs are synthetic and no game byte appears anywhere.
"""
import atexit
import contextlib
import functools
import io
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile
import threading
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402
import prereview  # noqa: E402

SHARD_TEST_CLASSES = True

LEGACY_LOGIN = next(iter(pr_bot.repo_slug.LEGACY_MAINTAINERS))

REAL_RUN = subprocess.run  # captured before any test patches it, for the scripted git
IDENTITY = {'GIT_AUTHOR_NAME': 'fixture', 'GIT_AUTHOR_EMAIL': 'fixture@example.invalid',
            'GIT_COMMITTER_NAME': 'fixture', 'GIT_COMMITTER_EMAIL': 'fixture@example.invalid'}
BUILD = 'sse-test'
OLD = '2000-01-01T00:00:00Z'
FUTURE = '2999-01-01T00:00:00Z'  # a run that started after any probe the bot requests


def git(cwd, *args, check=True):
    done = REAL_RUN(['git', *args], cwd=cwd, capture_output=True, env={**os.environ, **IDENTITY})
    if check and done.returncode:
        raise AssertionError(f'git {args}: {done.stderr.decode()}')
    return done.stdout.decode().strip()


def unit(rva, extra=''):
    return f'// 0x{rva:x} Func{rva:x}\n{extra}// Original fixture code.\nint Func{rva:x}() {{ return 1; }}\n'


def unit_path(rva):
    return f'reconstruction/fx/U{rva:x}.cpp'


def git_path(path):
    return path.as_posix()


@functools.cache
def world_template():
    """The repositories every World starts from, built once per process: copying them takes far less than git does."""
    made = tempfile.TemporaryDirectory()
    atexit.register(made.cleanup)
    top = Path(made.name)
    src = top / 'src'
    git(top, 'init', '-q', '--bare', '-b', 'main', git_path(top / 'origin.git'))
    git(top, 'clone', '-q', git_path(top / 'origin.git'), 'src')
    for name, text in {
            'builds/target.json': json.dumps({'build_id': BUILD}),
            'data/progress.json': json.dumps({'functions': []}),
            'docs/reviewer-runbook.md': '## Checklist (per function)\n- check it\nFor a change to the comparator\n',
            f'reports/{BUILD}/.keep': '', 'reconstruction/fx/.keep': ''}.items():
        path = src / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)
    git(src, 'add', '-A')
    git(src, 'commit', '-q', '-m', 'base')
    git(src, 'push', '-q', 'origin', 'HEAD:main')
    git(top, 'clone', '-q', git_path(top / 'origin.git'), 'root')
    return top


class FakeCI:
    """Check runs and artifacts of the hash job, per head."""

    def __init__(self):
        self.runs = {}  # head -> [run]
        self.artifacts = {}  # run id -> {rva: status} | None
        self.skipped = set()  # run ids whose compile step was skipped
        self.ids = 100
        self.policy = {}  # head -> callable run when the bot requests a probe on that head

    def add(self, head, artifact, started=OLD, conclusion='success', skipped=False):
        self.ids += 1
        run = dict(id=self.ids, name='hash', head_sha=head, status='completed', conclusion=conclusion,
                   started_at=started, details_url=f'https://ci.invalid/runs/{self.ids}')
        self.runs.setdefault(head, []).append(run)
        self.artifacts[self.ids] = artifact
        if skipped:
            self.skipped.add(self.ids)
        return run


class FakeGitHub:
    def __init__(self, world):
        self.world = world
        self.prs = {}  # number -> dict
        self.comments = {}  # number -> [{id, login, body}]
        self.calls = []
        self.head_reads = []  # one entry per cheap head re-read
        self.merges = []
        self.merge_failures = 0
        self.created = []  # every `gh pr create` the bot issued
        self.ready_fails = self.rerun_fails = False
        self.close_on_merge = False  # the PR is closed by someone while the merge request is in flight
        self.labels = {}
        self.lock = threading.Lock()

    def view(self, n):
        pr = self.prs[n]
        return dict(number=n, headRefOid=pr['head'], author={'login': pr['author']}, baseRefName='main',
                    isDraft=pr.get('draft', False), mergeable=pr['mergeable'], state=pr['state'],
                    labels=[{'name': x} for x in pr.get('labels', [])],
                    maintainerCanModify=pr.get('can_modify', True),
                    headRefName=pr['branch'], headRepository={'name': 'fork'}, headRepositoryOwner={'login': pr['author']})

    def handle(self, argv):
        a = [str(x) for x in argv[1:] if x != '-i']  # answered without headers, so nothing is reused
        with self.lock:
            self.calls.append(a)
            return self.route(a)

    def ok(self, value=b''):
        if not isinstance(value, bytes):
            value = json.dumps(value).encode()
        return subprocess.CompletedProcess([], 0, value, b'')

    def route(self, a):
        w, ci = self.world, self.world.ci
        line = ' '.join(a)
        m = re.search(r'pulls/(\d+)( --jq .head.sha)?$', line)
        if m and a[0] == 'api':
            head = self.prs[int(m[1])]['head']
            self.head_reads.append(int(m[1]))
            return self.ok((head + '\n').encode())
        m = re.search(r'pulls/(\d+)/files', line)
        if m:
            return self.ok(w.files_of(int(m[1])))
        m = re.search(r'issues/(\d+)/comments\?per_page=100$', line)
        if m and a[0] == 'api':
            pr = self.prs[int(m[1])]
            return self.ok([dict(user=dict(login=pr['author'], type='User'),
                                 body=f'<!-- self-review v1 head={pr.get("self_reviewed", pr["head"])} -->\nready\nFindings\n- None.')])
        if a[:3] == ['api', 'graphql', '--paginate']:
            number = int(a[-1].split('=', 1)[1])
            return self.ok(''.join(json.dumps(c) + '\n' for c in self.comments.get(number, [])).encode())
        if a[:2] == ['api', '-X'] and a[2] == 'PATCH' and 'issues/comments/' in line:
            cid = int(a[3].rsplit('/', 1)[1])
            for rows in self.comments.values():
                for row in rows:
                    if row['id'] == cid:
                        row['body'] = a[-1].split('=', 1)[1]
            return self.ok()
        if a[:3] == ['api', '-X', 'DELETE'] and 'issues/comments/' in line:
            cid = int(a[3].rsplit('/', 1)[1])
            for rows in self.comments.values():
                rows[:] = [row for row in rows if row['id'] != cid]
            return self.ok()
        if a[:2] == ['pr', 'comment']:
            rows = self.comments.setdefault(int(a[2]), [])
            rows.append(dict(id=900 + sum(map(len, self.comments.values())), login=LEGACY_LOGIN, body=a[-1]))
            return self.ok()
        if a[:2] == ['pr', 'edit']:
            self.prs[int(a[2])].setdefault('labels', []).append(a[a.index('--add-label') + 1])
            return self.ok()
        if a[:2] == ['pr', 'merge']:
            n = int(a[2])
            self.merges.append(n)
            if self.close_on_merge:
                self.prs[n]['state'] = 'CLOSED'
                return subprocess.CompletedProcess([], 1, b'', b'PR is closed')
            if self.merge_failures:
                self.merge_failures -= 1
                return subprocess.CompletedProcess([], 1, b'', b'merge refused')
            if a[a.index('--match-head-commit') + 1] != self.prs[n]['head']:
                return subprocess.CompletedProcess([], 1, b'', b'head moved')
            self.squash_body = a[a.index('--body') + 1] if '--body' in a else None
            w.squash_into_main(n, a[a.index('--subject') + 1])
            self.prs[n]['state'] = 'MERGED'
            return self.ok()
        if a[:2] == ['pr', 'list']:
            if '--head' in a:
                return self.ok([])
            if '--limit' in a and a[a.index('--limit') + 1] == '200':
                return self.ok([])
            return self.ok([self.view(n) for n, p in sorted(self.prs.items()) if p['state'] == 'OPEN'])
        if a[:2] == ['pr', 'view']:
            return self.ok(self.view(int(a[2])))
        if a[:2] == ['pr', 'create']:
            self.created.append(a)
            return self.ok()
        if a[:2] == ['pr', 'ready']:
            pr = self.prs[int(a[2])]
            if self.ready_fails:
                return subprocess.CompletedProcess([], 1, b'', b'cannot change draft state')
            pr['draft'] = '--undo' in a
            if not pr['draft'] and pr['head'] in ci.policy:
                ci.policy[pr['head']]()
            return self.ok()
        if a[:2] == ['run', 'rerun']:
            if self.rerun_fails:
                return subprocess.CompletedProcess([], 1, b'', b'cannot rerun')
            head = next(h for h, rs in ci.runs.items() if any(r['id'] == int(a[2]) for r in rs))
            if head in ci.policy:
                ci.policy[head]()
            return self.ok()
        m = re.search(r'users/(\w+)', line)
        if m:
            return self.ok({'id': 4242})
        if 'git/refs' in line:
            sha = next((x[4:] for x in a if x.startswith('sha=')), None)
            if 'DELETE' not in a:  # clearing a branch left by an earlier bot is fine; making one is not
                raise AssertionError(f'the bot must not create refs for probe branches: {line}')
            return self.ok()
        if 'check-runs' in line:
            head = re.search(r'commits/(\w+)/check-runs', line)[1]
            return self.ok({'check_runs': ci.runs.get(head, [])})
        m = re.search(r'actions/runs/(\d+)/artifacts', line)
        if m:
            found = ci.artifacts.get(int(m[1]))
            return self.ok({'artifacts': [{'name': 'hash-result', 'expired': False}] if found else []})
        m = re.search(r'actions/runs/(\d+)/jobs', line)
        if m:
            skipped = int(m[1]) in ci.skipped
            return self.ok({'jobs': [{'name': 'hash', 'steps': [
                {'name': 'Compile at base and head', 'conclusion': 'skipped' if skipped else 'success'}]}]})
        m = re.search(r'actions/runs/(\d+)$', line)
        if m:
            rid = int(m[1])
            head = next(h for h, rs in ci.runs.items() if any(r['id'] == rid for r in rs))
            return self.ok({'id': rid, 'head_sha': head, 'run_attempt': 1, 'event': 'pull_request'})
        if 'workflows/check.yml/runs' in line:
            return self.ok({'workflow_runs': []})  # main is green: no guarded merge is held
        if 'actions/runs?head_sha' in line:
            return self.ok({'workflow_runs': []})
        if a[:2] == ['run', 'download']:
            target = Path(a[a.index('-D') + 1])
            found = ci.artifacts.get(int(a[2]))
            if found:
                target.mkdir(parents=True, exist_ok=True)
                (target / 'hash-result.json').write_text(json.dumps({f'0x{k:x}': v for k, v in found.items()}))
            return self.ok()
        raise AssertionError(f'unscripted gh call: {line}')


class Reviewers:
    """The Codex CLI. Its outcome is 'ok', 'credits' (an account failure) or 'crash'."""

    def __init__(self):
        self.codex = 'ok'
        self.calls = []
        self.verdict = 'approve'

    def text(self, prompt):
        rvas = re.search(r'Functions under review: ([0-9a-fx, ]+)', prompt)[1].split(', ')
        return json.dumps({'leak': 'no', 'functions': {r.strip(): {'verdict': self.verdict, 'ground': 'none'}
                                                        for r in rvas}})

    def handle(self, argv, input):
        tool = Path(str(argv[0])).name
        self.calls.append(tool)
        if self.codex == 'ok':
            Path(argv[argv.index('--output-last-message') + 1]).write_text(self.text(input.decode()))
            return subprocess.CompletedProcess(argv, 0, b'', b'')
        error = b'ERROR: you have run out of credits' if self.codex == 'credits' else b'ERROR: the model crashed'
        return subprocess.CompletedProcess(argv, 1, b'', error)


class World:
    """Local bare origin, a contributor clone, the bot's checkout and every scripted boundary."""

    def __init__(self, test):
        tmp = tempfile.TemporaryDirectory()
        test.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.origin, self.src, self.root = (self.dir / name for name in ('origin.git', 'src', 'root'))
        template = world_template()
        shutil.copytree(template, self.dir, dirs_exist_ok=True)
        for clone in (self.src, self.root):  # the clones name their origin by its full path
            config = clone / '.git/config'
            text = config.read_text(encoding='utf-8')
            line = f'\turl = {git_path(template)}/origin.git\n'
            assert text.count(line) == 1, text
            config.write_text(text.replace(line, f'\turl = {git_path(self.dir)}/origin.git\n'), encoding='utf-8')
        (self.root / '.local').mkdir()
        self.github, self.ci, self.reviewers = FakeGitHub(self), FakeCI(), Reviewers()
        self.on_compile = None
        self.compiled = []  # (number, head8) per compile
        self.compile_error = None
        self.bound = []
        self.bind_fails = False
        self.stale = []  # accepted functions the PR's units outdate
        self.refused_records = set()  # functions the record builder refuses
        self.stale_hints = set()  # hint names bind ignores: not defined in the compiled object
        self.recorded = []
        self.wipe_maps_on_merge = False
        self.bots = []
        self.patches = [mock.patch.dict(os.environ, {'SR_BOT_OWN_PRS': '1'}),  # one login owns the bot and some PRs here
                        mock.patch.object(subprocess, 'run', self.route),
                        mock.patch.object(pr_bot, 'run_in_group', self.run_in_group),
                        mock.patch.object(pr_bot.time, 'sleep', lambda s: None)]
        for p in self.patches:
            p.start()
            test.addCleanup(p.stop)

    # ---- the contributor side ----
    def make_pr(self, number, files, author='alice', ci='pass', merge_commit=False, **extra):
        branch = f'pr{number}'
        git(self.src, 'fetch', '-q', 'origin')
        git(self.src, 'checkout', '-q', '-B', branch, 'origin/main')
        base = git(self.src, 'rev-parse', 'HEAD')
        self.write(files)
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', f'work {number}')
        if merge_commit:
            git(self.src, 'checkout', '-q', '-B', f'side{number}', base)
            (self.src / 'reconstruction/fx/side.txt').write_text('x')
            git(self.src, 'add', '-A')
            git(self.src, 'commit', '-q', '-m', 'side')
            git(self.src, 'checkout', '-q', branch)
            git(self.src, 'merge', '-q', '--no-ff', '-m', 'merge side', f'side{number}')
        head = git(self.src, 'rev-parse', 'HEAD')
        git(self.src, 'push', '-q', '-f', 'origin', f'HEAD:refs/heads/{branch}', f'HEAD:refs/pull/{number}/head')
        self.github.prs[number] = dict(head=head, base=base, author=author, branch=branch, state='OPEN',
                                       mergeable='MERGEABLE', ci=ci, **extra)
        self.new_head_ci(number)
        return head

    def write(self, files):
        for name, text in files.items():
            path = self.src / name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text, newline='\n')

    def push_to_pr(self, number, files):
        pr = self.github.prs[number]
        git(self.src, 'checkout', '-q', pr['branch'])
        self.write(files)
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', 'more work')
        pr['head'] = git(self.src, 'rev-parse', 'HEAD')
        git(self.src, 'push', '-q', '-f', 'origin', f'HEAD:refs/heads/{pr["branch"]}', f'HEAD:refs/pull/{number}/head')
        self.new_head_ci(number)
        return pr['head']

    def new_head_ci(self, number):
        pr = self.github.prs[number]
        if pr['ci'] == 'pass':
            self.ci.add(pr['head'], {r: 'pass' for r in self.rvas_of(number)})

    def move_main(self, files):
        git(self.src, 'fetch', '-q', 'origin')
        git(self.src, 'checkout', '-q', '-B', 'mainline', 'origin/main')
        self.write(files)
        git(self.src, 'add', '-A')
        git(self.src, 'commit', '-q', '-m', 'main moves')
        git(self.src, 'push', '-q', 'origin', 'HEAD:main')

    def files_of(self, number):
        pr = self.github.prs[number]
        rows = git(self.origin, 'diff', '--name-status', '--no-renames', pr['base'], pr['head']).splitlines()
        status = {'A': 'added', 'M': 'modified', 'D': 'removed'}
        return [dict(filename=r.split('\t')[1], status=status[r[0]]) for r in rows]

    def rvas_of(self, number):
        rvas = set()
        for item in self.files_of(number):
            text = git(self.origin, 'show', f'{self.github.prs[number]["head"]}:{item["filename"]}', check=False)
            rvas.update(int(m, 16) for m in re.findall(r'^// (0x[0-9a-f]+) ', text, re.M))
        return sorted(rvas)

    def squash_into_main(self, number, subject):
        """What GitHub's own squash button does; the map wipe stands for a later PR's tree clean on the bot."""
        scratch = self.dir / f'squash{number}'
        git(self.dir, 'clone', '-q', str(self.origin), str(scratch))
        git(scratch, 'fetch', '-q', 'origin', f'refs/pull/{number}/head')
        git(scratch, 'merge', '--squash', 'FETCH_HEAD')
        git(scratch, 'commit', '-q', '-m', subject)
        git(scratch, 'push', '-q', 'origin', 'HEAD:main')
        if self.wipe_maps_on_merge:
            for bot in self.bots:
                for tree in bot.work.glob('tree*'):
                    for stale in tree.glob('reports/unit-symbols/*'):
                        stale.unlink()

    def main_files(self):
        return set(git(self.origin, 'ls-tree', '-r', '--name-only', 'main').splitlines())

    def main_log(self):
        return git(self.origin, 'log', '--format=%s', 'main').splitlines()

    # ---- the scripted subprocess boundary ----
    def run_in_group(self, argv, cwd, input, timeout):
        return self.route(argv, cwd=cwd, input=input, timeout=timeout)

    def route(self, argv, **kw):
        names = [str(a) for a in argv]
        tool = Path(names[0]).name
        if tool == 'gh':
            return self.github.handle(names)
        if tool == 'codex':
            return self.reviewers.handle(names, kw.get('input') or b'')
        if tool.startswith('python') and any(n.endswith('bind.py') for n in names):
            return self.bind(names, kw)
        if tool.startswith('python') and any(n.endswith('record.py') for n in names):
            return self.record(names, kw)
        if tool.startswith('python') and any(n.endswith('leakgrep.py') for n in names):
            return REAL_RUN(names, cwd=kw.get('cwd'), capture_output=True, input=kw.get('input'))
        if tool == 'git':
            return self.git(names, kw)
        raise AssertionError(f'unscripted command: {names[:3]}')

    def git(self, names, kw):
        if 'push' in names and any(n.startswith('https://') for n in names):
            names = [str(self.origin) if n.startswith('https://') else n for n in names]
        done = REAL_RUN(names, cwd=kw.get('cwd'), capture_output=True, input=kw.get('input'),
                        env={**os.environ, **IDENTITY})
        if 'push' in names:
            self.sync_pr_heads()
        return done

    def sync_pr_heads(self):
        for number, pr in self.github.prs.items():
            # GitHub marks a PR merged once its head is reachable from main, whoever pushed it there.
            if pr['state'] == 'OPEN' and REAL_RUN(['git', 'merge-base', '--is-ancestor', pr['head'], 'main'],
                                                  cwd=self.origin).returncode == 0:
                pr['state'] = 'MERGED'
                continue
            head = git(self.origin, 'rev-parse', f'refs/heads/{pr["branch"]}')
            if head != pr['head'] and pr['state'] == 'OPEN':
                pr['head'], pr['mergeable'] = head, 'MERGEABLE'
                pr['base'] = git(self.origin, 'merge-base', 'main', head)
                git(self.origin, 'update-ref', f'refs/pull/{number}/head', head)
                self.new_head_ci(number)

    def bind(self, names, kw):
        self.bound.append(Path(kw['cwd']).name)
        if self.bind_fails:
            return subprocess.CompletedProcess(names, 1, b'', b'')
        list_file = Path(names[names.index('--list') + 1])
        task = Path(list_file.parent)
        info = json.loads((task / 'task.json').read_text())
        hints = json.loads((task / 'bind-hints.json').read_text()) if (task / 'bind-hints.json').is_file() else {}
        ignored = sorted(set(hints) & self.stale_hints)
        if ignored:
            out = ''.join(f'  WARNING bind hint {h} -> {hints[h]} ignored: not defined in the compiled object\n'
                          for h in ignored)
            return subprocess.CompletedProcess(names, 1, out.encode(), b'')
        symbols = Path(kw['cwd']) / info['symbols']
        symbols.parent.mkdir(parents=True, exist_ok=True)
        symbols.write_text('{}')
        return subprocess.CompletedProcess(names, 0, b'', b'')

    def record(self, names, kw):
        """tools/record.py: refuses a function whose unit symbol map is not on disk, as the real one does."""
        root = Path(names[names.index('--root') + 1]) if '--root' in names else Path(kw['cwd'])
        rvas = [names[i + 1] for i, n in enumerate(names) if n == '--rva']
        task_id = names[names.index('--task-id') + 1]
        maps = [json.loads(t.read_text())['symbols'] for t in root.glob('.local/tasks/*/task.json')]
        if any(not (root / m).is_file() for m in maps):
            out = json.dumps({'recorded': [], 'refused': {r: 'symbol map does not exist' for r in rvas}, 'files': []})
            return subprocess.CompletedProcess(names, 1, out.encode(), b'')
        files = []
        for r in rvas:
            for suffix, body in (('.json', '{}'), ('.review.json', json.dumps({'review_task_id': task_id}))):
                name = f'reports/{BUILD}/{r}{suffix}'
                (root / name).write_text(body)
                files.append(name)
        self.recorded.append(rvas)
        if '--push' in names:
            git(root, 'add', '--', *files)
            git(root, 'commit', '-q', '-m', f'record {task_id}')
            git(root, 'push', '-q', 'origin', 'HEAD:main')
        return subprocess.CompletedProcess(names, 0, json.dumps({'recorded': rvas, 'refused': {}, 'files': files}).encode(), b'')

    # ---- the bot ----
    def bot(self, dry_run=False, **config):
        # The replayed self-reviews are v1 comments with no Coverage section; coverage has its own tests.
        bot = ReplayBot(self, dry_run=dry_run, config={**dict(hash_wait=1, download_retry_wait=0,
                                                              require_self_review_coverage=False), **config})
        bot.work.mkdir(parents=True, exist_ok=True)
        self.bots.append(bot)
        return bot

    def poll(self, bot, times=1):
        """`times` ticks of the real poll loop; each waits for the PRs it started. Returns the log text."""
        out, err = io.StringIO(), io.StringIO()
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
            for _ in range(times):
                pr_bot.poll(bot, 1, sleep=lambda s: None, rounds=1)
        return out.getvalue() + err.getvalue()

    def state(self, bot, number, head=None):
        head = head or self.github.prs[number]['head']
        return pr_bot.State(bot.work / 'state', number, head)

    def sticky(self, number):
        return [c['body'] for c in self.github.comments.get(number, [])]


class ReplayBot(pr_bot.Bot):
    """The real bot with only content inspection and the compile host stubbed."""

    def __init__(self, world, dry_run=False, config=None):
        super().__init__(root=world.root, work=world.dir / 'work', dry_run=dry_run, config=config)
        self.login = LEGACY_LOGIN
        self.world = world
        self.history_note = None

    # Content inspection is covered by its own suites; each of these would need real source and tool pins.
    def header_problems(self, base, head):
        return []

    def lint_problems(self, files, base=None):
        return []

    def leakgrep(self, base, head):
        return (False, [])

    def leakgrep_units(self, base, head):
        return (False, [])

    def leakgrep_text(self, text):
        return []

    def header_sizes(self, units):
        return {}

    def companions(self, units, files, functions):
        return {}

    def stale_accepted(self, units, files):
        return list(self.world.stale)

    def removed_accepted(self, units, files, named):
        return []

    def precheck(self, tag, files, units, functions, host1, host2, state, unchanged=frozenset()):
        return {}

    def settle_ci_debt(self, host1):
        return host1

    def classify_debt(self, host2, host1, base, units, state):
        return host2

    def carry_host1(self, base, files, functions, units, host1, host2, state):
        return {}

    def pdb_advisory(self, units):
        return []

    def review_context(self, units, functions, evidence=None, changed=None, old_flags=()):
        return 'context'

    def base_origin_flags(self, units, base, tag):
        return set()

    def autofix(self, pr, state, files):
        return False

    def retry_records(self, directory):
        return []

    def close_done_claims(self):
        return ([], [])

    def refresh_rendering(self):
        pass

    def build_records(self, tag, units, rvas, state):
        records = self.work / 'records' / tag.replace('/', '-')
        records.mkdir(parents=True, exist_ok=True)
        return records, set(self.world.refused_records) & set(rvas)

    def compare_on_host(self, units, tag, before_attempts=None):
        """The compile host: leaves the comparator reports and the task's unit symbol map where the real one does."""
        world = self.world
        number, head8 = tag.split('-')[:2]
        world.compiled.append((int(number), head8))
        if world.compile_error:
            raise world.compile_error
        if world.on_compile:
            hook, world.on_compile = world.on_compile, None
            hook()
        out = {}
        for index, (cpp, rvas) in enumerate(sorted(units.items())):
            task = self.tree / '.local/tasks' / f'prbot-{tag}-{index}'
            symbols = f'reports/unit-symbols/{abs(hash(cpp)) % 10 ** 8:08d}.json'
            task.mkdir(parents=True, exist_ok=True)
            (task / 'task.json').write_text(json.dumps(dict(
                task_id=task.name, symbols=symbols, functions=[dict(rva=hex(r)) for r in rvas])))
            (self.tree / symbols).parent.mkdir(parents=True, exist_ok=True)
            (self.tree / symbols).write_text('{}')
            for r in rvas:
                report = task / 'attempts/0' / f'0x{r:x}/report.json'
                report.parent.mkdir(parents=True, exist_ok=True)
                report.write_text('{}')
                out[r] = 'pass'
        return out


class Replay(unittest.TestCase):
    def setUp(self):
        self.w = World(self)
        self.bot = self.w.bot()

    def merged(self, number):
        return self.w.github.prs[number]['state'] == 'MERGED'


class UpdateSelfTest(Replay):
    """What pr_bot.self_test runs when an update has no open PR to try."""

    def test_a_made_up_pr_goes_from_intake_to_merge(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual((len(self.w.compiled), len(self.w.recorded)), (1, 1), log)
        self.assertTrue(self.w.reviewers.calls, log)


class SelfTestCommandTests(unittest.TestCase):
    """The real command, so outside Replay, whose world answers every subprocess."""

    def test_the_self_test_passes_here_and_names_a_failure(self):
        with tempfile.TemporaryDirectory() as tmp:
            signing = Path(tmp) / 'gitconfig'  # as on a host whose operator signs commits
            signing.write_text('[commit]\n\tgpgsign = true\n[gpg]\n\tprogram = no-such-program\n')
            host = {'SR_BOT_LOGIN': 'somebody-else', 'GIT_CONFIG_GLOBAL': str(signing), 'PYTHONSAFEPATH': '1',
                    'GH_TOKEN': 'made-up', 'GITHUB_TOKEN': 'made-up'}
            with mock.patch.dict('os.environ', host), \
                    mock.patch.object(pr_bot.subprocess, 'run', wraps=subprocess.run) as run:
                self.assertIsNone(pr_bot.self_test())
            self.assertFalse({'SR_BOT_LOGIN', 'GH_TOKEN', 'GITHUB_TOKEN'} & set(run.call_args.kwargs['env']))
        with mock.patch.object(pr_bot, 'SELF_TEST', 'test_pr_bot_replay.NoSuchTest'):
            err = io.StringIO()
            with contextlib.redirect_stderr(err):
                self.assertIn('FAILED', pr_bot.self_test())
            self.assertIn('NoSuchTest', err.getvalue())


class ConcurrentPrTests(Replay):
    def test_the_pack_export_gets_a_timeout_that_grows_with_the_rows_and_its_own_process_group(self):
        tree = self.bot.tree
        (tree / 'builds').mkdir(parents=True, exist_ok=True)
        (tree / 'builds/target.json').write_text(json.dumps({'build_id': BUILD}))
        rvas = list(range(0x1000, 0x1000 + 0x10 * 150, 0x10))
        cpp = unit_path(0x1000)
        (tree / cpp).parent.mkdir(parents=True, exist_ok=True)
        (tree / cpp).write_text(unit(0x1000))
        seen = []

        def run(argv, **kw):
            seen.append(kw)
            raise subprocess.TimeoutExpired(argv, kw.get('timeout'))
        self.bot.run = run
        with self.assertRaises(pr_bot.HostFailure):
            pr_bot.Bot.compare_on_host(self.bot, {cpp: rvas}, '7-abcdef01')
        self.assertEqual(seen[0]['timeout'], pr_bot.pack_export_timeout(150))
        self.assertGreater(seen[0]['timeout'], 900 + 150)
        self.assertTrue(seen[0]['own_group'])

    def test_two_prs_are_worked_at_once_on_their_own_trees_and_both_land_in_one_commit_each(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)}, author='bob')
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7) and self.merged(8), log)
        # the housekeeping tree is a third
        self.assertEqual({p.name for p in self.bot.work.glob('tree*')}, {'tree', 'tree-1', 'tree-maint'})
        names = self.w.main_files()
        for rva in (0x1000, 0x2000):
            self.assertIn(unit_path(rva), names)
            self.assertIn(f'reports/{BUILD}/0x{rva:x}.json', names)
        self.assertEqual(self.w.github.merges, [])  # the bot's own squash landed them, not the plain merge
        squashes = [s for s in self.w.main_log() if s.startswith('Reconstruct')]
        self.assertEqual(len(squashes), 2)
        self.assertEqual(len(re.findall(r'"merge": true', log)), 2)


class ConflictLaneTests(Replay):
    def test_a_conflicting_pr_is_answered_while_every_slot_is_busy_compiling(self):
        self.w.move_main({unit_path(0x3000): unit(0x3000)})
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, author='alice')
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)}, author='bob')
        self.w.make_pr(9, {unit_path(0x3000): unit(0x3000).replace('return 1', 'return 2')}, author='carol')
        self.w.move_main({unit_path(0x3000): unit(0x3000).replace('return 1', 'return 3')})
        self.w.github.prs[9]['mergeable'] = 'CONFLICTING'
        released = threading.Event()
        busy_until_answered = []
        original = ReplayBot.attempt

        def attempt(bot, pr, now=None):
            # Both slots sit here until PR 9 has been answered; a bot that queues PR 9 behind them never gets there.
            if pr['number'] != 9:
                busy_until_answered.append(released.wait(15))
            return original(bot, pr, now)

        def watch():
            for _ in range(200):
                if self.w.sticky(9):
                    released.set()
                    return
                threading.Event().wait(0.05)  # the world's clock is stubbed; this wait is real
            released.set()
            busy_until_answered.append('timeout')
        watcher = threading.Thread(target=watch)
        watcher.start()
        with mock.patch.object(ReplayBot, 'attempt', attempt):
            self.w.poll(self.bot)
        watcher.join()
        self.assertEqual(busy_until_answered, [True, True])
        self.assertIn('conflicts with main', self.w.sticky(9)[0])
        self.assertTrue(self.merged(7) and self.merged(8))


class ConflictRecheckTests(Replay):
    def conflicted_head(self, logic=pr_bot.CONFLICT_LOGIC, comment=True):
        """A head the bot answered with the conflict comment, as an earlier tick left it."""
        self.w.make_pr(9, {unit_path(0x3000): unit(0x3000)}, author='carol')
        head = self.w.github.prs[9]['head']
        self.w.github.prs[9]['mergeable'] = 'CONFLICTING'
        body = pr_bot.sticky_body(head, pr_bot.CONFLICT_COMMENT)
        self.w.github.comments[9] = [dict(id=900, login=LEGACY_LOGIN, body=body)] if comment else []
        state = self.w.state(self.bot, 9)
        state.set('summary', dict(pr=9, head=head, blocked='conflict', merge=False, verdicts={}))
        state.set('commented', True)
        state.set('done', True)
        if logic is not None:
            state.set('conflict_logic', logic)

    def test_a_conflict_done_head_is_looked_at_again_once_github_says_mergeable(self):
        self.conflicted_head()
        head = self.w.github.prs[9]['head']
        self.w.poll(self.bot)  # still conflicting: untouched
        self.assertIn('conflicts with main', self.w.sticky(9)[0])
        self.w.github.prs[9]['mergeable'] = 'MERGEABLE'
        log = self.w.poll(self.bot)
        self.assertEqual(self.w.github.prs[9]['head'], head)
        self.assertTrue(self.merged(9), log)
        self.assertEqual(len(self.w.sticky(9)), 1)
        self.assertNotIn('conflicts with main', self.w.sticky(9)[0])

    def test_a_still_conflicting_head_is_not_reprocessed(self):
        self.conflicted_head()
        before = len(self.w.github.calls)
        self.w.poll(self.bot, times=2)
        self.assertEqual([c for c in self.w.github.calls[before:] if c[:2] == ['pr', 'view']], [])

    def test_a_conflict_head_whose_comment_is_gone_is_told_again_once(self):
        self.conflicted_head(comment=False)
        self.assertEqual(self.w.sticky(9), [])
        self.w.poll(self.bot, times=2)
        self.assertEqual(len(self.w.sticky(9)), 1)
        self.assertIn('conflicts with main', self.w.sticky(9)[0])

    def test_a_conflict_head_settled_under_older_logic_is_looked_at_once(self):
        self.conflicted_head(logic=None)
        before = len(self.w.github.calls)
        self.w.poll(self.bot, times=3)
        views = [c for c in self.w.github.calls[before:] if c[:2] == ['pr', 'view']]
        self.assertTrue(views)
        state = self.w.state(self.bot, 9)
        self.assertEqual(state.get('conflict_logic'), pr_bot.CONFLICT_LOGIC)
        before = len(self.w.github.calls)
        self.w.poll(self.bot, times=2)
        self.assertEqual([c for c in self.w.github.calls[before:] if c[:2] == ['pr', 'view']], [])

    def test_a_content_rejected_head_stays_settled_when_mergeable(self):
        self.w.make_pr(7, {unit_path(0x1000): 'int Nothing() { return 0; }\n'})
        self.w.poll(self.bot)
        state = self.w.state(self.bot, 7)
        self.assertTrue(state.get('done') or state.get('rejected'))
        self.assertFalse(pr_bot.conflict_cleared(state, dict(mergeable='MERGEABLE')))
        before = len(self.w.github.calls)
        self.w.poll(self.bot, times=2)
        self.assertEqual([c for c in self.w.github.calls[before:] if c[:2] == ['pr', 'view']], [])

    def test_only_a_done_unmerged_conflict_state_qualifies(self):
        mergeable = dict(mergeable='MERGEABLE')
        state = self.w.state(self.bot, 11, 'a' * 40)
        state.set('summary', dict(blocked='conflict'))
        self.assertFalse(pr_bot.conflict_cleared(state, mergeable))  # not done yet
        state.set('done', True)
        self.assertTrue(pr_bot.conflict_cleared(state, mergeable))
        self.assertFalse(pr_bot.conflict_cleared(state, dict(mergeable='UNKNOWN')))
        self.assertFalse(pr_bot.conflict_cleared(state, dict(mergeable='CONFLICTING')))
        state.set('summary', dict(blocked='stale'))
        self.assertFalse(pr_bot.conflict_cleared(state, mergeable))
        state.set('summary', dict(blocked='conflict'))
        state.set('merged', True)
        self.assertFalse(pr_bot.conflict_cleared(state, mergeable))


class ExportGroupTests(unittest.TestCase):
    @unittest.skipIf(sys.platform == 'win32', 'process groups (os.killpg) exist only on POSIX')
    def test_ending_the_bot_kills_a_running_export_and_its_children(self):
        marker = Path(tempfile.mkdtemp()) / 'child.pid'
        script = ("import subprocess, sys, time\n"
                  "child = subprocess.Popen([sys.executable, '-c', 'import time; time.sleep(60)'])\n"
                  f"open({str(marker)!r}, 'w').write(str(child.pid))\n"
                  "time.sleep(60)\n")
        failure = []

        def export():
            try:
                pr_bot.run_in_group([sys.executable, '-c', script], None, None, 120)
            except BaseException as exc:
                failure.append(exc)
        pr_bot.TERMINATING.clear()
        thread = threading.Thread(target=export, daemon=True)
        thread.start()
        for _ in range(200):
            if marker.exists() and marker.read_text():
                break
            time.sleep(0.05)
        grandchild = int(marker.read_text())
        try:
            self.assertTrue(pr_bot.LIVE_GROUPS)
            pr_bot.kill_live_groups()
            for _ in range(100):
                try:
                    os.kill(grandchild, 0)
                except ProcessLookupError:
                    break
                time.sleep(0.05)
            else:
                os.kill(grandchild, 9)
                self.fail("the exporter's child outlived the group kill")
            self.assertEqual(failure, [])  # the killed export is not raised as a failure while the bot leaves
        finally:
            pr_bot.TERMINATING.clear()
            with pr_bot.LIVE_GROUPS_LOCK:
                pr_bot.LIVE_GROUPS.clear()


class ReviewerTests(Replay):
    def test_codex_out_of_credits_is_skipped_by_every_slot_and_the_prs_wait(self):
        self.w.reviewers.codex = 'credits'
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        log = self.w.poll(self.bot)
        self.assertFalse(self.merged(7), log)
        self.assertIn('codex unavailable', log)
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)})
        self.w.reviewers.calls.clear()
        self.w.poll(self.bot)
        self.assertEqual(self.w.reviewers.calls, [])  # codex is paused for the whole bot
        self.assertFalse(self.merged(8))

    def test_a_codex_crash_that_is_not_an_account_problem_stops(self):
        self.w.reviewers.codex = 'crash'
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        log = self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertIn('codex failed (ERROR: the model crashed)', log)
        self.assertEqual(self.w.reviewers.calls, ['codex'])
        self.assertEqual(self.w.sticky(7), [])  # a bot fault is not shown as a finding

    def test_a_review_cached_by_one_worker_thread_is_used_by_a_fresh_one(self):
        # The plain merge fails once with the head unchanged; the next tick runs on a new pool thread, whose
        # thread-local reviewer was never set, and must reuse the cached review instead of paying for another.
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, merge_commit=True)
        self.w.github.merge_failures = 1
        first = self.w.poll(self.bot)
        self.assertFalse(self.merged(7), first)
        self.assertIn('merge refused with the head unchanged', first)
        second = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), second)
        self.assertNotIn('AttributeError', first + second)
        self.assertEqual(self.w.reviewers.calls, ['codex'])
        self.assertEqual(self.w.state(self.bot, 7).get('reviewer'), 'codex')


class ChunkedReviewTests(Replay):
    """A big PR is reviewed in chunks of whole units, three at a time, and merged into one verdict per function."""

    RVAS = list(range(0x1000, 0x1000 + 0x10 * 150, 0x10))

    def big_pr(self):
        self.bot.config['review_chunk'] = 40
        self.w.make_pr(7, {unit_path(r): unit(r) for r in self.RVAS})

    def listed(self, prompt):
        return [int(x, 16) for x in re.search(r'Functions under review: ([0-9a-fx, ]+)', prompt)[1].split(', ')]

    def watch(self, fail_when=lambda rvas: False):
        """Record each model call's functions and the most calls in flight at once; fail the calls `fail_when` picks."""
        seen, lock = [], threading.Lock()
        live = dict(now=0, peak=0)
        real = self.w.reviewers.handle

        def handle(argv, input):
            rvas = self.listed(input.decode())
            with lock:
                seen.append(rvas)
                live['now'] += 1
                live['peak'] = max(live['peak'], live['now'])
            try:
                if fail_when(rvas):
                    return subprocess.CompletedProcess(argv, 1, b'', b'ERROR: the model crashed')
                return real(argv, input)
            finally:
                with lock:
                    live['now'] -= 1
        self.w.reviewers.handle = handle
        return seen, live

    def test_chunks_hold_whole_units_up_to_the_size_and_cover_every_function_once(self):
        units = {unit_path(r): [r] for r in self.RVAS}
        units['reconstruction/fx/Big.cpp'] = list(range(0x9000, 0x9000 + 0x10 * 95, 0x10))
        everything = self.RVAS + units['reconstruction/fx/Big.cpp'] + [0xf0000]
        chunks = pr_bot.review_chunks(everything, units, 40)
        self.assertTrue(all(0 < len(c) <= 40 for c in chunks))
        self.assertEqual(sorted(r for c in chunks for r in c), sorted(everything))
        self.assertEqual(len(chunks), 7)
        small = pr_bot.review_chunks([1, 2, 3], {'a.cpp': [1, 2], 'b.cpp': [3]}, 40)
        self.assertEqual(small, [[1, 2, 3]])

    def test_a_150_function_pr_is_reviewed_in_four_chunks_at_most_six_at_a_time_and_lands(self):
        self.big_pr()
        seen, live = self.watch()
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(len(seen), 4)
        self.assertTrue(all(len(c) <= 40 for c in seen))
        self.assertEqual(sorted(r for c in seen for r in c), self.RVAS)  # one verdict from one chunk each
        self.assertLessEqual(live['peak'], pr_bot.REVIEW_CHUNK_WORKERS)
        names = self.w.main_files()
        self.assertTrue(all(f'reports/{BUILD}/0x{r:x}.json' in names for r in self.RVAS))

    def test_a_failed_chunk_is_retried_alone_and_the_finished_chunks_are_not_paid_for_again(self):
        self.big_pr()
        doomed = {}
        seen, _ = self.watch(lambda rvas: self.RVAS[0] in rvas and doomed.get('on', True))
        first = self.w.poll(self.bot)
        self.assertFalse(self.merged(7), first)
        self.assertEqual(self.w.sticky(7), [])  # a model failure is a bot fault, not a finding
        self.assertEqual(len(seen), 4)
        state = self.w.state(self.bot, 7)
        self.assertEqual(len([k for k in state.data if k.startswith('review_chunk')]), 3)
        self.assertIsNone(state.get('review_text'))
        doomed['on'] = False
        seen.clear()
        second = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), second)
        self.assertEqual(len(seen), 1)
        self.assertIn(self.RVAS[0], seen[0])

    def test_the_merged_verdicts_keep_one_decision_per_function_and_a_leak_in_any_chunk_blocks_the_pr(self):
        self.big_pr()
        target = self.RVAS[100]
        real = self.w.reviewers.text

        def text(prompt):
            rvas = self.listed(prompt)
            if target not in rvas:
                return real(prompt)
            rows = {f'0x{r:x}': {'verdict': 'reject' if r == target else 'approve', 'ground': 'plausibility',
                                 'why': 'invented'} for r in rvas}
            return json.dumps({'leak': 'yes', 'leak_evidence': ['steering'], 'functions': rows})
        self.w.reviewers.text = text
        log = self.w.poll(self.bot)
        self.assertFalse(self.merged(7), log)
        decision = self.w.state(self.bot, 7).get('decision')
        self.assertEqual(set(map(int, decision['verdicts'])), set(self.RVAS))
        whole = [p for p in (self.bot.work / 'reviews').glob('pr7-*.txt') if re.fullmatch(r'pr7-[0-9a-f]{12}', p.stem)]
        self.assertEqual(len(whole), 1)
        merged = json.loads(whole[0].read_text())
        self.assertEqual(merged['leak'], 'yes')
        self.assertEqual(merged['leak_evidence'], ['steering'])
        self.assertEqual(merged['functions'][f'0x{target:x}']['verdict'], 'reject')
        self.assertEqual(len(merged['functions']), 150)

    def test_opposite_answers_on_the_same_text_are_settled_by_one_more_review(self):
        self.big_pr()
        early, late = self.RVAS[0], self.RVAS[-1]
        prompts = []

        def text(prompt):
            rvas = self.listed(prompt)
            again = 'SAME TEXT, OPPOSITE ANSWERS' in prompt
            prompts.append((again, rvas))
            refused = [] if again else [late]
            return json.dumps({'leak': 'no', 'functions': {f'0x{r:x}': {
                'verdict': 'reject' if r in refused else 'approve',
                'ground': 'plausibility' if r in refused else 'none', 'why': 'odd cast'} for r in rvas}})
        self.w.reviewers.text = text
        with mock.patch.object(pr_bot, 'twin_text', lambda text: 'same'):
            log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(len(prompts), 5)
        self.assertEqual([rvas for again, rvas in prompts if again], [[early, late]])
        self.assertEqual(set(self.w.state(self.bot, 7).get('decision')['verdicts'].values()), {'matched'})

    def test_merge_takes_the_worst_leak_reading_and_an_unreadable_chunk_rejects_its_functions(self):
        good = json.dumps({'leak': 'no', 'functions': {'0x10': {'verdict': 'approve'}}})
        junk = 'no json here'
        merged = pr_bot.merge_review_texts([good, junk])
        self.assertEqual(pr_bot.parse_review(merged, [0x10, 0x20]), ('unreadable', {0x10: 'approve', 0x20: 'reject'}))
        steer = json.dumps({'leak': 'yes', 'leak_evidence': ['host-path'], 'functions': {'0x20': {'verdict': 'approve'}}})
        self.assertEqual(pr_bot.parse_review(pr_bot.merge_review_texts([good, junk, steer]), [0x10, 0x20])[0], 'yes')
        opinion = json.dumps({'leak': 'yes', 'functions': {'0x20': {'verdict': 'approve'}}})
        self.assertEqual(pr_bot.parse_review(pr_bot.merge_review_texts([good, opinion]), [0x10, 0x20])[0], 'no')


class NoProbePrTests(Replay):
    """The hash run of a head with none is requested on the PR itself; no helper PR or branch is ever created."""

    def test_a_head_without_a_run_gets_one_from_a_ready_for_review_cycle_on_the_real_pr(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        self.w.ci.policy[head] = lambda: self.w.ci.add(head, {0x1000: 'pass'})
        log = self.w.poll(self.bot)
        self.assertEqual(self.w.github.created, [], log)
        ready = [c for c in self.w.github.calls if c[:2] == ['pr', 'ready']]
        self.assertEqual([('--undo' in c) for c in ready], [True, False])
        self.assertTrue(self.merged(7), log)
        self.assertFalse(self.w.github.prs[7].get('draft'))

    def test_it_falls_back_to_re_running_the_latest_run_when_the_cycle_is_refused(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        self.w.ci.add(head, None)
        self.w.ci.policy[head] = lambda: self.w.ci.add(head, {0x1000: 'pass'}, started=FUTURE)
        self.w.github.ready_fails = True
        log = self.w.poll(self.bot)
        self.assertEqual(self.w.github.created, [], log)
        self.assertTrue([c for c in self.w.github.calls if c[:2] == ['run', 'rerun']])
        self.assertTrue(self.merged(7), log)

    def test_when_nothing_works_the_probe_is_skipped_with_a_recorded_reason_and_no_pr(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        self.w.github.ready_fails = True
        log = self.w.poll(self.bot)
        self.assertEqual(self.w.github.created, [], log)
        self.assertIn('hash run not requested', log)
        self.assertIn('no finished run to re-run', self.w.state(self.bot, 7).get('probe_blocked'))
        self.assertFalse(self.merged(7))

    def test_a_head_is_not_asked_again_within_the_cooldown(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        self.w.poll(self.bot, times=3)
        cycles = [c for c in self.w.github.calls if c[:2] == ['pr', 'ready'] and '--undo' in c]
        self.assertEqual(len(cycles), 1)
        self.assertEqual(self.w.github.created, [])


class HashJobTests(Replay):
    def test_a_job_that_leaves_no_result_is_retried_three_times_then_blocked_not_looped(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        self.w.ci.add(head, None)  # finished, uploaded nothing, compile step not skipped
        self.w.ci.policy[head] = lambda: self.w.ci.add(head, None, started=FUTURE)
        log = self.w.poll(self.bot, times=5)
        self.assertEqual(log.count('pr 7: Stop: hash check left no result'), 2, log)
        self.assertEqual(self.w.state(self.bot, 7).get('blocked'), 'bot-error')
        self.assertEqual(log.count('BLOCKED bot-error'), 1)
        self.assertFalse(self.merged(7))

    def test_a_job_that_requested_no_function_is_an_empty_result_and_is_not_probed_again(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        self.w.ci.add(head, None, skipped=True)
        log = self.w.poll(self.bot)
        probes = [c for c in self.w.github.calls if 'POST' in c and any('git/refs' in x for x in c)]
        self.assertEqual(probes, [], log)
        self.assertNotIn('left no result', log)
        summary = self.w.state(self.bot, 7).get('summary')
        self.assertEqual(summary['verdicts'], {'0x1000': 'fail:host1'})
        self.assertFalse(self.merged(7))

    def test_a_listed_artifact_that_will_not_download_is_a_stop_and_not_an_unusable_run(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        run = self.w.ci.add(head, {0x1000: 'pass'})
        original = self.w.github.route

        def deaf(a):
            return self.w.github.ok() if a[:2] == ['run', 'download'] else original(a)
        self.w.github.route = deaf
        log = self.w.poll(self.bot)
        self.assertIn('hash artifact is listed but did not download', log)
        self.assertEqual(run['id'], self.w.ci.runs[head][0]['id'])
        self.assertFalse(self.merged(7))

    def test_a_job_still_running_is_waited_for_without_ever_opening_the_breaker(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        bot = self.w.bot(hash_wait=0)
        log = self.w.poll(bot, times=4)
        self.assertIn('hash check has not finished', log)
        self.assertIsNone(self.w.state(bot, 7).get('blocked'))
        self.assertNotIn('BLOCKED', log)
        self.assertTrue(head)


class RejectedHeadTests(Replay):
    def test_a_rejected_head_is_said_once_and_never_looked_at_again_until_a_push(self):
        self.w.make_pr(7, {unit_path(0x1000): 'int Nothing() { return 0; }\n'})
        self.w.poll(self.bot)
        self.assertEqual(len(self.w.sticky(7)), 1)
        self.assertIn('header', self.w.sticky(7)[0])
        before = len(self.w.github.calls)
        self.w.poll(self.bot, times=3)
        later = self.w.github.calls[before:]
        self.assertEqual([c for c in later if any('pulls/' in x for x in c) or c[:2] == ['pr', 'view']], [])
        self.assertEqual(len(self.w.sticky(7)), 1)
        self.w.push_to_pr(7, {unit_path(0x1000): unit(0x1000)})
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(len(self.w.sticky(7)), 1)  # the one comment was edited, not duplicated


class ListedPathMissingTests(Replay):
    def test_a_listed_file_the_head_does_not_hold_is_not_a_stop_and_the_pr_still_lands(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        listed = self.w.files_of
        self.w.files_of = lambda number: listed(number) + [
            dict(filename='reconstruction/fx/ghost.txt', status='modified')]
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertNotIn('git failed', log)


class MainMovesTests(Replay):
    def test_a_duplicate_from_main_updates_the_sticky_without_tripping_the_breaker(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, can_modify=False)
        self.bot.say(7, pr_bot.sticky_body(head, pr_bot.BOT_ERROR_COMMENT))
        self.w.on_compile = lambda: self.w.move_main({'reconstruction/fx/other.cpp': unit(0x1000)})

        log = self.w.poll(self.bot, times=4)

        self.assertFalse(self.merged(7), log)
        state = self.w.state(self.bot, 7)
        self.assertEqual(state.get('rejected')['reason'], 'duplicate-rva')
        self.assertIsNone(state.get('bot_error'))
        self.assertEqual(len(self.w.sticky(7)), 1)
        self.assertIn('0x1000', self.w.sticky(7)[0])
        self.assertIn('Merge main into your branch', self.w.sticky(7)[0])
        self.assertNotIn(pr_bot.BOT_ERROR_COMMENT, self.w.sticky(7)[0])

    def test_a_concurrent_landing_drops_the_duplicate_pair_and_checks_the_new_head(self):
        duplicate, keep = unit_path(0x1000), unit_path(0x2000)
        header = duplicate.replace('.cpp', '.h')
        body = '// 0x1000 Example::~Example\n#include "U1000.h"\nExample::Example() {}\n'
        head = self.w.make_pr(7, {duplicate: body, header: '#pragma once\n',
                                  keep: unit(0x2000)})
        original_main = 'reconstruction/fx/winner.cpp'
        self.w.on_compile = lambda: self.w.move_main({original_main: unit(0x1000)})

        log = self.w.poll(self.bot)
        new = self.w.github.prs[7]['head']
        main = git(self.w.origin, 'rev-parse', 'main')
        self.assertNotEqual(new, head, log)
        self.assertFalse(self.merged(7), log)
        self.assertEqual(git(self.w.origin, 'rev-list', '--parents', '-n', '1', new).split(),
                         [new, head, main])
        self.assertIn('Co-authored-by: alice <', git(self.w.origin, 'show', '-s', '--format=%B', new))
        self.assertEqual([f['filename'] for f in self.w.files_of(7)], [keep])
        self.assertIsNone(self.w.state(self.bot, 7, head).get('bot_error'))

        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertIn(original_main, self.w.main_files())
        self.assertIn(keep, self.w.main_files())
        self.assertNotIn(duplicate, self.w.main_files())
        self.assertNotIn(header, self.w.main_files())

    def test_preflight_drops_a_function_and_its_markers_without_discarding_the_rest_of_the_unit(self):
        path = unit_path(0x1000)
        header = path.replace('.cpp', '.h')
        markers = '// 0x1000 Func1000\n// 0x2000 Func2000\n'
        owned = 'int Func2000() { return 2; }\n'
        head = self.w.make_pr(7, {
            path: markers + '// CI hash: 0x1000 ?Old@@\n#include "U1000.h"\n'
            'int Func1000() { return 1; }\n\n' + owned,
            header: markers + '#pragma once\nint Func2000();\n',
        })
        self.w.move_main({'reconstruction/fx/winner.cpp': unit(0x1000)})

        log = self.w.poll(self.bot)
        new = self.w.github.prs[7]['head']
        self.assertNotEqual(new, head, log)
        self.assertEqual(self.w.reviewers.calls, [])
        self.assertEqual(git(self.w.origin, 'show', f'{new}:{path}'),
                         '// 0x2000 Func2000\n#include "U1000.h"\n\n' + owned.rstrip())
        self.assertEqual(git(self.w.origin, 'show', f'{new}:{header}'),
                         '// 0x2000 Func2000\n#pragma once\nint Func2000();')

    def test_a_remaining_caller_keeps_the_branch_and_gets_the_cleanup_message(self):
        head = self.w.make_pr(7, {unit_path(0x1000): '// 0x1000 Func1000\n// 0x2000 Func2000\n'
                                                                    'int Func1000() { return 1; }\n'
                                                                    'int Func2000() { return Func1000(); }\n'})
        self.w.move_main({'reconstruction/fx/winner.cpp': unit(0x1000)})

        self.w.poll(self.bot)
        self.assertEqual(self.w.github.prs[7]['head'], head)
        self.assertIn('Merge main into your branch', self.w.sticky(7)[0])

    def test_main_moving_during_the_compile_does_not_stale_the_landing(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.on_compile = lambda: self.w.move_main({'reconstruction/fx/other.txt': 'moved\n'})
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        names = self.w.main_files()
        self.assertTrue({'reconstruction/fx/other.txt', unit_path(0x1000)} <= names)

    def test_a_landing_that_loses_the_race_for_main_shows_each_of_its_parts(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        run, lost = self.bot.run, []

        def beaten_once(argv, *args, **kwargs):
            if argv[:2] == ['git', 'push'] and argv[-1] == 'HEAD:main' and not lost:
                lost.append(argv)
                self.w.move_main({'reconstruction/fx/other.txt': 'moved\n'})
            return run(argv, *args, **kwargs)
        self.bot.run = beaten_once
        meter = pr_bot.bot_status.WorkMeter(pr_bot.STEP_NAMES)
        with mock.patch.object(pr_bot, 'WORK', meter):
            log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        steps = [step for _, step, _ in meter.steps]
        self.assertEqual(steps[steps.index('land-wait'):],
                         ['land-wait', 'land-merge', 'land-build', 'land-records', 'land-push',
                          'land-again', 'land-records', 'land-push', 'finish', 'comment'])
        self.assertIn('building the commit again because main moved 1x', meter.lines()[0])
        self.assertLessEqual(set(steps), set(pr_bot.STEP_NAMES))

    def test_a_header_only_conflict_gets_main_merged_into_the_branch_and_the_new_head_lands(self):
        base_unit = unit(0x1000)
        self.w.move_main({unit_path(0x1000): base_unit})
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000, '// pr note\n')})
        self.w.move_main({unit_path(0x1000): unit(0x1000, '// main note\n')})
        old = self.w.github.prs[7]['head']
        self.w.github.prs[7]['mergeable'] = 'CONFLICTING'
        self.w.wipe_maps_on_merge = True
        first = self.w.poll(self.bot)
        new = self.w.github.prs[7]['head']
        self.assertNotEqual(new, old, first)
        self.assertEqual(len(git(self.w.origin, 'rev-list', '--parents', '-1', new).split()), 3)  # a merge commit
        self.assertEqual(self.w.sticky(7), [])  # nothing is said when the bot repaired it
        second = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), second)
        text = git(self.w.origin, 'show', f'main:{unit_path(0x1000)}')
        self.assertIn('// main note', text)
        self.assertIn('// pr note', text)
        # A merge commit in the history takes the plain squash; its records are written afterwards, with the maps
        # the tree clean removed bound again.
        self.assertEqual(self.w.github.merges, [7])
        self.assertTrue(self.w.bound)
        self.assertIn(f'reports/{BUILD}/0x1000.json', self.w.main_files())

    def test_a_conflict_in_a_function_body_is_left_to_the_author_and_said_once(self):
        self.w.move_main({unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000).replace('return 1', 'return 2')})
        self.w.move_main({unit_path(0x1000): unit(0x1000).replace('return 1', 'return 3')})
        self.w.github.prs[7]['mergeable'] = 'CONFLICTING'
        old = self.w.github.prs[7]['head']
        self.w.poll(self.bot, times=2)
        self.assertEqual(self.w.github.prs[7]['head'], old)
        self.assertEqual(len(self.w.sticky(7)), 1)
        self.assertIn('conflicts with main', self.w.sticky(7)[0])


class SquashWithRecordsTests(Replay):
    def test_the_unit_symbol_maps_the_tree_clean_removed_are_bound_again_before_the_records(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertTrue(self.w.bound, 'the clean of reports/ must have forced a bind')
        self.assertEqual(self.w.github.merges, [])
        squash = git(self.w.origin, 'show', '--name-only', '--format=', 'main^1').split()
        self.assertEqual(set(squash), {f'reports/{BUILD}/0x1000.json', f'reports/{BUILD}/0x1000.review.json',
                                       unit_path(0x1000)})

    def test_without_the_rebind_the_records_are_refused_and_the_fixture_notices(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        with mock.patch.object(pr_bot.Bot, 'rebind_unit_maps', lambda *a: None):
            log = self.w.poll(self.bot)
        self.assertEqual(self.w.github.merges, [7], log)  # a new function can still take the plain squash

    def test_a_named_accepted_function_waits_for_its_record_before_the_squash(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.stale = [0x1000]  # named in the PR, so not a companion
        before = git(self.w.origin, 'rev-parse', 'main')
        with mock.patch.object(pr_bot.Bot, 'rebind_unit_maps', lambda *a: None):
            log = self.w.poll(self.bot)
        self.assertEqual(self.w.github.merges, [], log)
        self.assertIn('could not land refreshed acceptance records', log)
        self.assertEqual(git(self.w.origin, 'rev-parse', 'main'), before)
        state = self.w.state(self.bot, 7)
        self.assertFalse(state.get('merged') or state.get('recorded') or state.get('done'))

        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(self.w.github.merges, [])
        squash = git(self.w.origin, 'show', '--name-only', '--format=', 'main^1').split()
        self.assertEqual(set(squash), {f'reports/{BUILD}/0x1000.json', f'reports/{BUILD}/0x1000.review.json',
                                       unit_path(0x1000)})

    def test_a_merge_commit_needs_a_successful_record_rehearsal_before_the_plain_squash(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, merge_commit=True)
        self.w.stale = [0x1000]
        before = git(self.w.origin, 'rev-parse', 'main')
        with mock.patch.object(pr_bot.Bot, 'rebind_unit_maps', lambda *a: None):
            log = self.w.poll(self.bot)
        self.assertIn('could not land refreshed acceptance records', log)
        self.assertEqual(self.w.github.merges, [])
        self.assertEqual(git(self.w.origin, 'rev-parse', 'main'), before)

        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(self.w.github.merges, [7])
        self.assertEqual(self.w.recorded, [['0x1000'], ['0x1000']])  # scratch, then main
        self.assertIn(f'reports/{BUILD}/0x1000.json', self.w.main_files())

    def test_a_map_that_cannot_be_bound_again_stops_instead_of_taking_the_plain_squash(self):
        # The plain squash would leave every accepted record stale on main until a retry; a bind failure is
        # retried as a whole instead, and main is not touched.
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.bind_fails = True
        before = git(self.w.origin, 'rev-parse', 'main')
        log = self.w.poll(self.bot)
        self.assertIn('could not bind the unit symbol map', log)
        self.assertEqual(self.w.github.merges, [])
        self.assertEqual(git(self.w.origin, 'rev-parse', 'main'), before)
        self.w.bind_fails = False
        self.assertTrue(self.merged(7) or self.w.poll(self.bot) is not None)
        self.assertTrue(self.merged(7))


class ClosedPrTests(Replay):
    """A PR closed while the bot works on it is skipped and forgotten, never merged or retried."""

    def state_files(self, number):
        return sorted((self.bot.work / 'state').glob(f'pr{number}-*.json'))

    def test_a_pr_closed_during_the_review_is_not_merged_and_leaves_no_state(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        handle = self.w.reviewers.handle

        def close_then_review(names, data):
            self.w.github.prs[7]['state'] = 'CLOSED'
            return handle(names, data)
        with mock.patch.object(self.w.reviewers, 'handle', close_then_review):
            first = self.w.poll(self.bot)
        self.assertIn('no longer open', first)
        self.assertEqual(self.w.github.merges, [])
        self.assertEqual(self.state_files(7), [])
        main = git(self.w.origin, 'rev-parse', 'main')
        calls = len(self.w.github.calls)
        self.w.poll(self.bot, times=2)
        self.assertEqual(self.w.github.merges, [])
        self.assertEqual(git(self.w.origin, 'rev-parse', 'main'), main)
        self.assertEqual(self.state_files(7), [])
        self.assertFalse([c for c in self.w.github.calls[calls:] if c[:2] == ['pr', 'view']])

    def test_a_pr_closed_while_the_merge_request_is_in_flight_is_forgotten_not_retried(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.github.close_on_merge = True
        with mock.patch.object(pr_bot.Bot, 'land_with_records', lambda *a: False):
            first = self.w.poll(self.bot)
        self.assertEqual(self.w.github.merges, [7], first)
        self.assertIn('no longer open', first)
        self.assertNotIn('retrying next tick', first)
        self.assertEqual(self.state_files(7), [])
        self.w.poll(self.bot, times=2)
        self.assertEqual(self.w.github.merges, [7])  # no second attempt on a closed PR

    def test_a_pr_the_bot_merged_keeps_its_state_for_the_record_retry(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.poll(self.bot)
        self.assertTrue(self.merged(7))
        state = self.state_files(7)
        self.assertTrue(state)
        pr = dict(number=7, headRefOid=self.w.github.prs[7]['head'])
        self.bot.closed(pr, self.w.state(self.bot, 7))
        self.assertEqual(self.state_files(7), state)


class StaleRecordedHintTests(Replay):
    """A recorded symbol hint that the unit's new text outgrew must not stop the record of a function that bound."""
    OLD_NAME, STATED_NAME = '?Func@C@@QEAAXXZ', '?Stated@C@@QEAAXXZ'

    def task(self, hints, unit_text):
        cpp = 'reconstruction/fx/U1000.cpp'
        (self.bot.tree / cpp).parent.mkdir(parents=True, exist_ok=True)
        (self.bot.tree / cpp).write_text(unit_text)
        task = self.bot.tree / '.local/tasks/prbot-7-abcdef12-0'
        task.mkdir(parents=True, exist_ok=True)
        info = dict(task_id=task.name, symbols='reports/unit-symbols/x.json', compiled=cpp,
                    functions=[dict(rva='0x1000')])
        (task / 'task.json').write_text(json.dumps(info))
        (task / 'bind-hints.json').write_text(json.dumps(hints))
        return task, info

    def test_a_recorded_hint_bind_ignores_is_dropped_and_the_map_is_bound(self):
        self.w.stale_hints = {self.OLD_NAME}
        task, info = self.task({self.OLD_NAME: '0x1000'}, unit(0x1000))
        bound = self.bot.bind_unit_map(task, info, {0x1000})
        self.assertIsNotNone(bound)
        self.assertEqual(self.w.bound, [self.bot.tree.name] * 2)
        self.assertEqual(json.loads((task / 'bind-hints.json').read_text()), {})
        self.assertEqual([f['rva'] for f in json.loads((task / 'task.json').read_text())['functions']], ['0x1000'])

    def test_a_hint_the_unit_itself_states_stays_fatal(self):
        self.w.stale_hints = {self.STATED_NAME}
        task, info = self.task({self.STATED_NAME: '0x1000'},
                               f'// CI hash: 0x1000 {self.STATED_NAME}\n' + unit(0x1000))
        self.assertIsNone(self.bot.bind_unit_map(task, info, {0x1000}))
        self.assertEqual(json.loads((task / 'bind-hints.json').read_text()), {self.STATED_NAME: '0x1000'})

    def test_a_recorded_hint_that_still_binds_is_kept(self):
        task, info = self.task({self.OLD_NAME: '0x1000'}, unit(0x1000))
        self.assertIsNotNone(self.bot.bind_unit_map(task, info, {0x1000}))
        self.assertEqual(self.w.bound, [self.bot.tree.name])
        self.assertEqual(json.loads((task / 'bind-hints.json').read_text()), {self.OLD_NAME: '0x1000'})


class ParallelCompareTests(Replay):
    """A PR near the function cap has hundreds of units; their attempts must overlap, and one failure ends the compare."""

    def compare(self, count, attempt, workers=4):
        rvas = [0x1000 + 0x10 * i for i in range(count)]
        units = {unit_path(r): [r] for r in rvas}
        tag = '7-abcdef13'
        (self.bot.tree / 'builds').mkdir(parents=True, exist_ok=True)
        (self.bot.tree / 'builds/target.json').write_text(json.dumps(dict(build_id=BUILD)))
        for cpp, rs in units.items():
            (self.bot.tree / cpp).parent.mkdir(parents=True, exist_ok=True)
            (self.bot.tree / cpp).write_text(unit(rs[0]))
        self.bot.config['compare_workers'] = workers

        def run(argv, **kw):
            name = str(argv[1])
            if name.endswith('export_pack.py'):
                self.assertEqual(argv[1], self.bot.tools / 'ghidra/export_pack.py')
                self.assertEqual(argv[argv.index('--repo') + 1], self.bot.tree)
                self.assertIn('--no-evidence-tables', argv)
                for i, r in enumerate(rvas):
                    task = self.bot.tree / '.local/tasks' / f'prbot-{tag}-{i}'
                    task.mkdir(parents=True, exist_ok=True)
                    (task / 'task.json').write_text(json.dumps(dict(task_id=task.name, functions=[dict(rva=hex(r))])))
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            if name.endswith('compare_batch.py'):
                return subprocess.CompletedProcess(argv, 0, b'compare_batch: nothing prefetched\n', b'')
            if name.endswith('attempt'):
                return attempt(Path(str(argv[2])))
            raise AssertionError(argv)
        with mock.patch.object(self.bot, 'run', run):
            return pr_bot.Bot.compare_on_host(self.bot, units, tag), rvas

    def test_attempts_overlap_and_every_function_gets_its_own_verdict(self):
        gate, seen = threading.Barrier(3, timeout=20), []

        def attempt(task):
            gate.wait()  # only passes when three attempts are in flight at once
            report = task / 'attempts/0' / f'0x{int(json.loads((task / "task.json").read_text())["functions"][0]["rva"], 0):x}'
            report.mkdir(parents=True)
            seen.append(task.name)
            (report / 'report.json').write_text(json.dumps(dict(result='pass' if len(seen) % 2 else 'fail')))
            return subprocess.CompletedProcess([], 0, b'', b'')
        result, rvas = self.compare(3, attempt, workers=3)
        self.assertEqual(sorted(result), rvas)
        self.assertEqual(sorted(result.values()), ['fail', 'pass', 'pass'])

    def test_one_host_failure_ends_the_compare(self):
        def attempt(task):
            return subprocess.CompletedProcess([], 5, b'', b'boom\n')
        with self.assertRaises(pr_bot.HostFailure):
            self.compare(6, attempt)

    def test_a_unit_whose_host_dropped_is_run_again_before_the_compare_gives_up(self):
        runs = {}

        def attempt(task):
            runs[task.name] = runs.get(task.name, 0) + 1
            if task.name.endswith('-1') and runs[task.name] == 1:
                return subprocess.CompletedProcess([], 2, b'', b'host went away\n')
            rva = int(json.loads((task / 'task.json').read_text())['functions'][0]['rva'], 0)
            report = task / 'attempts/0' / f'0x{rva:x}'
            report.mkdir(parents=True)
            (report / 'report.json').write_text(json.dumps(dict(result='pass')))
            return subprocess.CompletedProcess([], 0, b'', b'')
        result, rvas = self.compare(3, attempt)
        self.assertEqual(sorted(result), rvas)
        self.assertEqual(set(result.values()), {'pass'})
        self.assertEqual(sorted(runs.values()), [1, 1, 2])


class VftableCompareTests(Replay):
    def compare(self, retry_passes):
        cpp, tag = unit_path(0x1000), '7-abcdef12'
        tree = self.bot.tree
        (tree / cpp).parent.mkdir(parents=True, exist_ok=True)
        (tree / cpp).write_text(unit(0x1000))
        (tree / 'builds').mkdir(exist_ok=True)
        (tree / 'builds/target.json').write_text(json.dumps(dict(build_id=BUILD)))
        task = tree / '.local/tasks' / f'prbot-{tag}-0'
        retry = task.with_name(task.name + '-vftable-1010')
        vftable = '??_7Synthetic@@6B@'
        reference = {'rva': 0x2000, 'size': None}
        self.bot.config['compare_prefetch'] = False

        def run(argv, **kw):
            if str(argv[1]).endswith('export_pack.py'):
                task.mkdir(parents=True)
                (task / 'task.json').write_text(json.dumps(dict(
                    task_id=task.name, functions=[dict(rva='0x1000'), dict(rva='0x1010')])))
                (task / 'symbols.json').write_text(json.dumps(dict(symbols={vftable: reference, 'Other': reference})))
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            self.assertTrue(str(argv[1]).endswith('attempt'))
            dest = Path(argv[2])
            functions = json.loads((dest / 'task.json').read_text())['functions']
            fail = dest == task or not retry_passes
            if dest == retry:
                self.assertEqual(functions, [dict(rva='0x1010')])
                self.assertEqual(json.loads((dest / 'symbols.json').read_text())['symbols'], {'Other': reference})
            for fn in functions:
                report = dest / 'attempts/001' / fn['rva'] / 'report.json'
                report.parent.mkdir(parents=True)
                result = (dict(result='fail', reason='relocation-target-mismatch',
                               detail=f"REL32 at +0x1 does not encode the RVA of '{vftable}'")
                          if fail and fn['rva'] == '0x1010' else dict(result='pass'))
                report.write_text(json.dumps(result))
            return subprocess.CompletedProcess(argv, int(fail), b'', b'')

        with mock.patch.object(self.bot, 'run', run):
            results = pr_bot.Bot.compare_on_host(self.bot, {cpp: [0x1000, 0x1010]}, tag)
        return results, task, retry

    def test_a_fresh_vftable_binding_keeps_the_isolated_pass_for_review_and_recording(self):
        results, task, retry = self.compare(retry_passes=True)
        self.assertEqual(results, {0x1000: 'pass', 0x1010: 'pass'})
        self.assertEqual(json.loads((task / 'task.json').read_text())['functions'], [dict(rva='0x1000')])
        self.assertFalse((task / 'attempts/001/0x1010/report.json').exists())
        self.assertTrue((retry / 'attempts/001/0x1010/report.json').is_file())

    def test_an_isolated_mismatch_stays_failed(self):
        results, task, retry = self.compare(retry_passes=False)
        self.assertEqual(results, {0x1000: 'pass', 0x1010: 'fail'})
        self.assertTrue((task / 'attempts/001/0x1010/report.json').is_file())
        self.assertFalse(retry.exists())


class HeadCheckTests(Replay):
    """A push mid-run drops the old head before the next expensive stage instead of after it."""

    OLD, NEW = 'a' * 40, 'b' * 40

    def setUp(self):
        super().setUp()
        self.w.github.prs[7] = dict(head=self.OLD, author='x', mergeable='MERGEABLE', state='OPEN', branch='b')

    def test_unmoved_head_passes_with_one_call(self):
        with contextlib.redirect_stdout(io.StringIO()):
            self.bot.check_head(7, self.OLD, 'review')
        self.assertEqual(self.w.github.head_reads, [7])

    def test_moved_head_stops_with_one_line_and_does_not_count_as_an_error(self):
        self.w.github.prs[7]['head'] = self.NEW
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            with self.assertRaises(pr_bot.HeadMoved) as caught:
                self.bot.check_head(7, self.OLD, 'host1')
        self.assertIsInstance(caught.exception, pr_bot.Waiting)
        self.assertEqual(len(out.getvalue().strip().splitlines()), 1)
        self.assertIn('aaaaaaaa -> bbbbbbbb', out.getvalue())

    def test_tag_keeps_eight_characters_and_still_matches(self):
        with contextlib.redirect_stdout(io.StringIO()):
            self.bot.check_tag_head(f'7-{self.OLD[:8]}', 'pack export')
            self.w.github.prs[7]['head'] = self.NEW
            with self.assertRaises(pr_bot.HeadMoved):
                self.bot.check_tag_head(f'7-{self.OLD[:8]}', 'compare')

    def test_unreadable_head_lets_the_stage_go_on(self):
        with mock.patch.object(self.bot, 'run', side_effect=pr_bot.GhFailure('down')):
            self.bot.check_head(7, self.OLD, 'review')

    def test_compare_checks_before_export_and_before_attempts(self):
        stages = []
        with mock.patch.object(self.bot, 'check_tag_head', lambda tag, stage: stages.append(stage)), \
                mock.patch.object(self.bot, 'compare_on_host',
                                  lambda units, tag, before=None: (before(), {})[1]):
            self.bot.mac_compare({}, '7-aaaaaaaa')
        self.assertEqual(stages, ['pack export', 'compare'])

    def test_base_compare_checks_the_pr_head_from_the_state_tag(self):
        state = pr_bot.State(self.bot.work / 'state', 7, self.OLD)
        tag = f'base-{state.path.stem}'

        def compare(units, compare_tag, before_attempts):
            self.assertEqual(compare_tag, tag)
            self.w.github.prs[7]['head'] = self.NEW
            before_attempts()

        with mock.patch.object(self.bot, 'compare_on_host', compare), self.assertRaises(pr_bot.HeadMoved):
            pr_bot.Bot.mac_compare(self.bot, {}, tag)
        self.assertEqual(self.w.github.head_reads, [7, 7])

    def test_merge_checks_before_asking_main_watch(self):
        self.w.github.prs[7]['head'] = self.NEW
        with contextlib.redirect_stdout(io.StringIO()), self.assertRaises(pr_bot.HeadMoved):
            self.bot.merge_pr(7, self.OLD, 's', 'b', judged=None)
        self.assertEqual(self.w.github.merges, [])


class OldBaseTests(Replay):
    """A CI run that compiled an older main is cured by merging main into the branch, not by asking again."""

    def setUp(self):
        super().setUp()
        self.old = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.github.prs[7]['self_reviewed'] = self.old
        self.w.move_main({'reconstruction/fx/Shared.h': '// Moved on.\n'})
        patcher = mock.patch.object(pr_bot, 'branch_url', lambda owner, name: str(self.w.origin))
        patcher.start()
        self.addCleanup(patcher.stop)
        self.lines = [f'0x1000: {advice}' for advice in prereview.OLD_BASE_ADVICE]
        self.bot.precheck = lambda *args, **kw: {0x1000: self.lines}

    def run_pr(self):
        with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            return self.bot.process(self.w.github.view(7))

    def branch(self):
        return git(self.w.origin, 'rev-parse', 'pr7')

    def waits(self, decision):
        meta = pr_bot.decision_meta(self.old, decision)
        self.assertEqual(pr_bot.waits_on_author_meta(meta), pr_bot.decision_waits_on_author(decision))
        return pr_bot.decision_waits_on_author(decision)

    def test_the_bot_merges_main_itself_and_pays_for_no_review(self):
        with self.assertRaisesRegex(pr_bot.HeadMoved, 'the branch was behind main'):
            self.run_pr()
        self.assertEqual(git(self.w.origin, 'rev-list', '--parents', '-1', 'pr7').split()[1:],
                         [self.old, git(self.w.origin, 'rev-parse', 'main')])
        self.assertEqual(self.w.reviewers.calls, [])
        self.assertEqual(self.w.state(self.bot, 7, self.branch()).get('old_base_merges').__len__(), 1)
        self.assertFalse(self.w.state(self.bot, 7).get('done'))

    def ci_leaves_no_result(self):
        """CI refuses the head before it compiles, and again when the bot asks for a fresh run."""
        self.w.ci.runs.clear()
        self.w.ci.add(self.old, None)
        self.w.ci.policy[self.old] = lambda: self.w.ci.add(self.old, None, started=FUTURE)

    def test_a_ci_run_without_a_result_on_an_older_main_is_cured_by_merging_main(self):
        self.ci_leaves_no_result()
        with self.assertRaisesRegex(pr_bot.HeadMoved, 'the branch was behind main'):
            self.run_pr()
        self.assertEqual(git(self.w.origin, 'rev-list', '--parents', '-1', 'pr7').split()[1:],
                         [self.old, git(self.w.origin, 'rev-parse', 'main')])
        self.assertEqual(len(self.w.state(self.bot, 7, self.branch()).get('old_base_merges')), 1)

    def test_a_failed_ci_run_under_older_rules_is_not_repeated_first(self):
        self.w.ci.runs.clear()
        self.w.ci.add(self.old, None, conclusion='failure')
        self.bot.probe_hash_run = mock.Mock(return_value=True)
        self.w.ci.policy[self.old] = lambda: self.w.ci.add(self.old, None, started=FUTURE)
        self.assertFalse(self.bot.rules_moved(7, self.old))  # main moved, but not its rules
        self.w.move_main({'tools/check_origin.py': '# Newer rules.\n'})
        with self.assertRaisesRegex(pr_bot.HeadMoved, 'the branch was behind main'):
            self.run_pr()
        self.bot.probe_hash_run.assert_not_called()

    def test_a_failed_ci_run_under_current_rules_is_repeated(self):
        self.w.ci.runs.clear()
        self.w.ci.add(self.old, None, conclusion='failure')
        self.bot.probe_hash_run = mock.Mock(return_value=False)
        with self.assertRaisesRegex(pr_bot.Waiting, 'hash run not requested'):
            self.run_pr()
        self.bot.probe_hash_run.assert_called_once()
        self.assertEqual(self.branch(), self.old)

    def test_a_ci_run_without_a_result_after_such_a_merge_is_a_stop(self):
        self.ci_leaves_no_result()
        self.w.state(self.bot, 7).set('old_base_merges', [time.time()])
        with self.assertRaisesRegex(pr_bot.Stop, 'left no result'):
            self.run_pr()
        self.assertEqual(self.branch(), self.old)

    def test_a_branch_the_bot_may_not_push_to_waits_on_its_author_and_is_not_checked_again(self):
        self.w.github.prs[7]['can_modify'] = False
        self.run_pr()
        self.assertEqual(self.branch(), self.old)
        state = self.w.state(self.bot, 7)
        self.assertEqual(state.get('decision')['verdicts'], {'4096': 'fail:precheck'})
        self.assertTrue(self.waits(state.get('decision')))
        self.assertIn(pr_bot.FIX_DEADLINE_NOTICE, self.w.sticky(7)[-1])
        state.set('answered_at', time.time() - pr_bot.RECHECK_ANSWERED)
        self.assertFalse(pr_bot.stale_bot_failure(state, 'e' * 40))

    def test_what_is_not_the_authors_to_cure_starts_no_deadline(self):
        def failing(*args, **kw):
            raise pr_bot.Stop('push failed')
        other = f'0x1000: {prereview.OLD_BASE_ADVICE[1]}'
        for name, change in {
                'the push failed': lambda: setattr(self.bot, 'merge_main_into_branch', failing),
                'the limit is reached': lambda: self.w.state(self.bot, 7).set(
                    'old_base_merges', [time.time()] * pr_bot.OLD_BASE_MERGES),
                'only the own compare is old': lambda: setattr(self, 'lines', [other]),
                'another finding as well': lambda: setattr(self, 'lines', [*self.lines, '0x1000: a finding'])}.items():
            with self.subTest(name):
                self.setUp()
                change()
                self.run_pr()
                self.assertEqual(self.branch(), self.old)
                decision = self.w.state(self.bot, 7).get('decision')
                self.assertEqual(decision['verdicts'], {'4096': 'fail:precheck'})
                self.assertFalse(self.waits(decision))

    def test_merges_of_an_earlier_day_do_not_count_towards_the_limit(self):
        self.w.state(self.bot, 7).set('old_base_merges', [time.time() - pr_bot.RECHECK_ANSWERED] * pr_bot.OLD_BASE_MERGES)
        with self.assertRaises(pr_bot.HeadMoved):
            self.run_pr()

    def test_a_merge_that_git_refuses_without_a_conflict_is_the_bots_failure(self):
        plain = self.bot.run

        def run(argv, **kw):
            if 'merge' in argv and '--no-commit' in argv:
                return subprocess.CompletedProcess(argv, 128, b'', b'fatal')
            return plain(argv, **kw)
        with mock.patch.object(self.bot, 'run', run):
            self.assertIs(self.bot.merge_newer_main(self.w.github.view(7), self.w.state(self.bot, 7)), False)

    def test_a_branch_that_already_has_main_is_not_the_authors(self):
        with self.assertRaises(pr_bot.HeadMoved):
            self.run_pr()
        head = self.branch()
        git(self.w.src, 'fetch', '-q', 'origin', 'pr7')
        git(self.w.src, 'push', '-q', '-f', 'origin', f'{head}:refs/pull/7/head')
        pr = dict(self.w.github.view(7), headRefOid=head)
        self.assertIs(self.bot.merge_newer_main(pr, self.w.state(self.bot, 7, head)), False)

    def test_another_functions_refusal_keeps_the_whole_status_the_bots(self):
        behind = {0x1000: self.lines, 0x2000: ['0x2000: a finding']}
        self.assertEqual(pr_bot.old_base_only(behind), {0x1000})


class SmallFixTests(Replay):
    """A desktop session fixes what the precheck or the review rejected, once, and only the changed units are reviewed again."""

    def setUp(self):
        super().setUp()
        self.bot.config['review_backend'] = 'session'
        self.bot.login = 'maintainer'
        self.asked = []  # the functions of every review
        self.reject = {0x2000}

        def answer(prompt, out, effort=None):
            rvas = [int(r, 16) for r in re.search(r'Functions under review: (.+)', prompt)[1].split(', ')]
            self.asked.append((rvas, prompt))
            return json.dumps({'leak': 'no', 'model': pr_bot.CLAUDE_REVIEW_MODEL, 'functions': {
                f'0x{r:x}': {'verdict': 'reject', 'ground': 'plausibility', 'why': 'The comment names another function.'}
                if r in self.reject else {'verdict': 'approve', 'ground': 'none'} for r in rvas}}), pr_bot.CLAUDE_REVIEW_MODEL
        self.bot.run_session = answer
        waits = mock.patch.object(pr_bot, 'FIX_HEAD_WAITS', (0, 0, 0))  # the scripted GitHub learns the head afterwards
        waits.start()
        self.addCleanup(waits.stop)
        self.real_compile = self.bot.compile_autofix_edits
        self.bot.compile_autofix_edits = lambda scratch, edits, through=None: [
            (scratch / name).write_bytes(text.encode()) for name, (text, _) in edits.items()] and edits
        patcher = mock.patch.object(pr_bot, 'branch_url', lambda owner, name: str(self.w.origin))
        patcher.start()
        self.addCleanup(patcher.stop)
        self.old = self.w.make_pr(7, {unit_path(r): unit(r) for r in (0x1000, 0x2000)})
        self.w.github.prs[7]['self_reviewed'] = self.old

    def pr(self):
        return self.w.github.view(7)

    def run_pr(self):
        with contextlib.redirect_stdout(io.StringIO()) as out, contextlib.redirect_stderr(io.StringIO()):
            try:
                result = self.bot.process(self.pr())
            except pr_bot.Stop as exc:
                result = exc
        return result, out.getvalue()

    def offered(self):
        result, said = self.run_pr()
        self.assertIsInstance(result, pr_bot.SmallFixOffered, said)
        self.assertIn('plausibility: The comment names another function.', said)
        self.assertFalse(self.merged(7))
        return self.bot.work / 'fix' / f'pr7-{self.old[:12]}'

    def fix(self, folder, name=unit_path(0x2000)):
        path = folder / name
        path.write_text(path.read_text().replace('Original fixture code', 'Fixed fixture code'))

    def push(self, step=None):
        with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
            sha = (step or self.bot.push_small_fix)(self.pr())
        git(self.w.src, 'fetch', '-q', 'origin', 'pr7')
        git(self.w.src, 'push', '-q', '-f', 'origin', f'{sha}:refs/pull/7/head')
        self.w.github.prs[7]['head'] = sha
        self.w.new_head_ci(7)
        return sha

    def test_a_fix_lands_with_one_review_of_the_changed_unit_and_credits_both(self):
        self.fix(self.offered())
        sha = self.push()
        self.reject = set()
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000], [0x2000]])
        self.assertNotIn('U1000.cpp b/', self.asked[1][1])  # the kept unit is not in the second diff
        self.assertEqual(result['verdicts'], {'0x1000': 'matched', '0x2000': 'matched'})
        self.assertTrue(self.bot.is_small_fix(7, self.old, sha))
        filed = json.loads((self.bot.work / 'reviews' / f'pr7-{sha[:12]}.txt').read_text())  # what the records hash
        self.assertEqual({r: row['verdict'] for r, row in filed['functions'].items()},
                         {'0x1000': 'approve', '0x2000': 'approve'})
        self.assertEqual(self.bot.small_fixes(7)[0]['functions'], [0x2000])
        body = pr_bot.squash_message(7, 'alice', 1, [0x1000], fixer=('maintainer', 2), fixed=[0x2000])[1]
        self.assertIn('\n\nSmall fix by maintainer: 0x2000\n\nCo-authored-by: alice', body)
        self.assertLess(body.index('alice'), body.index('Co-authored-by: maintainer <2+maintainer@'))
        self.assertIn('Co-authored-by: alice', git(self.w.origin, 'log', '-1', '--format=%B', sha))

    def refuse_until_fixed(self):
        # The precheck refuses 0x2000 until its file says that it was fixed.
        self.reject = set()

        def precheck(tag, files, units, everything, *rest, **more):
            fixed = 'Fixed fixture code' in (self.bot.tree / unit_path(0x2000)).read_text()
            return {} if fixed else {0x2000: ['the header names no source']}
        self.bot.precheck = precheck

    def test_what_the_precheck_refused_is_fixed_before_the_one_review(self):
        self.refuse_until_fixed()
        result, said = self.run_pr()
        self.assertIsInstance(result, pr_bot.SmallFixOffered, said)
        self.assertIn('the header names no source', said)
        self.assertEqual(self.asked, [])
        self.fix(self.bot.work / 'fix' / f'pr7-{self.old[:12]}')
        self.push()
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000]])
        self.assertEqual(result['verdicts'], {'0x1000': 'matched', '0x2000': 'matched'})

    def test_land_after_a_precheck_refusal_reviews_and_lands_the_rest(self):
        self.refuse_until_fixed()
        self.assertIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.assertEqual(self.asked, [])
        self.bot.decline_small_fix(7, self.old)
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000]])
        verdicts = self.w.state(self.bot, 7).get('decision')['verdicts']
        self.assertEqual({int(r): v for r, v in verdicts.items()}, {0x1000: 'matched', 0x2000: 'fail:precheck'})

    def test_a_review_rejection_is_offered_after_land_for_a_precheck_refusal(self):
        self.refuse_until_fixed()
        self.reject = {0x1000}
        self.assertIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.bot.decline_small_fix(7, self.old)
        self.assertIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.assertFalse(self.merged(7))
        self.assertEqual(self.w.state(self.bot, 7).get('fix_offer')['rejected'], [0x1000, 0x2000])
        self.bot.decline_small_fix(7, self.old)
        self.assertEqual(self.w.state(self.bot, 7).get('fix_declined'), [0x1000, 0x2000])
        self.assertNotIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.assertEqual(len(self.asked), 1)

    def test_the_comment_counts_only_the_functions_the_fix_touched(self):
        self.refuse_until_fixed()
        self.reject = {0x1000}
        self.assertIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.bot.decline_small_fix(7, self.old)
        self.assertIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)  # now both are offered
        self.fix(self.bot.work / 'fix' / f'pr7-{self.old[:12]}', unit_path(0x1000))
        with mock.patch.object(self.bot, 'say') as say:
            self.push()
        self.assertIn('kept 1 function(s) out', say.call_args[0][1])

    def test_land_before_any_offer_declines_every_rejection(self):
        self.bot.decline_small_fix(7, self.old)
        self.assertNotIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.assertTrue(self.merged(7))

    def test_carried_approvals_are_used_before_a_precheck_fix_is_offered(self):
        self.refuse_until_fixed()
        pr_bot.State(self.bot.work / 'state', 7, self.old).set('carried_review', {'review': None})
        self.assertIsInstance(self.run_pr()[0], pr_bot.SmallFixOffered)
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000]])

    def test_a_fix_on_a_branch_with_older_ci_rules_brings_main_along(self):
        self.fix(self.offered())
        fixed = self.push()
        self.assertEqual(self.push(self.bot.merge_main_after_fix), fixed)  # the rules are current
        self.w.move_main({'tools/check_origin.py': '# Newer rules.\n'})
        merged = self.push(self.bot.merge_main_after_fix)
        self.assertEqual(git(self.w.origin, 'rev-list', '--parents', '-1', merged).split()[1:],
                         [fixed, git(self.w.origin, 'rev-parse', 'main')])
        self.reject = set()
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000], [0x2000]])

    def test_the_run_waits_until_github_names_the_merge_of_main(self):
        self.fix(self.offered())
        fixed = self.push()
        self.w.move_main({'tools/check_origin.py': '# Newer rules.\n'})
        real, asked = self.bot.shows_head, []
        with mock.patch.object(self.bot, 'shows_head', lambda number, head: asked.append(head) or (
                real(number, head) if head == fixed else False)):
            merged = self.push(self.bot.merge_main_after_fix)
        self.assertEqual(asked, [fixed, merged])

    def test_a_fix_goes_on_alone_when_main_cannot_be_merged(self):
        self.fix(self.offered())
        fixed = self.push()
        self.w.move_main({'tools/check_origin.py': '# Newer rules.\n'})
        stale = mock.patch.object(self.bot, 'gh_json', return_value={'headRefOid': self.old})
        with mock.patch.object(pr_bot.time, 'sleep') as slept, stale:
            self.assertEqual(self.push(self.bot.merge_main_after_fix), fixed)
        self.assertEqual(slept.call_count, len(pr_bot.FIX_HEAD_WAITS))
        with mock.patch.object(self.bot, 'merge_main_into_branch', side_effect=pr_bot.Stop('refused')):
            self.assertEqual(self.push(self.bot.merge_main_after_fix), fixed)

    def test_a_merge_of_main_by_the_bot_keeps_the_approvals_of_unchanged_units(self):
        self.offered()
        self.w.move_main({'docs/other.md': 'Moved on.\n'})
        first = self.push(self.bot.merge_main_into_branch)
        self.w.move_main({'docs/other.md': 'Moved on again.\n'})
        second = self.push(self.bot.merge_main_into_branch)  # merged again before anything was reviewed
        self.assertEqual(len({self.old, first, second}), 3)
        self.assertEqual(self.bot.small_fixes(7), [])
        self.reject = set()
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000], [0x2000]])
        self.assertEqual(result['verdicts'], {'0x1000': 'matched', '0x2000': 'matched'})

    def test_a_merge_of_main_that_changes_what_a_unit_compiles_brings_it_back_to_the_reviewer(self):
        self.offered()
        self.w.move_main({'docs/other.md': 'Moved on.\n'})
        sha = self.push(self.bot.merge_main_into_branch)
        state, units = self.w.state(self.bot, 7, sha), {unit_path(0x1000): [0x1000]}
        with mock.patch.object(self.bot, 'unit_text_digest', return_value='changed'):
            self.assertEqual(self.bot.kept_approvals(state, [0x1000], units), {})
        read = state.get('carried_review')['units'][unit_path(0x1000)]
        with mock.patch.object(self.bot, 'unit_text_digest', return_value=read):
            self.assertEqual(list(self.bot.kept_approvals(state, [0x1000], units)), [0x1000])
            # A unit the first review never read has no digest to compare with.
            self.assertEqual(self.bot.kept_approvals(state, [0x1000], {unit_path(0x3000): [0x1000]}), {})
            given = state.get('carried_review')
            leaked = json.dumps(dict(json.loads(given['review']), leak='yes', leak_evidence=['host-path']))
            for change in (dict(functions=[0x2000]),  # approved in passing, never under review
                           dict(review=leaked), dict(reviewer='another model')):
                state.set('carried_review', dict(given, **change))
                self.assertEqual(self.bot.kept_approvals(state, [0x1000], units), {}, change)

    def test_a_merge_of_main_passes_on_who_reviewed_and_what(self):
        self.offered()
        self.w.state(self.bot, 7).set('reviewer', 'the first model')
        self.w.move_main({'docs/other.md': 'Moved on.\n'})
        given = self.w.state(self.bot, 7, self.push(self.bot.merge_main_into_branch)).get('carried_review')
        self.assertEqual((given['reviewer'], given['functions']), ('the first model', [0x1000, 0x2000]))

    def test_a_merge_of_main_over_an_unreviewed_small_fix_passes_its_approvals_on(self):
        self.fix(self.offered())
        self.push()
        self.w.move_main({'docs/other.md': 'Moved on.\n'})
        self.push(self.bot.merge_main_into_branch)
        self.reject = set()
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000], [0x2000]])

    def test_land_leaves_the_rejected_function_out_without_another_review(self):
        self.offered()
        self.bot.decline_small_fix(7, self.old)
        self.run_pr()
        self.assertTrue(self.merged(7))
        self.assertEqual(len(self.asked), 1)
        self.assertIsNone(self.bot.applied_small_fix(7, self.old))

    def test_a_fix_that_fails_again_is_not_offered_a_second_time(self):
        self.fix(self.offered())
        self.push()
        with self.assertRaisesRegex(pr_bot.Stop, 'no small fix was offered'):
            self.bot.push_small_fix(self.pr())
        self.run_pr()  # its record step fails: this world has no symbol map for a unit with nothing accepted
        self.assertTrue(self.merged(7))
        self.assertEqual(self.w.state(self.bot, 7).get('decision')['verdicts']['8192'], 'fail:review')
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000], [0x2000]])

    def test_the_review_is_filed_when_the_fix_leaves_nothing_to_review(self):
        self.fix(self.offered())
        sha = self.push()
        with mock.patch.object(self.bot, 'precheck', return_value={0x2000: ['a finding']}):
            self.run_pr()
        self.assertTrue(self.merged(7))
        self.assertEqual(len(self.asked), 1)
        filed = json.loads((self.bot.work / 'reviews' / f'pr7-{sha[:12]}.txt').read_text())
        self.assertEqual(list(filed['functions']), ['0x1000'])

    def test_the_digests_are_those_the_review_read_even_when_main_moves_before_the_fix(self):
        self.offered()
        read = self.w.state(self.bot, 7).get('fix_offer')['approved']
        with mock.patch.object(self.bot, 'unit_text_digest', return_value='main moved'):
            self.offered()  # the same command again, with the cached review
        self.assertEqual(self.w.state(self.bot, 7).get('fix_offer')['approved'], read)
        self.assertEqual(list(read), ['4096'])
        self.assertEqual(len(self.asked), 1)

    def test_a_fix_that_does_not_compile_or_push_is_not_spent_and_keeps_the_edits(self):
        folder = self.offered()
        self.fix(folder)
        for broken in (mock.patch.object(self.bot, 'compile_autofix_edits', return_value={}),
                       mock.patch.object(pr_bot, 'branch_url', lambda *_: str(self.w.dir / 'nowhere'))):
            with self.subTest(broken=broken), broken, self.assertRaisesRegex(pr_bot.Stop, 'was not pushed'):
                self.bot.push_small_fix(self.pr())
            self.assertEqual(self.bot.small_fixes(7), [])
            self.assertIn('Fixed fixture code', (folder / unit_path(0x2000)).read_text())
        self.push()

    def test_the_leak_scan_reads_the_fix_before_the_push(self):
        folder = self.offered()
        self.fix(folder)
        with mock.patch.object(self.bot, 'leakgrep', return_value=(True, ['hex-run'])) as scan, \
                self.assertRaisesRegex(pr_bot.Stop, 'leak scan flags it .hex-run'):
            self.bot.push_small_fix(self.pr())
        self.assertEqual(scan.call_args.args[0], self.old)
        self.assertEqual(git(self.w.origin, 'rev-parse', 'pr7'), self.old)
        self.assertEqual(self.bot.small_fixes(7), [])
        self.assertIn('Fixed fixture code', (folder / unit_path(0x2000)).read_text())

    def test_a_fix_that_breaks_a_header_rule_is_not_pushed(self):
        folder = self.offered()
        self.fix(folder)
        with mock.patch.object(self.bot, 'header_problems', return_value=['U2000.h: bad header']), \
                self.assertRaisesRegex(pr_bot.Stop, 'not pushed: U2000.h: bad header'):
            self.bot.push_small_fix(self.pr())
        self.assertEqual(git(self.w.origin, 'rev-parse', 'pr7'), self.old)
        self.assertEqual(self.bot.small_fixes(7), [])
        self.push()

    def test_our_fix_that_broke_a_header_rule_is_corrected_once(self):
        self.fix(self.offered())
        sha = self.push()  # pushed before the fix step checked the header rules
        broken = mock.patch.object(self.bot, 'header_problems',
                                   side_effect=lambda base, head: ['bad header'] if head == sha else [])
        with broken:
            with self.assertRaisesRegex(pr_bot.Stop, 'broke a header rule: bad header'):
                self.bot.push_small_fix(self.pr())
            path = self.bot.work / 'fix' / f'pr7-{sha[:12]}' / unit_path(0x2000)
            path.write_text(path.read_text().replace('Fixed fixture code', 'Corrected fixture code'))
            corrected = self.push()
        self.assertTrue(self.bot.is_small_fix(7, sha, corrected))
        with mock.patch.object(self.bot, 'header_problems', return_value=['bad header']), \
                self.assertRaisesRegex(pr_bot.Stop, 'no small fix was offered'):
            self.bot.push_small_fix(self.pr())  # a correction is not corrected again
        self.reject = set()
        result, said = self.run_pr()
        self.assertTrue(self.merged(7), (result, said))
        self.assertEqual([rvas for rvas, _ in self.asked], [[0x1000, 0x2000], [0x2000]])

    def test_a_push_that_timed_out_and_never_arrived_does_not_spend_the_fix(self):
        self.fix(self.offered())
        plain = self.bot.run

        def run(argv, **kw):
            if 'push' in argv:
                raise pr_bot.Stop('git timed out after 1s')  # what Bot.run makes of a timeout
            return plain(argv, **kw)
        with mock.patch.object(self.bot, 'run', run), self.assertRaisesRegex(pr_bot.Stop, 'did not finish .git timed out'):
            self.bot.push_small_fix(self.pr())
        self.assertEqual(len(self.bot.small_fixes(7)), 1)  # it might have arrived
        self.assertEqual(self.bot.small_fixes(7, git(self.w.origin, 'rev-parse', 'main')), [])  # nor of any other head
        self.offered()
        self.push()

    def test_a_fix_that_arrived_stays_spent_after_the_author_rebased_it_away(self):
        self.fix(self.offered())
        self.push()
        elsewhere = git(self.w.origin, 'rev-parse', 'main')
        self.assertEqual(len(self.bot.small_fixes(7, elsewhere)), 1)
        self.assertIsNone(self.bot.applied_small_fix(7, elsewhere))  # nothing of it lands, so nobody is named for it

    def test_an_offer_of_an_older_bot_is_still_pushed(self):
        self.fix(self.offered())
        state = self.w.state(self.bot, 7)
        state.set('fix_offer', {k: v for k, v in state.get('fix_offer').items() if k not in ('editable', 'through')})
        self.push()
        self.assertEqual(self.bot.small_fixes(7)[0]['functions'], [0x2000])

    def test_a_shared_header_is_compiled_through_the_units_that_need_it(self):
        scratch, header, cpp = self.w.dir / 'scratch', 'reconstruction/fx/Shared.h', unit_path(0x4000)
        (scratch / header).parent.mkdir(parents=True)
        (scratch / header).write_text('old')
        asked = []

        def compiles(_scratch, unit_cpp, files, _out):
            asked.append((unit_cpp, files))
            return self.good
        with mock.patch.object(self.bot, 'autofix_compile', compiles), contextlib.redirect_stderr(io.StringIO()):
            for self.good, kept, text in ((True, [header], 'new'), (False, [], 'old')):
                (scratch / header).write_text('old')
                edits = {header: ('new', ['fix'])}
                self.assertEqual(list(self.real_compile(scratch, edits, {header: [cpp]})), kept)
                self.assertEqual((scratch / header).read_text(), text)
        self.assertEqual(asked, [(cpp, [header])] * 2)

    def test_a_function_rejected_through_a_shared_header_offers_that_header(self):
        header = 'reconstruction/fx/Shared.h'
        self.w.make_pr(8, {unit_path(0x3000): unit(0x3000), header: '// x\n'})
        pr, units = self.w.github.view(8), {unit_path(0x3000): [0x3000], unit_path(0x4000): [0x4000]}
        state = self.w.state(self.bot, 8)
        state.set('scope', [{'filename': header}])
        self.bot.fetch_main_and_pr(8)
        for closure, files in (([unit_path(0x4000), header], [header]), ([unit_path(0x4000)], None)):
            with self.subTest(closure=closure), contextlib.redirect_stdout(io.StringIO()), \
                    mock.patch.object(pr_bot.check_source_digest, 'fresh_closure', return_value=closure):
                if files:
                    with self.assertRaises(pr_bot.SmallFixOffered):
                        self.bot.offer_small_fix(pr, state, {'blocked': 'companion'}, units, {0x4000: 'why'}, [])
                    self.assertEqual(state.get('fix_offer')['files'], files)
                    self.assertEqual(state.get('fix_offer')['editable'], {'16384': files})
                    self.assertEqual(state.get('fix_offer')['through'],
                                     {header: [unit_path(0x3000), unit_path(0x4000)]})  # the approved one too
                else:
                    self.assertIsNone(self.bot.offer_small_fix(pr, state, {'blocked': 'companion'}, units,
                                                               {0x4000: 'why'}, []))

    def test_a_stop_right_after_the_push_still_knows_the_fix(self):
        self.fix(self.offered())
        plain = self.bot.run

        def run(argv, **kw):
            done = plain(argv, **kw)
            if 'push' in argv:
                raise pr_bot.Stop('gone')
            return done
        with mock.patch.object(self.bot, 'run', run), self.assertRaisesRegex(pr_bot.Stop, 'gone'):
            self.bot.push_small_fix(self.pr())
        self.assertTrue(self.bot.is_small_fix(7, self.old, git(self.w.origin, 'rev-parse', 'pr7')))

    def test_only_the_offered_files_may_be_edited(self):
        folder = self.offered()
        with self.assertRaisesRegex(pr_bot.Stop, 'nothing is edited'):
            self.bot.push_small_fix(self.pr())
        self.fix(folder)
        self.fix(folder, unit_path(0x1000))
        with self.assertRaisesRegex(pr_bot.Stop, 'U1000'):
            self.bot.push_small_fix(self.pr())
        git(folder, 'checkout', '-q', '--', unit_path(0x1000))
        (folder / 'reconstruction/fx/new.cpp').write_text('x')
        with self.assertRaisesRegex(pr_bot.Stop, 'new.cpp'):
            self.bot.push_small_fix(self.pr())
        self.assertEqual(self.w.github.prs[7]['head'], git(self.w.origin, 'rev-parse', 'pr7'))

    def test_a_push_by_the_contributor_after_the_fix_needs_everything_again(self):
        self.fix(self.offered())
        sha = self.push()
        head = self.push_over(sha)
        self.assertFalse(self.bot.is_small_fix(7, sha, head))
        with self.assertRaises(pr_bot.SelfReviewHold):
            self.bot.check_self_review(self.pr(), self.w.state(self.bot, 7), files=[])
        self.assertEqual(self.bot.kept_approvals(self.w.state(self.bot, 7), [0x1000], {unit_path(0x1000): [0x1000]}), {})

    def push_over(self, sha):
        git(self.w.src, 'checkout', '-q', '-B', 'pr7', sha)
        return self.w.push_to_pr(7, {unit_path(0x1000): unit(0x1000, '// Changed.\n')})

    def test_an_approval_is_dropped_when_the_unit_or_a_header_it_includes_changed(self):
        self.fix(self.offered())
        self.push()
        state, units = self.w.state(self.bot, 7), {unit_path(0x1000): [0x1000]}
        with mock.patch.object(self.bot, 'unit_text_digest', return_value=state.get('small_fix')['approved']['4096']):
            self.assertEqual(list(self.bot.kept_approvals(state, [0x1000], units)), [0x1000])
            for key, value in (('files', [unit_path(0x1000)]), ('reviewer', 'another-model'), ('review', '{cut')):
                changed = mock.Mock(get=lambda _, key=key, value=value: {**state.get('small_fix'), key: value})
                with self.subTest(key=key):
                    self.assertEqual(self.bot.kept_approvals(changed, [0x1000], units), {})
            self.bot.config['review_backend'] = 'codex'  # another reviewer judges everything itself
            self.assertEqual(self.bot.kept_approvals(state, [0x1000], units), {})
            self.bot.config['review_backend'] = 'session'
        with mock.patch.object(self.bot, 'unit_text_digest', return_value='changed'):
            self.assertEqual(self.bot.kept_approvals(state, [0x1000], units), {})

    def test_a_branch_without_maintainer_edits_lands_as_before(self):
        self.w.github.prs[7]['can_modify'] = False
        self.run_pr()
        self.assertTrue(self.merged(7))


class HashYieldAndReportsTests(Replay):
    """A hash wait must not give up while the same head's local compare is still running, and a retry on another slot keeps its reports."""

    HEAD = 'c' * 40

    def test_the_hash_wait_yields_only_once_the_local_compare_is_done(self):
        bot = self.bot
        bot.demand[0] = 1
        bot.config['hash_wait'] = 600
        busy = [True, True, False]
        asked = []

        def may_yield():
            asked.append(1)
            return not busy.pop(0)
        running = dict(id=5, status='in_progress', started_at='2030-01-01T00:00:00Z', details_url='https://ci.invalid/runs/5')
        with mock.patch.object(pr_bot, 'HASH_YIELD_AFTER', 0), mock.patch.object(bot, 'latest_hash_run', lambda *a: running), \
                mock.patch.object(pr_bot.time, 'sleep', lambda s: None):
            with self.assertRaises(pr_bot.Waiting):
                bot.host1(7, self.HEAD, [0x1000], None, None, may_yield)
        self.assertEqual(len(asked), 3)  # two refusals while the compare ran, then the yield

    def test_a_retry_on_another_slot_adopts_the_reports_instead_of_dropping_the_verdict(self):
        tag = '7-cccccccc'
        donor = self.bot.for_slot(1)
        report = donor.tree / f'.local/tasks/prbot-{tag}-0/attempts/001/0x1000/report.json'
        report.parent.mkdir(parents=True)
        report.write_text('{"result": "pass"}')
        self.assertFalse(self.bot.reports_present(tag, {'4096': 'pass'}))
        self.assertTrue(self.bot.adopt_reports(tag, {'4096': 'pass'}))
        self.assertTrue(self.bot.reports_present(tag, {'4096': 'pass'}))
        self.assertTrue(report.exists())  # the donor keeps its copy

    def test_passing_static_helper_reports_of_another_slot_replace_the_failed_ones_here(self):
        # #4500: this slot's compare stopped before the static helpers, another slot's finished.
        tag, verdict = '7-cccccccc', {'4096': 'pass'}
        stale, grouped, passing = (tree / f'.local/tasks/{task}/attempts/001/0x1000/{name}.json' for tree, task, name in (
            (self.bot.tree, f'prbot-{tag}-0', 'report'),
            (self.bot.for_slot(1).tree, f'prbot-{tag}-0', 'grouped-report'),
            (self.bot.for_slot(1).tree, f'prbot-{tag}-0-static-1000', 'report')))
        for path, result in ((stale, 'fail'), (grouped, 'fail'), (passing, 'pass')):
            path.parent.mkdir(parents=True)
            path.write_text(json.dumps({'result': result}))
        self.assertFalse(self.bot.reports_present(tag, verdict))
        self.assertTrue(self.bot.adopt_reports(tag, verdict))
        self.assertFalse(stale.exists())
        report = self.bot.review_evidence(tag, [0x1000], {}, {}, {})[0x1000]['report']
        self.assertEqual(json.loads(report.read_text()), {'result': 'pass'})

    def test_adoption_leaves_no_task_of_the_unfinished_compare(self):
        tag, verdict = '7-cccccccc', {'4096': 'pass'}
        left, passing = (tree / f'.local/tasks/{task}/attempts/001/0x1000/report.json' for tree, task in (
            (self.bot.tree, f'prbot-{tag}-0-vtable'), (self.bot.for_slot(1).tree, f'prbot-{tag}-0')))
        for path, result in ((left, 'fail'), (passing, 'pass')):
            path.parent.mkdir(parents=True)
            path.write_text(json.dumps({'result': result}))
        self.assertTrue(self.bot.adopt_reports(tag, verdict))
        self.assertFalse(left.exists())

    def test_the_reviewer_gets_the_passing_report_and_not_a_later_failed_retry(self):
        tag = '7-cccccccc'
        for attempt, result in (('001', 'pass'), ('002', 'fail')):
            path = self.bot.tree / f'.local/tasks/prbot-{tag}-0/attempts/{attempt}/0x1000/report.json'
            path.parent.mkdir(parents=True)
            path.write_text(json.dumps({'result': result}))
        for verdict, attempt in (('pass', '001'), ('fail', '002')):
            report = self.bot.review_evidence(tag, [0x1000], {}, {0x1000: verdict}, {})[0x1000]['report']
            self.assertIn(f'/{attempt}/', report.as_posix())

    def test_no_slot_holding_the_reports_means_no_adoption(self):
        self.assertFalse(self.bot.adopt_reports('7-dddddddd', {'4096': 'pass'}))


class IncludeRefusalTests(Replay):
    """The verifier refuses a unit whose header its recipe cannot resolve; that is a finding, not a host failure."""

    def compare(self, code):
        cpp, tag = unit_path(0x1000), '7-abcdef12'
        (self.bot.tree / cpp).parent.mkdir(parents=True, exist_ok=True)
        (self.bot.tree / cpp).write_text(unit(0x1000))
        (self.bot.tree / 'builds').mkdir(exist_ok=True)
        (self.bot.tree / 'builds/target.json').write_text(json.dumps(dict(build_id=BUILD)))
        task = self.bot.tree / '.local/tasks' / f'prbot-{tag}-0'

        def run(argv, **kw):
            name = str(argv[1])
            if name.endswith('export_pack.py'):
                task.mkdir(parents=True, exist_ok=True)
                (task / 'task.json').write_text(json.dumps(dict(task_id=task.name, functions=[dict(rva='0x1000')])))
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            if name.endswith('compare_batch.py'):
                return subprocess.CompletedProcess(argv, 0, b'', b'')
            if name.endswith('attempt'):  # the refusal is printed on stdout, so stderr is empty
                return subprocess.CompletedProcess(argv, code, b'REFUSED include (not counted)\n', b'')
            raise AssertionError(argv)
        with mock.patch.object(self.bot, 'run', run):
            result = pr_bot.Bot.compare_on_host(self.bot, {cpp: [0x1000]}, tag)
        return result, self.bot.host2_why[tag]

    def test_a_refused_include_fails_the_function_with_its_own_category(self):
        result, why = self.compare(pr_bot.REFUSED_INCLUDE_EXIT)
        self.assertEqual(result, {0x1000: 'fail'})
        self.assertEqual(why, {0x1000: 'include'})
        decision = dict(verdicts={0x1000: 'fail:host2'}, host_why={0x1000: {'host2': 'include'}})
        self.assertIn('-root-includes', pr_bot.reason_text(decision, 0x1000, 'host2'))

    def test_a_failed_compile_is_not_reported_as_a_byte_difference(self):
        result, why = self.compare(pr_bot.COMPILE_FAILED_EXIT)
        self.assertEqual(result, {0x1000: 'fail'})
        self.assertEqual(why, {0x1000: 'compile'})
        decision = dict(verdicts={0x1000: 'fail:host2'}, host_why={0x1000: {'host2': 'compile'}})
        text = pr_bot.reason_text(decision, 0x1000, 'host2')
        self.assertIn('did not compile', text)
        self.assertNotIn('byte', text)

    def test_any_other_unexpected_exit_is_still_a_host_failure(self):
        with self.assertRaises(pr_bot.HostFailure):
            self.compare(5)


class OwnerAndScopeTests(Replay):
    def test_an_owner_pr_that_changes_only_reconstruction_is_processed_without_a_label(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, author=LEGACY_LOGIN)
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)

    def test_an_owner_pr_that_touches_anything_else_is_left_alone(self):
        self.w.make_pr(7, {'tools/x.py': 'print(1)\n'}, author=LEGACY_LOGIN)
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000), 'docs/x.md': 'x\n'}, author=LEGACY_LOGIN)
        self.w.poll(self.bot, times=2)
        self.assertEqual((self.merged(7), self.merged(8)), (False, False))
        self.assertEqual(self.w.sticky(7) + self.w.sticky(8), [])
        self.assertEqual(self.w.reviewers.calls, [])

    def test_a_labelled_owner_pr_is_processed_even_with_other_files(self):
        self.w.make_pr(7, {'tools/x.py': 'print(1)\n'}, author=LEGACY_LOGIN, labels=[pr_bot.OPT_IN_LABEL])
        self.w.poll(self.bot)
        self.assertIn(pr_bot.TOOLING_LABEL, self.w.github.prs[7]['labels'])

    def test_a_contributor_tooling_pr_is_labelled_and_explained_never_merged_or_reviewed(self):
        self.w.make_pr(7, {'tools/x.py': 'print(1)\n'})
        self.w.poll(self.bot)
        self.assertIn(pr_bot.TOOLING_LABEL, self.w.github.prs[7]['labels'])
        self.assertIn('tooling PR', self.w.sticky(7)[0])
        self.assertEqual((self.merged(7), self.w.github.merges, self.w.reviewers.calls, self.w.compiled), (False, [], [], []))

    def test_a_contributor_pr_mixing_tooling_and_units_is_a_scope_finding_without_a_compile(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000), 'tools/x.py': 'print(1)\n'})
        self.w.poll(self.bot)
        self.assertEqual(self.w.state(self.bot, 7).get('decision')['blocked'], 'scope')
        self.assertEqual(len(self.w.sticky(7)), 1)
        self.assertEqual(self.w.compiled, [])


class CarriedRecordsTests(Replay):
    """An owner PR that brings its own match records, inventory and images lands without a new compile or review."""

    def carried_files(self, rva=0x1000, review=True, listed=True, verdict='approve'):
        name = f'reports/{BUILD}/0x{rva:x}'
        files = {unit_path(rva): unit(rva), f'{name}.json': json.dumps(dict(
            function_id=f'{BUILD}-0x{rva:x}', source=dict(compiled=unit_path(rva)))),
            'data/progress.json': json.dumps({'functions': [dict(
                build_id=BUILD, rva=rva, status='matched', report=f'{name}.json')] if listed else []}),
            'docs/progress-map.svg': '<svg/>\n', 'reconstruction/INDEX.md': 'index\n'}
        if review:
            files[f'{name}.review.json'] = json.dumps(dict(function_id=f'{BUILD}-0x{rva:x}', verdict=verdict))
        return files

    def add_check(self, number, conclusion='success'):
        head = self.w.github.prs[number]['head']
        self.w.ci.runs.setdefault(head, []).append(dict(
            id=900 + number, name='check', head_sha=head, status='completed', conclusion=conclusion,
            started_at=OLD, details_url='https://ci.invalid/runs/1'))

    def test_the_poll_takes_an_owner_pr_with_records_and_merges_it_with_no_compile_or_review(self):
        self.w.make_pr(7, self.carried_files(), author=LEGACY_LOGIN)
        self.add_check(7)
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual((self.w.reviewers.calls, self.w.compiled, self.w.recorded), ([], [], []))
        self.assertTrue(self.w.main_log()[0].startswith('Land 1 carried match record'))

    def test_a_missing_review_record_blocks_the_merge_and_says_which(self):
        self.w.make_pr(7, self.carried_files(review=False), author=LEGACY_LOGIN)
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertEqual(self.w.state(self.bot, 7).get('decision')['blocked'], 'carried')
        self.assertIn('0x1000', self.w.sticky(7)[0])

    def test_a_function_listed_as_matched_without_a_record_in_the_pr_blocks_the_merge(self):
        files = self.carried_files()
        files['data/progress.json'] = json.dumps({'functions': [
            dict(build_id=BUILD, rva=0x1000, status='matched', report=f'reports/{BUILD}/0x1000.json'),
            dict(build_id=BUILD, rva=0x2000, status='matched', report=f'reports/{BUILD}/0x2000.json')]})
        self.w.make_pr(7, files, author=LEGACY_LOGIN)
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertIn('0x2000 is newly matched', ' '.join(self.w.state(self.bot, 7).get('decision')['problems']))

    def test_an_unapproved_review_record_blocks_the_merge(self):
        self.w.make_pr(7, self.carried_files(verdict='reject'), author=LEGACY_LOGIN)
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))

    def test_a_failed_check_job_blocks_the_merge(self):
        self.w.make_pr(7, self.carried_files(), author=LEGACY_LOGIN)
        self.add_check(7, conclusion='failure')
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertEqual(self.w.state(self.bot, 7).get('decision')['blocked'], 'ci')

    def test_the_leak_scan_of_a_carried_pr_reads_unit_source_and_not_the_digests_in_records(self):
        digest = '0123456789abcdef' * 4
        files = self.carried_files()
        files[f'reports/{BUILD}/0x1000.json'] = json.dumps(dict(
            function_id=f'{BUILD}-0x1000', source=dict(compiled=unit_path(0x1000)), code_section_sha256=digest))
        head = self.w.make_pr(7, files, author=LEGACY_LOGIN)
        base = self.w.github.prs[7]['base']
        # the bot's checkout needs the PR's objects, as the lane's own fetch gives it
        git(self.w.root, 'fetch', '-q', 'origin', 'refs/pull/7/head')
        self.assertEqual(pr_bot.Bot.leakgrep_units(self.bot, base, head), (False, []))
        full = pr_bot.Bot.leakgrep(self.bot, base, head)
        self.assertTrue(full[0], 'the full scan is expected to flag the digest, which is why the lane scopes it')

    def test_a_contributor_pr_with_the_same_files_is_a_scope_finding_not_a_carried_merge(self):
        self.w.make_pr(7, self.carried_files(), author='alice')
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertEqual(self.w.state(self.bot, 7).get('decision')['blocked'], 'scope')


class CommentOnlyLaneTests(Replay):
    """An owner PR that only edits comments of files claiming no function lands without a compile or review."""
    HEADER = 'reconstruction/fx/Helper.h'

    def setUp(self):
        super().setUp()
        self.w.move_main({self.HEADER: '// note\nint helper;\n'})

    def add_check(self, number, conclusion='success'):
        head = self.w.github.prs[number]['head']
        self.w.ci.runs.setdefault(head, []).append(dict(
            id=900 + number, name='check', head_sha=head, status='completed', conclusion=conclusion,
            started_at=OLD, details_url='https://ci.invalid/runs/1'))

    def test_a_comment_only_change_to_a_header_with_no_function_merges_with_no_compile_or_review(self):
        self.w.make_pr(7, {self.HEADER: '// noinline: reworded note\nint helper;\n'}, author=LEGACY_LOGIN)
        self.add_check(7)
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual((self.w.reviewers.calls, self.w.compiled, self.w.recorded), ([], [], []))
        self.assertTrue(self.w.main_log()[0].startswith('Comment-only change to 1 reconstruction file'))

    def test_a_code_change_is_not_in_the_lane(self):
        self.w.make_pr(7, {self.HEADER: '// note\nint helper2;\n'}, author=LEGACY_LOGIN)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertEqual(self.w.reviewers.calls, [])

    def test_an_outside_contributors_comment_change_is_not_merged_by_the_lane(self):
        self.w.make_pr(7, {self.HEADER: '// reworded\nint helper;\n'}, author='alice')
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))

    def test_a_failed_hash_job_blocks_the_merge(self):
        self.w.make_pr(7, {self.HEADER: '// reworded\nint helper;\n'}, author=LEGACY_LOGIN, ci='fail')
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))


class IncludeRespellLaneTests(Replay):
    """An owner PR that only changes how a repository include is spelled lands without a compile or review."""
    UNIT = 'reconstruction/fx/Claims.cpp'
    DEP = 'reconstruction/core/Dep.h'

    def setUp(self):
        super().setUp()
        self.w.move_main({self.DEP: '// dep\nstruct Dep { int x; };\n',
                          self.UNIT: '#include "../core/Dep.h"\n' + unit(0x1000)})

    def add_check(self, number, conclusion='success'):
        head = self.w.github.prs[number]['head']
        self.w.ci.runs.setdefault(head, []).append(dict(
            id=900 + number, name='check', head_sha=head, status='completed', conclusion=conclusion,
            started_at=OLD, details_url='https://ci.invalid/runs/1'))

    def test_a_respelled_include_in_a_file_that_claims_a_function_merges_without_a_compile(self):
        self.w.make_pr(7, {self.UNIT: '#include "core/Dep.h"\n' + unit(0x1000)}, author=LEGACY_LOGIN)
        self.add_check(7)
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual((self.w.reviewers.calls, self.w.compiled, self.w.recorded), ([], [], []))
        self.assertTrue(self.w.main_log()[0].startswith('Respell includes in 1 reconstruction file'))

    def test_the_size_cap_spares_the_lane_and_holds_other_prs_before_a_compile(self):
        def units(include):
            """Two units, since a PR of one may edit all it already claims; the claim line leads, or none counts."""
            return {self.UNIT: unit(0x1000, f'#include "{include}"\n'),
                    'reconstruction/fx/Second.cpp': unit(0x1010, f'#include "{include}"\n')}
        self.w.move_main(units('../core/Dep.h'))
        with mock.patch.multiple(pr_bot, PR_FUNCTIONS=0, PR_FUNCTIONS_FROM_PR=0):
            self.w.make_pr(7, units('core/Dep.h'), author=LEGACY_LOGIN)
            self.add_check(7)
            log = self.w.poll(self.bot)
            self.assertTrue(self.merged(7), log)
            self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)})
            self.w.poll(self.bot)
        self.assertFalse(self.merged(8))
        self.assertIn('over the limit of 0 per PR', self.w.sticky(8)[0])
        self.assertEqual(self.w.compiled, [])

    def test_an_include_that_reaches_another_file_is_not_in_the_lane(self):
        self.w.make_pr(7, {self.UNIT: '#include "../core/Other.h"\n' + unit(0x1000),
                           'reconstruction/core/Other.h': '// other\nstruct Other { int y; };\n'},
                       author=LEGACY_LOGIN)
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))

    def test_a_code_change_next_to_the_respelling_is_not_in_the_lane(self):
        self.w.make_pr(7, {self.UNIT: '#include "core/Dep.h"\n' + unit(0x1000).replace('return 1', 'return 2')},
                       author=LEGACY_LOGIN)
        self.add_check(7)
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))

    def test_an_outside_contributors_respelling_is_not_merged_by_the_lane(self):
        self.w.make_pr(7, {self.UNIT: '#include "core/Dep.h"\n' + unit(0x1000)}, author='alice')
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))


class CarriedDeletionTests(Replay):
    """Only the removed files of a carried-records PR are checked as deletions."""

    def test_modified_units_and_records_are_not_treated_as_deleted(self):
        seen = []

        def problems(root, deleted, read_base, exists):
            seen.append(list(deleted))
            return []
        files = [dict(filename=unit_path(0x1000), status='modified'),
                 dict(filename=unit_path(0x2000), status='removed'),
                 dict(filename=f'reports/{BUILD}/0x1000.json', status='modified')]
        with mock.patch('unit_deletion.problems', problems):
            self.bot.deletion_problems('HEAD', files)
        self.assertEqual(seen, [[unit_path(0x2000)]])


class CircuitBreakerTests(Replay):
    def setUp(self):
        super().setUp()
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.compile_error = AttributeError("'_thread._local' object has no attribute 'reviewer'")

    def test_the_third_identical_error_blocks_the_head_with_one_log_line_and_a_clean_comment(self):
        log = self.w.poll(self.bot, times=3)
        state = self.w.state(self.bot, 7)
        self.assertEqual(state.get('blocked'), 'bot-error')
        self.assertIn('AttributeError', state.get('bot_error')['signature'])
        self.assertEqual(state.get('bot_error')['count'], 3)
        self.assertEqual(log.count('BLOCKED bot-error'), 1)
        body = self.w.sticky(7)
        self.assertEqual(len(body), 1)
        self.assertIn('internal error', body[0])
        self.assertIn('maintainer agent will look', body[0])
        for leak in ('Traceback', 'File "', 'AttributeError', '_thread'):
            self.assertNotIn(leak, body[0])
        seen = len(self.w.compiled)
        quiet = self.w.poll(self.bot, times=3)
        self.assertEqual(len(self.w.compiled), seen)
        self.assertNotIn('BLOCKED', quiet)
        self.assertEqual(len(self.w.sticky(7)), 1)

    def test_a_new_head_starts_counting_again(self):
        self.w.poll(self.bot, times=3)
        self.w.push_to_pr(7, {unit_path(0x1000): unit(0x1000, '// again\n')})
        seen = len(self.w.compiled)
        self.w.poll(self.bot, times=2)
        self.assertEqual(len(self.w.compiled), seen + 2)
        new = self.w.state(self.bot, 7)
        self.assertEqual(new.get('bot_error')['count'], 2)
        self.assertIsNone(new.get('blocked'))

    def test_a_deploy_lifts_the_block_and_restarts_the_count(self):
        self.w.poll(self.bot, times=3)
        seen = len(self.w.compiled)
        redeployed = self.w.bot(code_sha='f' * 40)
        self.w.poll(redeployed, times=1)
        self.assertEqual(len(self.w.compiled), seen + 1)
        self.assertEqual(self.w.state(redeployed, 7).get('bot_error')['count'], 1)

    def test_errors_that_differ_do_not_add_up(self):
        for error in (KeyError('a'), ValueError('b'), KeyError('a'), ValueError('b')):
            self.w.compile_error = error
            self.w.poll(self.bot)
        self.assertIsNone(self.w.state(self.bot, 7).get('blocked'))

    def test_a_good_tick_clears_the_count(self):
        self.w.poll(self.bot, times=2)
        self.w.compile_error = None
        self.w.poll(self.bot)
        state = self.w.state(self.bot, 7)
        self.assertIsNone(state.get('bot_error'))
        self.assertTrue(self.merged(7))


class RecordBlockRetryTests(Replay):
    """A head blocked on `record` is a bot or host fault: it is tried again, bounded by the breaker."""

    def setUp(self):
        super().setUp()
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.stale = [0x1000]
        self.w.refused_records = {0x1000}

    def test_the_head_is_retried_and_merges_once_the_record_can_be_written(self):
        self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        self.assertFalse(self.w.state(self.bot, 7).get('done'))
        self.w.refused_records = set()
        log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)

    def test_three_identical_refusals_open_the_breaker_and_stop_the_retries(self):
        log = self.w.poll(self.bot, times=3)
        state = self.w.state(self.bot, 7)
        self.assertEqual(state.get('blocked'), 'bot-error')
        self.assertEqual(log.count('BLOCKED bot-error'), 1)
        seen = len(self.w.compiled)
        quiet = self.w.poll(self.bot, times=2)
        self.assertEqual(len(self.w.compiled), seen)
        self.assertNotIn('BLOCKED', quiet)
        self.assertFalse(self.merged(7))

    def test_a_head_left_done_by_an_older_run_is_looked_at_again(self):
        self.w.poll(self.bot)
        state = self.w.state(self.bot, 7)
        state.set('done', True)  # what the previous code wrote for a blocked=record head
        state.drop('failure')
        state.drop('bot_error')
        self.w.refused_records = set()
        self.w.poll(self.bot)
        self.assertTrue(self.merged(7))

    def test_a_merged_head_with_blocked_record_summary_stays_settled(self):
        state = self.w.state(self.bot, 7)
        state.set('summary', dict(blocked='record'))
        state.set('done', True)
        state.set('merged', True)
        self.assertTrue(pr_bot.settled(state))


class StaleRejectionTests(Replay):
    def test_same_head_is_checked_again_when_the_function_limit_changes(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000), unit_path(0x1010): unit(0x1010)})
        old = self.w.bot(code_sha='a' * 40, max_functions=1)
        self.w.poll(old)
        self.assertEqual(self.w.state(old, 7).get('rejected'), dict(reason='functions', code='a' * 40))
        self.assertIn('over the limit of 1 per PR', self.w.sticky(7)[0])
        self.w.poll(self.w.bot(code_sha='a' * 40, max_functions=2))
        self.assertFalse(self.merged(7))
        self.assertEqual(self.w.compiled, [])

        new = self.w.bot(code_sha='b' * 40, max_functions=2)
        self.w.poll(new)
        self.assertFalse(self.merged(7))  # answered a moment ago: an update alone does not claim it again
        self.w.state(new, 7).set('answered_at', time.time() - pr_bot.RECHECK_ANSWERED)
        log = self.w.poll(new)
        self.assertTrue(self.merged(7), log)
        self.assertIsNone(self.w.state(new, 7).get('rejected'))
        self.assertEqual(len(self.w.compiled), 1)

    def test_legacy_rejection_recomputes_its_failed_stage_and_keeps_comparisons(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        state = self.w.state(self.bot, 7)
        state.set('rejected', 'header')
        state.set('header', ['stale problem'])
        state.set('host1', {'4096': 'pass'})
        state.set('host2', {'4096': 'pass'})
        self.bot.reports_present = lambda *args: True
        with mock.patch.object(self.bot, 'precheck', side_effect=pr_bot.WouldSpend('stop after comparisons')):
            log = self.w.poll(self.bot)
        with self.subTest(log=log):
            state = self.w.state(self.bot, 7)
            self.assertIsNone(state.get('rejected'))
            self.assertEqual(state.get('header'), [])
            self.assertEqual(state.get('host1'), {'4096': 'pass'})
            self.assertEqual(state.get('host2'), {'4096': 'pass'})
            self.assertEqual(self.w.compiled, [])


class StaleBotFailureTests(Replay):
    """A head that ended on a bot-side failure is looked at again once the bot's code revision changes."""

    def setUp(self):
        super().setUp()
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.refused_records = {0x1000}  # not accepted before, so the PR ends done with fail:record

    def test_the_failure_stays_cached_under_the_same_revision(self):
        self.w.poll(self.bot)
        state = self.w.state(self.bot, 7)
        self.assertTrue(state.get('done'))
        self.assertEqual(state.get('summary')['verdicts'], {'0x1000': 'fail:record'})
        self.w.refused_records = set()
        self.w.poll(self.bot, times=2)
        self.assertFalse(self.merged(7))

    def test_a_redeploy_retries_the_head_and_it_merges(self):
        self.w.poll(self.bot)
        self.w.refused_records = set()
        redeployed = self.w.bot(code_sha='e' * 40)
        log = self.w.poll(redeployed)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(self.w.state(redeployed, 7).get('done_code'), 'e' * 40)

    def test_a_head_finished_before_revisions_were_stamped_counts_as_stale(self):
        state = self.w.state(self.bot, 7)
        state.set('done', True)
        state.set('summary', dict(blocked=None, verdicts={'0x1000': 'fail:host2'}))
        self.assertTrue(pr_bot.stale_bot_failure(state, 'a' * 40))
        self.assertFalse(pr_bot.settled(state, None, 'a' * 40))
        for verdict, again in (('fail:host1', False), ('fail:host2', False), ('fail:precheck', False),
                               ('fail:record', True), ('fail:missing', True)):  # an answer waits, a bot fault does not
            state.set('summary', dict(blocked=None, verdicts={'0x1000': verdict}))
            state.set('answered_at', time.time())
            self.assertEqual(pr_bot.stale_bot_failure(state, 'a' * 40), again, verdict)
            state.set('answered_at', time.time() - pr_bot.RECHECK_ANSWERED)
            self.assertTrue(pr_bot.stale_bot_failure(state, 'a' * 40), verdict)
        self.assertTrue(pr_bot.settled(state, None, None))

    def test_a_review_rejection_or_a_merged_head_is_never_stale(self):
        state = self.w.state(self.bot, 7)
        state.set('done', True)
        state.set('summary', dict(blocked=None, verdicts={'0x1000': 'fail:review'}))
        self.assertFalse(pr_bot.stale_bot_failure(state, 'a' * 40))
        state.set('summary', dict(blocked=None, verdicts={'0x1000': 'fail:record'}))
        state.set('merged', True)
        self.assertFalse(pr_bot.stale_bot_failure(state, 'a' * 40))


class LeakScanReplayTests(Replay):
    def setUp(self):
        super().setUp()
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})

    def test_a_deploy_replaces_a_legacy_scan_block_on_the_same_head(self):
        with mock.patch.object(ReplayBot, 'leakgrep', return_value=(True, ['include-outside-roots'])) as scan:
            self.w.poll(self.bot)
            self.w.poll(self.bot)
        scan.assert_called_once()
        state = self.w.state(self.bot, 7)
        self.assertEqual(state.get('summary')['blocked'], 'leak')
        self.assertEqual(state.get('decision')['leak_source'], 'leakgrep')
        state.set('leakgrep', state.get('leakgrep')['result'])

        redeployed = self.w.bot(code_sha='e' * 40)
        with mock.patch.object(ReplayBot, 'leakgrep', return_value=(False, [])):
            log = self.w.poll(redeployed)
        self.assertTrue(self.merged(7), log)
        updated = self.w.state(redeployed, 7)
        self.assertEqual(updated.get('done_code'), 'e' * 40)
        self.assertEqual(updated.get('leakgrep')['result'], [False, []])

    def test_a_private_list_change_retries_without_a_deploy(self):
        private = self.bot.root / '.local/leakgrep-private.txt'
        private.parent.mkdir(exist_ok=True)
        private.write_text('toy-private-name\n')
        with mock.patch.object(ReplayBot, 'leakgrep', return_value=(True, ['private-name'])):
            self.w.poll(self.bot)
        self.assertFalse(self.merged(7))
        private.unlink()

        with mock.patch.object(ReplayBot, 'leakgrep', return_value=(False, [])):
            log = self.w.poll(self.bot)
        self.assertTrue(self.merged(7), log)
        self.assertEqual(self.w.state(self.bot, 7).get('leakgrep')['result'], [False, []])

    def test_a_review_leak_block_stays_settled_after_a_deploy(self):
        state = self.w.state(self.bot, 7)
        state.set('summary', dict(blocked='leak', verdicts={'0x1000': 'blocked'}))
        state.set('decision', dict(blocked='leak', leak_source='review'))
        self.bot.mark_done(state)
        redeployed = self.w.bot(code_sha='e' * 40)
        with mock.patch.object(ReplayBot, 'leakgrep') as scan:
            self.w.poll(redeployed)
        scan.assert_not_called()
        self.assertFalse(self.merged(7))

    def test_main_red_logs_once_with_the_pr_number(self):
        self.bot.main_watch = pr_bot.MainWatch(lambda: 'deadbeef')
        with mock.patch.object(ReplayBot, 'land_with_records', return_value=False):
            log = self.w.poll(self.bot)
        self.assertEqual(log.count('holding merges'), 1, log)
        self.assertIn('pr 7: Waiting: main red at deadbeef', log)
        self.assertFalse(self.merged(7))


class SignatureTests(unittest.TestCase):
    def test_numbers_hashes_and_hex_do_not_split_one_error_into_many(self):
        a = error_of(pr_bot.Stop('hash run 123456 for deadbeefcafe0123 failed at 0x1f40'))
        b = error_of(pr_bot.Stop('hash run 9 for 0123456789abcdef failed at 0xabc'))
        self.assertEqual(pr_bot.error_signature(a), pr_bot.error_signature(b))

    def test_an_unexpected_error_names_where_it_was_raised(self):
        def one():
            raise KeyError('x')

        def two():
            raise KeyError('x')
        self.assertNotEqual(pr_bot.error_signature(error_of(one)), pr_bot.error_signature(error_of(two)))
        self.assertNotIn('Traceback', pr_bot.error_signature(error_of(one)))


def error_of(raiser):
    try:
        if isinstance(raiser, BaseException):
            raise raiser
        raiser()
    except Exception as exc:
        return exc


# What `gh` prints on stderr, with the telling line first and an unhelpful one last where gh does that.
TRANSIENT_GH_STDERR = {
    'rate-limit': 'GraphQL: API rate limit exceeded for user ID 1.',
    'secondary': 'HTTP 403: You have exceeded a secondary rate limit (https://api.github.com/graphql)',
    'server': 'HTTP 502: Bad Gateway (https://api.github.com/graphql)',
    'network': 'Post "https://api.github.com/graphql": dial tcp: lookup api.github.com: no such host',
}
PERMANENT_GH_STDERR = {
    'unknown flag': ('other', 'unknown flag: --nope\n\nUsage:  gh pr view [<number> | <url> | <branch>] [flags]\n\n'
                              'Flags:\n  -w, --web   Open a pull request in the browser\n'),
    'unknown JSON field': ('other', 'Unknown JSON field: "nope"\nAvailable fields:\n  additions\n  url\n'),
    'bad token': ('auth', 'HTTP 401: Bad credentials (https://api.github.com/graphql)\n'
                          'Try authenticating with:  gh auth login\n'),
    'not found': ('client', 'gh: Not Found (HTTP 404)\n'),
}


def gh_error(bot, stderr):
    """The GhFailure the bot itself builds for a failed `gh` call; the quota lookup it may make is stubbed out."""
    failed = subprocess.CompletedProcess(['gh'], 1, b'', stderr.encode())
    with mock.patch.object(pr_bot.subprocess, 'run', return_value=failed):
        return bot.gh_failure(failed)


def replay_with(bot, errors):
    """(failures, stdout, stderr) of a dry run in which processing PR n raises errors[n]."""
    bot.process = lambda pr: (_ for _ in ()).throw(errors[pr['number']])
    out, err = io.StringIO(), io.StringIO()
    with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
        failures = pr_bot.dry_run_open_prs(bot)
    return failures, out.getvalue(), err.getvalue()


class DryRunTests(Replay):
    def test_every_open_pr_is_run_without_one_write_and_without_touching_the_live_state(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, {unit_path(0x2000): 'int Nothing() { return 0; }\n'})
        self.w.make_pr(9, {'tools/x.py': 'print(1)\n'})
        before = git(self.w.origin, 'rev-parse', 'main')
        bot = self.w.bot(dry_run=True)
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            failures = pr_bot.dry_run_open_prs(bot)
        self.assertEqual(failures, 0, out.getvalue())
        self.assertIn('dry run pr 7', out.getvalue())
        self.assertIn('stopped before spending on: local compare', out.getvalue())
        self.assertIn('rejected', out.getvalue())
        executed = [c for c in self.w.github.calls if pr_bot.is_write(['gh', *c])]
        self.assertEqual(executed, [])
        self.assertEqual(self.w.github.comments, {})
        self.assertEqual(self.w.reviewers.calls, [])
        self.assertEqual(git(self.w.origin, 'rev-parse', 'main'), before)
        self.assertFalse((bot.work / 'state').exists())

    def test_any_exception_in_the_code_under_test_fails_the_run(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        bot = self.w.bot(dry_run=True)
        bot.units = lambda files: (_ for _ in ()).throw(AttributeError('broken'))
        out, err = io.StringIO(), io.StringIO()
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
            failures = pr_bot.dry_run_open_prs(bot)
        self.assertEqual(failures, 1)
        self.assertIn('FAILED AttributeError: broken', out.getvalue())
        self.assertIn('dry run FAILED: 1 failure(s)', err.getvalue())
        self.assertIn('AttributeError: broken', err.getvalue())

    def test_dry_run_skips_head_moved_waiting_and_a_timed_out_gh_call(self):
        for number in (7, 8, 9, 10):
            self.w.make_pr(number, {unit_path(number * 0x1000): unit(number * 0x1000)})
        bot = self.w.bot(dry_run=True)
        errors = {
            7: pr_bot.HeadMoved('head changed during replay'),
            8: pr_bot.Waiting('hash check has not finished'),
            9: pr_bot.GhFailure('gh timed out', 'timeout'),
            10: pr_bot.WouldSpend('review'),  # this one ran
        }
        bot.process = lambda pr: (_ for _ in ()).throw(errors[pr['number']])
        out, err = io.StringIO(), io.StringIO()
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
            failures = pr_bot.dry_run_open_prs(bot)
        self.assertEqual(failures, 0, out.getvalue())
        self.assertEqual(err.getvalue(), '')
        self.assertIn('skipped (HeadMoved)', out.getvalue())
        self.assertIn('skipped (Waiting)', out.getvalue())
        self.assertIn('skipped (transient GhFailure)', out.getvalue())

    def test_dry_run_decides_a_gh_failure_by_its_cause(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)})
        bot = self.w.bot(dry_run=True)
        for kind, stderr in TRANSIENT_GH_STDERR.items():
            with self.subTest(kind=kind):
                error = gh_error(bot, stderr)
                self.assertEqual(error.kind, kind)
                failures, out, _ = replay_with(bot, {7: error, 8: pr_bot.WouldSpend('review')})
                self.assertEqual(failures, 0, out)
                self.assertIn('skipped (transient GhFailure)', out)
        for name, (kind, stderr) in PERMANENT_GH_STDERR.items():
            with self.subTest(name):
                error = gh_error(bot, stderr)
                self.assertEqual(error.kind, kind)
                failures, out, err = replay_with(bot, {7: error, 8: pr_bot.WouldSpend('review')})
                self.assertEqual(failures, 1, out)
                self.assertIn('FAILED GhFailure', out)
                self.assertIn('dry run FAILED', err)

    def test_a_replay_in_which_every_pr_was_skipped_fails(self):
        self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)})
        self.w.make_pr(8, {unit_path(0x2000): unit(0x2000)})
        bot = self.w.bot(dry_run=True)
        failures, out, err = replay_with(bot, {7: pr_bot.HeadMoved('head changed'),
                                               8: pr_bot.Waiting('hash check has not finished')})
        self.assertEqual(failures, 1, out)
        self.assertIn('no sampled PR ran (2 skipped)', err)
        self.assertTrue(bot.replay_ran_nothing)
        failures, out, _ = replay_with(bot, {7: pr_bot.HeadMoved('head changed'), 8: AttributeError('broken')})
        self.assertEqual(failures, 1, out)
        self.assertFalse(bot.replay_ran_nothing)

    def test_a_replay_whose_sample_skipped_every_pr_fails_and_an_empty_one_runs_the_self_test(self):
        bot = self.w.bot(dry_run=True)

        def sample(skips):
            def run(bot, directory, limit, skipped):
                skipped.extend(skips)
                return []
            return run
        for skips, problem, expected, runs in (([7, 8], None, 1, 0), ([], None, 0, 1), ([], 'broken', 1, 1)):
            with self.subTest(skips=skips, problem=problem), \
                    mock.patch.object(pr_bot, 'dry_run_sample', sample(skips)), \
                    mock.patch.object(pr_bot, 'self_test', return_value=problem) as self_test:
                out, err = io.StringIO(), io.StringIO()
                with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
                    self.assertEqual(pr_bot.dry_run_open_prs(bot, sample_limit=5), expected, out.getvalue())
                self.assertEqual(self_test.call_count, runs)
                self.assertEqual(bot.replay_ran_nothing, bool(skips))  # only a skipped sample is tried again soon

    def test_settled_prs_alone_do_not_approve_an_update(self):
        settled, spend = dict(done=True), pr_bot.WouldSpend('review')
        for outcomes, runs in (({1: settled, 2: dict(blocked='conflict')}, 1), ({1: settled, 2: spend}, 0)):
            with self.subTest(outcomes=outcomes), mock.patch.object(pr_bot, 'self_test', return_value='broken') as self_test:
                self.assertEqual(self.timed_replay(outcomes, 1)[0], runs)
                self.assertEqual(self_test.call_count, runs)

    def timed_replay(self, outcomes, minutes, sample_limit=10, errors=(), unsampled=(), large=()):
        """(failures, PRs run, output) of a replay whose PRs each take `minutes`, under a one-hour limit."""
        bot, clock, ran = self.w.bot(dry_run=True), [0.0], []
        prs = [dict(number=n, headRefOid=f'{n:040x}', author=dict(login='alice'), saved_error=n in errors,
                    large=n in large, changedFiles=1000 - n)
               for n in outcomes]

        def sample(_bot, _directory, _limit, skipped):
            skipped.extend(unsampled)
            return prs

        def process(pr):
            clock[0] += minutes * 60
            ran.append(pr['number'])
            outcome = outcomes[pr['number']]
            if isinstance(outcome, Exception):
                raise outcome
            return outcome
        bot.process = process
        out, err = io.StringIO(), io.StringIO()
        with mock.patch.object(pr_bot, 'dry_run_sample', sample), \
                mock.patch.object(pr_bot, 'mark_owner_reconstruction', lambda *_a: None), \
                mock.patch.object(pr_bot, 'pollable', lambda rows, *_a: rows), \
                mock.patch.object(bot, 'gh_json', lambda *_a: prs), \
                mock.patch.object(pr_bot.time, 'monotonic', lambda: clock[0]), \
                mock.patch.dict('os.environ', {'SR_BOT_DRY_RUN_TIMEOUT': '3600'}), \
                contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
            failures = pr_bot.dry_run_open_prs(bot, sample_limit=sample_limit)
        return failures, ran, out.getvalue()

    def test_a_replay_ends_after_three_tested_prs_or_one_at_half_its_time(self):
        spend, moved = pr_bot.WouldSpend('review'), pr_bot.HeadMoved('head changed')
        failures, ran, out = self.timed_replay({n: spend for n in range(1, 11)}, 2)
        self.assertEqual((failures, ran), (0, [1, 2, 3]))
        self.assertIn('stopping after 3 of 10 PR(s), 3 tested, 0 failed, 0 with a saved bot error left out', out)
        # A slow host passes on fewer, but never on none; a skipped PR says nothing.
        self.assertEqual(self.timed_replay({n: spend for n in range(1, 6)}, 20)[1], [1, 2])
        self.assertEqual(self.timed_replay({n: spend for n in range(1, 6)}, 40)[1], [1])
        failures, ran, _ = self.timed_replay({1: moved, 2: moved, 3: moved, 4: spend, 5: spend}, 20)
        self.assertEqual((failures, ran), (0, [1, 2, 3, 4]))
        self.assertEqual(self.timed_replay({n: spend for n in range(1, 6)}, 2, unsampled=(8, 9))[1], [1, 2, 3])
        # A settled or conflicting PR runs next to nothing of the candidate; a rejected or blocked one does.
        outcomes = {1: dict(done=True, blocked='stale'), 2: dict(blocked='conflict'), 3: dict(blocked='stale'),
                    4: pr_bot.Rejected('rule'), 5: None, 6: spend}
        self.assertEqual(self.timed_replay(outcomes, 2)[1], [1, 2, 3, 4, 5])
        # A failure is never cut short into a pass, and is reported before the deploy's limit drops it.
        broken = AttributeError('broken')
        failures, ran, _ = self.timed_replay({1: spend, 2: broken, 3: spend, 4: spend, 5: spend}, 2)
        self.assertEqual((failures, ran), (1, [1, 2, 3]))
        self.assertEqual(self.timed_replay({1: broken, 2: spend, 3: spend}, 40)[:2], (1, [1]))
        # Heads on which a bot failed before come first; many of them must not bring the timeout back.
        failures, ran, _ = self.timed_replay({n: spend for n in range(1, 10)}, 2, errors=(4, 6))
        self.assertEqual((failures, ran), (0, [4, 6, 1]))
        failures, ran, out = self.timed_replay({n: spend for n in range(1, 13)}, 7, errors=range(1, 13))
        self.assertEqual((failures, ran), (0, [1, 2, 3]))
        self.assertIn('9 with a saved bot error left out', out)
        # A full dry run by hand has no limit.
        self.assertEqual(self.timed_replay({n: spend for n in range(1, 6)}, 20, sample_limit=None)[1], [1, 2, 3, 4, 5])

    def test_large_prs_run_only_when_no_small_one_tested_the_candidate(self):
        spend, settled = pr_bot.WouldSpend('review'), dict(done=True)
        self.assertEqual(self.timed_replay({1: spend, 5: settled, 9: settled}, 1, large=(1,))[1], [5, 9, 1])
        # Smallest first (here the highest number), and on through settled ones until one tests the candidate.
        self.assertEqual(self.timed_replay({1: spend, 2: spend, 9: settled}, 1, large=(1, 2))[1], [9, 2])
        many = {1: spend, 2: spend, **{n: settled for n in range(3, 10)}}
        self.assertEqual(self.timed_replay(many, 1, large=range(1, 9))[1], [9, 8, 7, 6, 5, 4, 3, 2])
        self.assertEqual(self.timed_replay({1: spend, 5: spend, 9: settled}, 1, large=(1,))[1], [5, 9])
        # A fault that only the large one shows still fails the update.
        broken = AttributeError('broken')
        self.assertEqual(self.timed_replay({1: broken, 9: dict(blocked='conflict')}, 1, large=(1,))[:2], (1, [9, 1]))

    def test_dry_run_sample_skips_transient_gh_failure_on_one_pr(self):
        real = self.w.bot(dry_run=True)

        class Bot:
            maintainers = {'maintainer'}

            def __init__(self, error):
                self.error = error

            def gh_json(self, *args):
                if args[0] == 'api':
                    return [[
                        dict(number=10, head={'sha': 'a' * 40}, base={'ref': 'main'}, user={'login': 'alice'}),
                        dict(number=11, head={'sha': 'b' * 40}, base={'ref': 'main'}, user={'login': 'alice'}),
                    ]]
                if args[2] == '10':
                    raise self.error
                return dict(state='OPEN', mergeable='MERGEABLE', headRefOid='b' * 40)

        out, skipped = io.StringIO(), []
        with tempfile.TemporaryDirectory() as tmp, contextlib.redirect_stdout(out):
            prs = pr_bot.dry_run_sample(Bot(gh_error(real, TRANSIENT_GH_STDERR['server'])), Path(tmp), 5, skipped)
        self.assertEqual([pr['number'] for pr in prs], [11])
        self.assertEqual(skipped, [10])
        with tempfile.TemporaryDirectory() as tmp, contextlib.redirect_stdout(io.StringIO()):
            self.assertEqual([pr['saved_error'] for pr in prs], [False])
            (Path(tmp) / f'pr11-{"b" * 12}.json').write_text(json.dumps(dict(blocked='bot-error')))
            prs = pr_bot.dry_run_sample(Bot(gh_error(real, TRANSIENT_GH_STDERR['server'])), Path(tmp), 5, [])
        self.assertEqual([pr['saved_error'] for pr in prs], [True])
        self.assertIn('dry run sample pr 10: skipped (transient GhFailure', out.getvalue())
        for name, (_, stderr) in PERMANENT_GH_STDERR.items():
            with self.subTest(name), tempfile.TemporaryDirectory() as tmp:
                with self.assertRaises(pr_bot.GhFailure):
                    pr_bot.dry_run_sample(Bot(gh_error(real, stderr)), Path(tmp), 5)

    def test_a_probe_the_bot_would_request_is_refused_not_sent(self):
        head = self.w.make_pr(7, {unit_path(0x1000): unit(0x1000)}, ci='none')
        bot = self.w.bot(dry_run=True)
        with self.assertRaises(pr_bot.WouldSpend):
            bot.host1(7, head, [0x1000])
        self.assertEqual([c for c in self.w.github.calls if 'POST' in c and any('git/refs' in x for x in c)], [])
        self.assertEqual(self.w.github.created, [])
        self.assertTrue(bot.blocked_writes)

    def test_the_write_filter_lets_reads_through_and_refuses_everything_that_changes_state(self):
        writes = [['gh', 'pr', 'merge', '1'], ['gh', 'pr', 'comment', '1', '--body', 'x'], ['gh', 'pr', 'edit', '1'],
                  ['gh', 'api', '-X', 'PATCH', 'repos/o/r/issues/comments/1', '-f', 'body=x'],
                  ['gh', 'api', 'repos/o/r/git/refs', '-f', 'ref=x'], ['gh', 'api', '--method', 'DELETE', 'x'],
                  ['gh', 'workflow', 'run', 'x'], ['gh', 'run', 'rerun', '1'], ['git', 'push', 'origin', 'main'],
                  ['python3', 'tools/record.py', '--push']]
        reads = [['gh', 'pr', 'view', '1'], ['gh', 'pr', 'list'], ['gh', 'api', 'repos/o/r/pulls/1/files'],
                 ['gh', 'api', '-X', 'GET', 'repos/o/r/x', '-f', 'a=b'], ['gh', 'run', 'download', '1'],
                 ['git', 'fetch', 'origin'], ['git', 'merge', '--squash', 'x'], ['python3', 'tools/record.py']]
        for argv in writes:
            self.assertTrue(pr_bot.is_write(argv), argv)
        for argv in reads:
            self.assertFalse(pr_bot.is_write(argv), argv)


if __name__ == '__main__':
    unittest.main()
