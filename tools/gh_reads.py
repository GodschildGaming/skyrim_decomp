"""Read GitHub through `gh api` without paying for what has not changed.

GitHub allows an account 5,000 REST calls an hour, shared by every tool and agent that uses it. A read that names
the ETag of the previous answer is answered "304 Not Modified" when nothing changed, and that does not count. Every
read still asks GitHub, so an answer is never older than without this module.
"""
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import threading
import time
import urllib.parse

KEEP_SECONDS = 2 * 86400  # an answer nobody asked for since is deleted
MAX_PAGES = 1000
API = 'https://api.github.com/'
PAGED = {'--paginate', '--slurp'}


def path_of(argv):
    """The REST path a plain `gh api` read asks for, or None for any other command."""
    words = [str(a) for a in argv]
    if len(words) < 3 or words[1] != 'api':
        return None
    flags = {w for w in words[2:] if w.startswith('-')}
    paths = [w for w in words[2:] if not w.startswith('-')]
    if len(paths) != 1 or paths[0] in ('graphql', 'rate_limit') or flags not in (set(), PAGED):
        return None
    return paths[0]


def split(stdout):
    """(status, headers, body) of what `gh api -i` printed; status None when it printed no headers."""
    if not re.match(r'HTTP/[\d.]+ \d+', stdout):
        return None, {}, stdout
    head, _, body = stdout.replace('\r\n', '\n').partition('\n\n')
    first, *lines = head.split('\n')
    headers = {name.strip().lower(): value.strip() for name, _, value in (line.partition(':') for line in lines)}
    return int(first.split()[1]), headers, body


def next_page(headers):
    link = re.search(r'<([^>]+)>;\s*rel="next"', headers.get('link', ''))
    return link[1].removeprefix(API) if link else None


def may_grow(path, body):
    """Whether the last page of a list is full: the page that comes after it would not change this one's ETag."""
    size = int(dict(urllib.parse.parse_qsl(path.partition('?')[2])).get('per_page', 30))
    try:
        rows = json.loads(body)
    except ValueError:
        return True
    return isinstance(rows, list) and len(rows) >= size


def shared_folder(root):
    """Where the answers of a checkout are kept: linked worktrees share the main checkout's folder."""
    root = Path(root)
    try:
        # A linked worktree's .git is a file: "gitdir: <main checkout>/.git/worktrees/<name>".
        git = Path((root / '.git').read_text(encoding='utf-8').removeprefix('gitdir:').strip())
        if git.is_absolute() and git.parent.name == 'worktrees' and git.parents[1].name == '.git' and git.is_dir():
            root = git.parents[2]
    except (OSError, ValueError):
        pass
    return root / '.local/gh-reads'


class Store:
    """The last answer for each path, one file each, shared by every process that uses the folder."""

    def __init__(self, folder, unchanged=lambda: None):
        """`unchanged()` is told of every answer that cost nothing."""
        self.folder, self.unchanged = Path(folder), unchanged

    def file(self, path):
        return self.folder / (hashlib.sha256(path.encode()).hexdigest()[:40] + '.json')

    def load(self, path):
        file = self.file(path)
        try:
            saved = json.loads(file.read_text(encoding='utf-8'))
            if saved['path'] != path or not (isinstance(saved['etag'], str) and isinstance(saved['body'], str)):
                return None
            saved['next']
        except (OSError, ValueError, KeyError, TypeError):
            return None
        try:
            os.utime(file)
        except OSError:
            pass
        return saved

    def save(self, path, etag, following, body):
        file = self.file(path)
        temp = file.with_name(f'{file.name}.{os.getpid()}.{threading.get_ident()}.tmp')
        try:
            self.folder.mkdir(parents=True, exist_ok=True)
            temp.write_text(json.dumps(dict(path=path, etag=etag, next=following, body=body)), encoding='utf-8')
            os.replace(temp, file)
        except OSError:  # only a saving: the next read pays for itself
            try:
                temp.unlink(missing_ok=True)
            except OSError:
                pass
        self.prune()

    def prune(self, now=time.time):
        """Delete old answers, at most once an hour."""
        mark = self.folder / 'pruned'
        try:
            if mark.exists() and now() - mark.stat().st_mtime < 3600:
                return
            mark.touch()
            old = [f for f in self.folder.iterdir() if re.fullmatch(r'[0-9a-f]{40}\.json(\.\d+\.\d+\.tmp)?', f.name)]
        except OSError:
            return
        for file in old:
            try:
                if now() - file.stat().st_mtime > KEEP_SECONDS:
                    file.unlink()
            except OSError:
                pass


def read(argv, call, store):
    """Run the `gh api` read `argv`, or return None when it is not one this module handles.

    `call(argv)` runs one command and returns its CompletedProcess, in text or in bytes; the result is of the same
    kind and holds what plain `gh` would have printed.
    """
    path = path_of(argv)
    if path is None:
        return None
    paged = '--slurp' in map(str, argv)
    bodies, kind = [], str
    for _ in range(MAX_PAGES):
        saved = store.load(path)
        extra = ['-H', f'If-None-Match: {saved["etag"]}'] if saved else []
        done = call([argv[0], 'api', path, '-i', *extra])
        kind = type(done.stdout)
        status, headers, body = split(done.stdout.decode(errors='replace') if kind is bytes else done.stdout or '')
        if status == 304 and saved:
            store.unchanged()
            body, following = saved['body'], saved['next']
        elif done.returncode:
            return subprocess.CompletedProcess(argv, done.returncode, body.encode() if kind is bytes else body, done.stderr)
        else:
            following = next_page(headers)
            if headers.get('etag') and (following or not may_grow(path, body)):
                store.save(path, headers['etag'], following, body)
        bodies.append(body)
        if not paged or not following:
            break
        path = following
    else:
        failure = f'more than {MAX_PAGES} pages'
        return subprocess.CompletedProcess(argv, 1, kind(), failure.encode() if kind is bytes else failure)
    text = '[' + ','.join(bodies) + ']' if paged else bodies[0]
    return subprocess.CompletedProcess(argv, 0, text.encode() if kind is bytes else text, kind())
