#!/usr/bin/env python3
"""Contributor helper: set up, claim a function, get its bytes from your own game, write C++,
compare locally and open a pull request. Python 3.11+ standard library only; Linux, macOS, Windows.

    ./sr go [--profile cheap|full]   # one command: setup, pick, claim and start a function
    ./sr doctor             # what is present, what is missing, the one next step
    ./sr setup [--yes] [--exe PATH] [--accept-microsoft-license] [--no-decompiler]
    ./sr next               # unclaimed targets ranked by advisory draft readiness
    ./sr claim 0x<rva>      # GitHub issue as a claim (or a prefilled link)
    ./sr start 0x<rva>      # branch, unit skeleton, local pack from your exe
    ./sr decomp 0x<rva>     # private Ghidra pseudo-C hint (once background analysis is ready)
    ./sr compare            # compile with the pinned MSVC and run the comparator
    ./sr bind               # resolve bindings for the most recent compiled candidate
    ./sr preflight          # shared deterministic intake checks, before or after compare
    ./sr submit [--dry-run] # feature branch only; check, commit, push, open or update a pull request
    ./sr feedback          # review feedback and failing checks on your open PRs
    ./sr release 0x<rva>    # give a claim back
    ./sr intake --base REF  # contributor-scope checks of a diff (CI, maintainers)

Every command takes --json (one JSON object on stdout) and never prompts when stdin is not a
terminal or --json is given: a step that needs a person exits 7 and names the flag to pass.
Exit codes: 0 ok, 1 a check failed (compare or lint), 2 usage or internal error, 3 compile failed,
4 unit or include problem, 5 a required input is missing (game executable, toolchain), 6 the
function is claimed by someone else, 7 a person must decide (licence, path, install), 8 network
needed but unavailable.

Nothing here uploads game-derived material. The executable is read where it is installed; packs,
objects, listings and reports stay under the ignored `.local/contrib/`. A pull request carries
source files and a sanitized comparator summary only. A local pass is not acceptance: the project
re-runs the comparison on two of its own hosts and a Reviewer checks the source before anything is
recorded as `matched` (docs/verification.md).

`--profile` (on `go` and `start`; remembered in the private config) chooses what your coding agent
reads and how many compare runs it tries before stopping: `cheap` (default; small card, for
Haiku- or Luna-class models) or `full` (full card and cookbook, for Sonnet-class models). It never
changes what counts as a match. `python3 tools/profiles.py` prints a rough cost line for each.
"""
import argparse
from bisect import bisect_left
from collections import Counter
from datetime import datetime, timezone
import hashlib
import json
import ntpath
import os
import posixpath
from pathlib import Path, PurePosixPath, PureWindowsPath
import re
import shlex
import shutil
import struct
import subprocess
import sys
import tempfile
import threading
import time
import urllib.error
import urllib.parse
import urllib.request

import profiles
import gh_reads
import rest_fallback
import rva_headers
import agent_advice
import agent_identity
import repo_slug
import attempt_progress
import ready_queue
import crashlogger_pdb
import wine_env
import cookbook_notes
import giveup
import progress_io
from local_paths import local_dir, local_path, main_checkout_local, main_worktree_local, no_sibling_names

REPO = Path(__file__).resolve().parents[1]
TOOLS = REPO / 'tools'
for _p in (TOOLS, TOOLS / 'verifier', TOOLS / 'analysis', TOOLS / 'ghidra'):
    if str(_p) not in sys.path:
        sys.path.insert(0, str(_p))

OK, FAILED, USAGE, COMPILE, UNIT, MISSING, CLAIMED, CONSENT, NETWORK = 0, 1, 2, 3, 4, 5, 6, 7, 8
UPSTREAM = repo_slug.DEFAULT_SLUG
COMPILE_TIMEOUT = 180
# Below this many functions `submit` suggests a bigger batch.
SMALL_PR_FUNCTIONS = 20
# Contributor units are small; a cap keeps a pathological file away from the compiler and reviewers.
MAX_UNIT_FILE_BYTES = 64 * 1024
DEFAULT_RECIPE = 'reconstruction/recipes/msvc-19.16.27054-o2.json'
# A matched function with a two-file unit, used by `setup` to prove the whole local chain works.
SELF_TEST_RVA = 0xef8900
UNIT_PATH = re.compile(r'reconstruction/((?:[a-z][a-z0-9_]*/)*[a-z][a-z0-9_]*)/((?:b?hk[a-z]{0,2})?[A-Z][A-Za-z0-9_]*)\.(h|cpp)')
PLAIN_NAME = re.compile(r'((?:b?hk[a-z]{0,2})?[A-Z][A-Za-z0-9_]*)::(~?[A-Za-z_][A-Za-z0-9_]*)')
FREE_NAME = re.compile(r'[A-Za-z_][A-Za-z0-9_]*')
# A claim-time entry with no class: the bare RVA placeholder (tools/claimable.py).
BARE_PLACEHOLDER = re.compile(r'Function[0-9a-f]+')
RVA_TOKEN = re.compile(r'(?<![0-9A-Za-z])0x([0-9a-fA-F]{3,8})(?![0-9A-Za-z])')
# Pinned community naming sources (SOURCES.md) that tools/check_labels.py and check_origin.py read
# from .local/sources/.
COMMUNITY_SOURCES = {
    'CharmedBaryon/CommonLibSSE-NG': ('.local/sources/CommonLibSSE-NG', 'b93280e832f263dbef44e44cbe2936622a02f91a', 'MIT'),
    'powerof3/CommonLibSSE': ('.local/sources/CommonLibSSE-po3', '654e55f7979c1733033d5dbef176e43827bac944', 'GPL-3.0'),
    'meh321/AddressLibraryDatabase': ('.local/sources/AddressLibraryDatabase', '0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91',
                                      'permission'),
}
# The FNV decompilation, readable and reusable by contributors on the same terms as the project's
# Drafters (docs/authorizations.md, Notes; LEGAL.md): SIBLING(...) labels, a `Sibling source:` line
# for a reused body, never evidence about the Skyrim binary. Optional: setup skips it with
# --no-sibling, and nothing else depends on it.
SIBLING_SOURCE = ('momusdigital/fnv_decomp', '.local/sources/fnv_decomp', '2b07cb3ec4b7aa11be96c7567914e11731aebeaf')
# The Fallout 3 and Fallout 4 decompilations (CC0-1.0), fetched with the FNV one on the same terms; the
# label and origin checks read them, but no name index is built from them.
SIBLING_EXTRA_SOURCES = {
    'momusdigital/f3_decomp': ('.local/sources/f3_decomp', 'f5bac1b54fc8fde16294c1d6779f27407d0a117b', 'CC0-1.0'),
    'momusdigital/f4_decomp': ('.local/sources/f4_decomp', 'ac7151ed0bb37ac342190af869627c2e9fe00e5a', 'CC0-1.0'),
}
# Steam ids. The app and build ids come from findings/target-pin.md; the depot and manifest of the
# executable are recorded from the maintainer's own install (its appmanifest lists them, and its
# build id equals the pin). Steam may move the app to a newer build at any time, which is why the
# executable is always checked against the pinned SHA-256 after a download.
STEAM_APP_ID = '489830'
STEAM_BUILD_ID = '24914197'
STEAM_EXE_DEPOT = '489833'
STEAM_EXE_MANIFEST = '4886117324142477814'
# Homebrew disabled its Wine casks (they fail Gatekeeper), so on macOS this tool fetches WineHQ's
# build as packaged by Gcenx, the same archive and hash his tap's wine-stable cask names.
CONTRIB_PROFILES = ('cheap', 'full')
MAC_WINE = {'version': '11.0_1', 'app': 'Wine Stable.app',
            'url': 'https://github.com/Gcenx/macOS_Wine_builds/releases/download/11.0_1/wine-stable-11.0_1-osx64.tar.xz',
            'sha256': 'b50dc50ec7f41d58b115a6b685d4d1315ba3c797bd3aa0f49213f2703cb82388'}


class Stop(Exception):
    """End a command with an exit code, a message and the one next action."""

    def __init__(self, code, message, next_action=None, **data):
        super().__init__(message)
        self.code, self.message, self.data = code, message, data
        self.next_action = next_action or (agent_advice.next_action(message, 'contrib') if code else None)


# ------------------------------------------------------------------ context and output

_UNSET = object()


class Ctx:
    """Everything a command reads from its surroundings, so tests can substitute any of it."""

    def __init__(self, repo=REPO, env=None, platform=None, interactive=None, as_json=False, assume_yes=False,
                 runner=None, github=None, private=None):
        self.repo = Path(repo)
        self.env = dict(os.environ if env is None else env)
        if not self.env.get('SR_LOCAL_DIR'):
            shared = main_worktree_local(self.repo)
            if shared:
                self.env['SR_LOCAL_DIR'] = str(shared)
        self.platform = platform or sys.platform
        if interactive is None:
            interactive = sys.stdin.isatty() and sys.stdout.isatty()
        self.interactive = bool(interactive) and not as_json
        self.as_json, self.assume_yes = as_json, assume_yes
        self._private = Path(private) if private else None
        self._main_local = _UNSET
        self.runner = runner or subprocess.run
        self._github = github
        self.log = []
        self.redact = False
        self.redact_paths = {}
        self.process_logs = []

    @property
    def local(self):
        try:
            return local_dir(self.repo, self.env)
        except ValueError as exc:
            raise Stop(MISSING, str(exc), 'set SR_LOCAL_DIR to an existing private directory') from None

    @property
    def private(self):
        return self._private if self._private is not None else self.local / 'contrib'

    @property
    def shared_local(self):
        """The private root that every checkout of this clone reuses.

        Toolchains, the Wine prefix and the decompiler are large and identical across a clone's
        linked worktrees, so a worktree resolves them to the main checkout's `.local` (found through
        the git common directory) instead of building its own copy. SR_SHARED_DIR names another
        root; SR_LOCAL_DIR already names the one store to use, so it wins over the main checkout.
        """
        override = self.env.get('SR_SHARED_DIR')
        if override:
            path = Path(override).expanduser()
            return path if path.is_absolute() else self.repo / path
        if self._private is not None or self.env.get('SR_LOCAL_DIR'):
            return self.local
        if self._main_local is _UNSET:
            self._main_local = main_checkout_local(self.repo)
        return self._main_local or self.local

    @property
    def shared(self):
        """`contrib/` under `shared_local`: Wine prefix, compiler work, x64 index, decompiler."""
        if self.env.get('SR_SHARED_DIR') or self._private is None:
            return self.shared_local / 'contrib'
        return self._private

    @property
    def windows(self):
        return self.platform == 'win32'

    @property
    def cli(self):
        # sr.cmd names itself: a newcomer it bootstrapped has no `py` launcher on PATH.
        return '.\\sr.cmd' if self.windows else './sr'

    def which(self, name):
        path = shutil.which(name, path=self.env.get('PATH'))
        paths = ntpath if self.windows else posixpath
        if path and paths.dirname(path):
            marker = '<tool>' if paths.dirname(name) else f'<{paths.splitext(name)[0]}>'
            self.remember_path(path, marker)
        return path

    def remember_path(self, path, marker):
        if self.redact and path:
            self.redact_paths[str(path)] = marker

    def run(self, cmd, **kw):
        kw.setdefault('env', self.env)
        if (self.as_json or self.redact) and not any(k in kw for k in ('capture_output', 'stdout', 'stderr')):
            import tempfile
            directory = self.private / 'logs'
            directory.mkdir(parents=True, exist_ok=True)
            with tempfile.NamedTemporaryFile(dir=directory, suffix='.log', delete=False) as log:
                kw.update(stdout=log, stderr=subprocess.STDOUT)
                proc = self.runner(cmd, **kw)
            path = Path(log.name)
            if self.redact:
                path.write_text(self.scrub(path.read_text(errors='replace')))
            self.process_logs.append(str(path))
            return proc
        return self.runner(cmd, **kw)

    def scrub(self, text):
        """Replace known private paths in output meant to be posted."""
        if not self.redact:
            return text
        home = self.env.get('USERPROFILE' if self.windows else 'HOME') or str(Path.home())
        paths = [(str(self.repo), '<repo>'), (home, '~')]
        if self._private is not None:
            paths.append((str(self._private), '<local>'))
        try:
            if self.shared_local != self.local:
                paths.append((str(self.shared_local), '<local>'))
        except Stop:
            pass
        try:
            cfg = load_config(self)
        except Stop:
            cfg = {}
        for key in ('exe', 'msvc', 'wine'):
            if cfg.get(key):
                paths.append((str(cfg[key]), '<' + key + '>'))
        for key in ('SR_MSVC', 'SR_MSVC_ROOT', 'SR_WINE_BIN'):
            if self.env.get(key):
                paths.append((self.env[key], '<toolchain>'))
        if self.env.get('SR_SYMBOLS_DIR'):
            paths.append((self.env['SR_SYMBOLS_DIR'], '<symbols>'))
        paths.extend(self.redact_paths.items())
        try:
            for rel, _rev, _lic in COMMUNITY_SOURCES.values():
                paths.append((str(local_path(self.repo, rel, self.env)), '<source>'))
            verifier = json.loads((self.local / 'verifier/config.json').read_text())
            for field in ('community_checkouts', 'sibling_checkouts'):
                for source in (verifier.get(field) or {}).values():
                    paths.append((str(source), '<source>'))
        except (Stop, OSError, ValueError):
            pass
        if self.env.get('SR_LOCAL_DIR'):
            shared = Path(self.env['SR_LOCAL_DIR']).expanduser()
            if not shared.is_absolute():
                shared = self.repo / shared
            paths[0:0] = [(str(shared.resolve()), '<local>'), (str(shared), '<local>')]
        for path, mark in sorted(paths, key=lambda item: len(item[0]), reverse=True):
            if path and len(path) > 1:
                variants = {path}
                if self.windows:
                    variants.update((path.replace('/', '\\'), path.replace('\\', '/')))
                variants.update(json.dumps(p)[1:-1] for p in tuple(variants))
                for variant in sorted(variants, key=len, reverse=True):
                    text = re.sub(re.escape(variant), lambda _m: mark, text,
                                  flags=re.I if self.windows or self.platform == 'darwin' else 0)
        return text

    def say(self, line):
        line = self.scrub(line)
        self.log.append(line)
        if not self.as_json:
            print(line, flush=True)

    def ask(self, question, flag):
        """Yes/no from a person; never asks without a terminal (exit 7 naming the flag instead)."""
        if self.assume_yes:
            return True
        if not self.interactive:
            raise Stop(CONSENT, f'{question} (no terminal to ask on)', f'rerun with {flag} once a person has agreed')
        answer = input(self.scrub(f'{question} [y/N] ')).strip().lower()
        return answer in ('y', 'yes')

    def github(self):
        if self._github is None:
            self._github = GitHub(self)
        return self._github


def config_path(ctx):
    return ctx.private / 'config.json'


def load_config(ctx):
    try:
        return json.loads(config_path(ctx).read_text())
    except (OSError, ValueError):
        pass
    # A worktree with a .local of its own but no config reads the main checkout's.
    for base in main_local_fallback(ctx):
        try:
            return json.loads((base / 'contrib' / 'config.json').read_text())
        except (OSError, ValueError):
            continue
    return {}


def main_local_fallback(ctx):
    """[main checkout's .local] for a linked worktree without SR_LOCAL_DIR, else []."""
    if ctx.env.get('SR_LOCAL_DIR') or ctx._private is not None:
        return []
    main = main_checkout_local(ctx.repo)
    return [main] if main is not None else []


def save_config(ctx, **changes):
    cfg = load_config(ctx)
    cfg.update(changes)
    config_path(ctx).parent.mkdir(parents=True, exist_ok=True)
    config_path(ctx).write_text(json.dumps(cfg, indent=2, sort_keys=True) + '\n')
    return cfg


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def target_manifest(repo):
    return json.loads((Path(repo) / 'builds/target.json').read_text())


def parse_rva(text):
    if isinstance(text, int):
        return text
    m = re.fullmatch(r'(?:0x)?([0-9a-fA-F]+)', str(text).strip())
    if not m:
        raise Stop(USAGE, f'not an RVA: {text!r} (write it as 0x<hex>)')
    return int(m.group(1), 16)


def git(ctx, *args, check=True, cwd=None):
    proc = ctx.run(['git', *args], cwd=cwd or ctx.repo, capture_output=True, text=True)
    if check and proc.returncode != 0:
        raise Stop(USAGE, f'git {" ".join(args)} failed: {proc.stderr.strip()[:300]}')
    return proc.stdout.strip()


PATHS_PER_CALL = 100  # keeps one command line well under the 32,767 characters Windows allows (#3313)


def git_with_paths(ctx, paths, *args):
    """git add or git commit limited to `paths`, passed on stdin so that a bulk unit list has no length limit."""
    proc = ctx.run(['git', *args, '--pathspec-from-file=-', '--pathspec-file-nul'], cwd=ctx.repo,
                   input='\0'.join(paths), capture_output=True, text=True, encoding='utf-8')
    if proc.returncode != 0:
        raise Stop(USAGE, f'git {args[0]} of {len(paths)} files failed: {proc.stderr.strip()[:300]}')
    return proc.stdout.strip()


def uncommitted(ctx, paths):
    """Whether any of `paths` has uncommitted changes. git status has no --pathspec-from-file, so ask in parts."""
    return any(git(ctx, 'status', '--porcelain', '--untracked-files=all', '--', *paths[start:start + PATHS_PER_CALL])
               for start in range(0, len(paths), PATHS_PER_CALL))


# ------------------------------------------------------------------ inventory

def inventory(repo):
    return progress_io.load(Path(repo) / 'data/progress.json')


def find_function(data, rva):
    for fn in data['functions']:
        if fn['rva'] == rva:
            return fn
    return None


def function_table_rows(ctx, only=None):
    """The private function table by RVA when this machine has one (SR_FUNCTION_TABLE or the analysis export).

    `only` limits it to those RVAs, which is much cheaper to read.
    """
    import claimable
    path = ctx.env.get('SR_FUNCTION_TABLE') or str(Path(ctx.repo) / '.local/analysis/functions.jsonl')
    return claimable.load_table(path, only)


def resolve_function(ctx, data, rva):
    """The inventory entry, else an entry for a published function the inventory does not hold, else None.

    A published function is claimable without bulk mapping: record.py adds its entry when it is accepted.
    """
    import claimable
    fn = find_function(data, rva)
    if fn is not None:
        return fn
    sizes = claimable.published_sizes(ctx.repo)
    if rva not in sizes:
        return None
    return claimable.resolve_many(ctx.repo, data['target_build_id'], [rva],
                                  function_table_rows(ctx, {rva}), sizes=sizes).get(rva)


def community_label(name_source):
    """The COMMUNITY(...) label an inventory entry's name source supports, and its licence word."""
    text = name_source or ''
    for repo, (_path, rev, licence) in COMMUNITY_SOURCES.items():
        if repo in text:
            return f'COMMUNITY({repo}@{rev[:7]}, {licence})', licence
    return None, None


def pdb_names(ctx):
    """The optional CrashLogger PDB name lookup (docs/contributing-agent.md), or None when absent."""
    return crashlogger_pdb.open_names(ctx.repo, ctx.env, ctx.private / 'crashlogger_publics.json')


def area_for(cls, repo=None):
    """The area the class belongs in by tools/unit_paths.py, or None when no rule covers it."""
    import unit_paths
    return unit_paths.unit_dir(cls, repo or Path(__file__).resolve().parent.parent)


def unit_index(repo):
    """{class: area} for every existing reconstruction/<area>/<class>.cpp, one directory walk.
    The first path in sorted order wins, as a per-class search would pick it."""
    base = Path(repo) / 'reconstruction'
    found = {}
    for path in sorted(base.rglob('*.cpp')):
        found.setdefault(path.stem, path.parent.relative_to(base).as_posix())
    return found


def unit_files(repo, cls, area=None, index=None):
    """(area, .h, .cpp) repository paths of the class's unit, existing or proposed.

    `index` is a unit_index(repo) for callers resolving many classes."""
    found = unit_index(repo) if index is None else index
    if cls in found:
        a = found[cls]
        return a, f'reconstruction/{a}/{cls}.h', f'reconstruction/{a}/{cls}.cpp'
    area = area or area_for(cls, repo)
    if area is None:
        return None, None, None
    return area, f'reconstruction/{area}/{cls}.h', f'reconstruction/{area}/{cls}.cpp'


def candidates(repo, data, claimed=(), max_size=None, readiness_facts=None, published=False, class_filter=None,
               ready=None, symbol_map=None, hubs=None):
    """Unclaimed targets ordered by callee readiness, binding cautions, unlock rank (the ready queue's
    functions that unblock the most callers per byte first), size band, existing layout,
    advisory declaration readiness, blocked callers, size and RVA.

    The ready queue's hubs (`hubs`, not ready but unblocking many callers per byte) come after the
    unlock-ranked ready functions and before the other ready ones, in hub rank order; `hub_missing`
    says how many of a hub's callees still need stand-in declarations.

    With `published`, functions of the target-hash list that have no inventory entry are included when
    their offered row names a class; they are made `mapped` when recorded (tools/claimable.py).
    """
    import claimable
    from contrib_readiness import binding_caution, readiness
    out, headers, layouts = [], {}, {}
    mapped = {}
    if symbol_map:
        for name, entry in symbol_map['symbols'].items():
            if 'rva' in entry:
                mapped.setdefault(entry['rva'], set()).add(name)
    folds = [set(group) for group in (symbol_map or {}).get('folds', [])]
    ready, hubs = ready or {}, hubs or {}
    units = unit_index(repo)
    pool = list(data['functions'])
    if published:
        held = {f['rva'] for f in pool}
        sizes = claimable.published_sizes(repo)
        pool += [claimable.entry(data['target_build_id'], rva, sizes[rva], cls)
                 for rva, cls in sorted(claimable.offered_classes(repo).items()) if rva in sizes and rva not in held]
    for fn in pool:
        if fn['status'] != 'mapped' or fn['rva'] in claimed:
            continue
        if max_size and fn['size'] > max_size:
            continue
        m = PLAIN_NAME.fullmatch(fn.get('name') or '')
        cls, method = m.groups() if m else ('', '')
        if class_filter is not None and not class_filter.search(cls):
            continue
        if cls not in layouts:
            layouts[cls] = unit_files(repo, cls, index=units) if cls else (None, None, None)
        area, header, cpp = layouts[cls]
        has_unit = bool(cpp and (Path(repo) / cpp).is_file())
        if header not in headers:
            path = Path(repo) / header if header else None
            headers[header] = path.read_text() if path and path.is_file() else ''
        bindings = mapped.get(fn['rva'])
        caution = binding_caution(fn.get('name'), bindings, folds) if bindings else None
        rank, reason, cautions = readiness(fn, cls, method, headers[header],
                                          (readiness_facts or {}).get(fn['rva']), caution)
        callee_ready = fn['rva'] in ready and not caution
        unlock_rank = (ready.get(fn['rva']) or {}).get('unlock_rank')
        hub = None if callee_ready else hubs.get(fn['rva'])
        tier = 0 if callee_ready and unlock_rank else 1 if hub and not caution else 2 if callee_ready else 3
        out.append({'rva': f'0x{fn["rva"]:x}', 'size': fn['size'], 'name': fn.get('name'),
                    'name_origin': fn.get('name_origin'), 'unit': cpp, 'unit_exists': has_unit,
                    'startable': bool(m and area), 'readiness_rank': rank, 'reason': reason,
                    'cautions': cautions, 'in_inventory': fn.get('owner') != 'claim-time',
                    'size_band': claimable.band(fn['size']), 'has_layout': bool(headers[header]),
                    'callee_ready': callee_ready, 'hub_missing': len(hub.get('missing') or []) if hub else None,
                    '_key': (not m or area is None, tier, bool(caution),
                             unlock_rank or (hub or {}).get('hub_rank') or float('inf'),
                             claimable.band(fn['size']), not headers[header], rank,
                             -ready.get(fn['rva'], {}).get('blocks', 0), fn['size'], fn['rva'])})
    out.sort(key=lambda c: c.pop('_key'))
    return out


# ------------------------------------------------------------------ the game executable

def pe_version(path):
    """FileVersion from the VS_FIXEDFILEINFO block of a PE file, or None."""
    try:
        blob = Path(path).read_bytes()
    except OSError:
        return None
    i = blob.find(b'\xbd\x04\xef\xfe')
    if i < 0 or i + 16 > len(blob):
        return None
    ms, ls = struct.unpack_from('<II', blob, i + 8)
    return f'{ms >> 16}.{ms & 0xffff}.{ls >> 16}.{ls & 0xffff}'


def steam_libraries(ctx, exists=os.path.isdir, read=None):
    """Steam library folders this machine has, from the usual Steam roots and libraryfolders.vdf."""
    home = ctx.env.get('USERPROFILE' if ctx.windows else 'HOME') or str(Path.home())
    if ctx.windows:
        P = PureWindowsPath
        roots = [P(ctx.env.get('ProgramFiles(x86)', r'C:\Program Files (x86)')) / 'Steam',
                 P(ctx.env.get('ProgramFiles', r'C:\Program Files')) / 'Steam']
    else:
        P = PurePosixPath
        roots = [P(home) / '.steam/steam', P(home) / '.local/share/Steam',
                 P(home) / '.var/app/com.valvesoftware.Steam/.local/share/Steam',
                 P(home) / 'Library/Application Support/Steam', P(home) / 'Steam']
    read = read or (lambda p: Path(p).read_text(errors='replace'))
    libs = []
    for root in roots:
        if not exists(str(root)):
            continue
        libs.append(root)
        vdf = root / 'steamapps' / 'libraryfolders.vdf'
        try:
            text = read(str(vdf))
        except OSError:
            continue
        for m in re.finditer(r'"path"\s+"((?:[^"\\]|\\.)*)"', text):
            libs.append(P(m.group(1).replace('\\\\', '\\')))
    return list(dict.fromkeys(libs))


def exe_candidates(ctx, exists=os.path.isfile, dir_exists=os.path.isdir, read=None):
    found = []
    for lib in steam_libraries(ctx, dir_exists, read):
        p = lib / 'steamapps' / 'common' / 'Skyrim Special Edition' / 'SkyrimSE.exe'
        if exists(str(p)):
            found.append(str(p))
    # The SteamCMD route installs into .local/contrib/game; its depot-only variant writes under
    # SteamCMD's own steamapps/content folder.
    own = [ctx.private / 'game' / 'SkyrimSE.exe']
    own += [base / 'contrib' / 'game' / 'SkyrimSE.exe' for base in main_local_fallback(ctx)]
    own += [d / 'steamapps' / 'content' / f'app_{STEAM_APP_ID}' / f'depot_{STEAM_EXE_DEPOT}' / 'SkyrimSE.exe'
            for d in steamcmd_dirs(ctx)]
    for p in own:
        if exists(str(p)):
            found.append(str(p))
    return list(dict.fromkeys(found))


def inspect_exe(path, target):
    p = Path(path)
    if not p.is_file():
        return {'status': 'missing', 'path': str(path)}
    digest = sha256_file(p)
    return {'status': 'ok' if digest == target['image_sha256'] else 'wrong-build', 'path': str(p),
            'sha256': digest, 'version': pe_version(p)}


def wrong_build_message(info, target, redact=False):
    observed = ('does not match' if redact else
                f'is version {info.get("version") or "unknown"} (SHA-256 {info["sha256"][:16]}...), not')
    return (f'{info["path"]} {observed} '
            f'the pinned target {target["version"]} from {target["store"]} '
            f'(SHA-256 {target["image_sha256"][:16]}...). The comparator needs exactly that file; '
            'see docs/contributing-agent.md, "The game executable".')


def steamcmd_route(ctx):
    """The official SteamCMD steps for the contributor's own account; credentials are typed into
    SteamCMD by the contributor and never pass through this tool."""
    where = ctx.private / 'game'
    return ['steamcmd   (then type these at its Steam> prompt; it asks for your password itself)',
            '@sSteamCmdForcePlatformType windows',
            f'force_install_dir "{where}"',
            'login <your-steam-login>',
            f'app_update {STEAM_APP_ID} validate      (whole game, about 13 GB; the route the maintainer used)',
            f'  or: download_depot {STEAM_APP_ID} {STEAM_EXE_DEPOT} {STEAM_EXE_MANIFEST}      (only the executable, '
            'about 38 MB; not yet tried by the project; SteamCMD prints the folder it wrote)',
            'quit',
            f'then: {ctx.cli} setup      (it looks in both places; or pass --exe "<path to SkyrimSE.exe>")']


def steamcmd_dirs(ctx):
    """Where SteamCMD keeps its own files on this platform (its depot downloads land beneath)."""
    home = Path(ctx.env.get('USERPROFILE' if ctx.windows else 'HOME') or str(Path.home()))
    if ctx.windows:
        return [Path(r'C:\steamcmd')]
    return [home / 'Library/Application Support/Steam', home / '.steam/steamcmd', home / '.steam/steam',
            home / '.local/share/Steam', home / 'Steam', Path('/usr/games/steamcmd')]


def resolve_exe(ctx, target, given=None):
    """(info, how) for the configured or discovered executable; info None when nothing is found."""
    cfg = load_config(ctx)
    for how, path in (('--exe', given), ('SR_SKYRIM_EXE', ctx.env.get('SR_SKYRIM_EXE')), ('config', cfg.get('exe'))):
        if path:
            ctx.remember_path(path, '<exe>')
            return inspect_exe(path, target), how
    paths = exe_candidates(ctx)
    for path in paths:
        ctx.remember_path(path, '<exe>')
    infos = [inspect_exe(p, target) for p in paths]
    good = [i for i in infos if i['status'] == 'ok']
    if good:
        return good[0], 'found in a Steam library'
    if infos:
        return infos[0], 'found in a Steam library'
    return None, None


def require_exe(ctx, target):
    info, _how = resolve_exe(ctx, target)
    if info is None or info['status'] == 'missing':
        raise Stop(MISSING, 'SkyrimSE.exe not configured or not found', f'{ctx.cli} setup --exe "<path to SkyrimSE.exe>"')
    if info['status'] != 'ok':
        raise Stop(MISSING, wrong_build_message(info, target, ctx.redact), f'{ctx.cli} doctor')
    return info


# ------------------------------------------------------------------ toolchain

def recipe_constants(repo):
    """Pins of the verifier toolchain recipe, read through the shared accessor so the contributor
    path cannot drift from the recipe the project's verifiers use."""
    import recipe_pins
    try:
        return recipe_pins.read_pins(repo)
    except recipe_pins.MissingPin as exc:
        raise Stop(USAGE, str(exc))


def pinned_hashes(repo, recipe=None):
    folder = Path(repo) / 'tools/verifier'
    pin_file = folder / 'pinned.sha256'
    if recipe:
        try:
            compiler = json.loads((Path(repo) / recipe).read_text())['compiler']
            digest = compiler['binary_sha256']
            version = re.match(r'\d+\.\d+\.\d+\b', compiler.get('version', ''))
        except (OSError, ValueError, KeyError, TypeError) as exc:
            raise Stop(UNIT, f'invalid compiler pin in {recipe}') from exc
        if version and (alternate := folder / 'pinned' / (version[0] + '.sha256')).is_file():
            pin_file = alternate
    out = {}
    for line in pin_file.read_text().splitlines():
        parts = line.split()
        if len(parts) == 2:
            out[parts[1]] = parts[0]
    if recipe and out.get('cl.exe') != digest:
        raise Stop(UNIT, f'no matching toolchain pins for {recipe}')
    return out


def toolchain_dirs(ctx, kind):
    """Places a toolchain may live, in order: this checkout's private store (`contrib/<kind>`), the
    shared store every checkout of the clone reuses (`ctx.shared`), then `contrib/<kind>` and
    `toolchains/<kind>*` under this `.local` and the main checkout's, whose own ignored `.local`
    a linked worktree lacks."""
    bases = []
    try:
        bases.append(ctx.local)
    except Stop:
        pass
    for extra in (ctx.shared_local, main_checkout_local(ctx.repo)):
        if extra is not None and extra not in bases:
            bases.append(extra)
    out = [ctx.private / kind, ctx.shared / kind]
    for base in bases:
        for cand in [base / 'contrib' / kind, *sorted((base / 'toolchains').glob(kind + '*'))]:
            if cand not in out:
                out.append(cand)
    return list(dict.fromkeys(out))


def explicit_msvc(ctx):
    return ctx.env.get('SR_MSVC') or load_config(ctx).get('msvc')


def toolchain_candidates(ctx):
    explicit = explicit_msvc(ctx)
    return [Path(explicit)] if explicit else toolchain_dirs(ctx, 'msvc')


def toolchain_root(ctx):
    """The first candidate holding a compiler; else where one would be installed (the shared store)."""
    candidates = toolchain_candidates(ctx)
    for cand in candidates:
        if toolchain_bins(cand):
            return cand
    return candidates[0] if explicit_msvc(ctx) else ctx.shared / 'msvc'


def toolchain_bins(root):
    return sorted(Path(root).glob('VC/Tools/MSVC/*/bin/Hostx64/x64'))


def sdk_include_dirs(ctx, root, sdk_version):
    """Windows SDK include directories for a native compile (the msvc-wine wrapper sets its own)."""
    bases = [Path(root) / 'Windows Kits' / '10' / 'Include',
             Path(ctx.env.get('ProgramFiles(x86)', r'C:\Program Files (x86)')) / 'Windows Kits' / '10' / 'Include']
    for base in bases:
        versions = sorted(p for p in base.glob('10.*') if p.is_dir()) if base.is_dir() else []
        pick = [p for p in versions if p.name.startswith(sdk_version)] or versions[-1:]
        if pick:
            return base.parent.parent.parent, [pick[0] / d for d in ('ucrt', 'shared', 'um', 'winrt')]
    return None, []


def check_toolchain(ctx, repo=None, recipe=None):
    """State of the compiler: 'override' (a test stand-in), 'ok', 'missing', 'mismatch' or 'no-wrapper'."""
    override = ctx.env.get('SR_CONTRIB_COMPILER')
    if override:
        return {'status': 'override', 'command': json.loads(override) if override.startswith('[') else [override],
                'pinned': False}
    candidates = toolchain_candidates(ctx)
    fallback = {'status': 'missing', 'root': str(candidates[0]), 'pinned': False}
    if recipe:
        # A recipe may name a compiler other than the default one (tools/verifier/toolsets.py); that
        # toolchain sits beside the default in an installed-toolchain directory, so search those too.
        candidates = candidates + [c for c in toolchain_dirs(ctx, 'msvc') if c not in candidates]
    pins = None
    for root in candidates:
        ctx.remember_path(root, '<msvc>')
        for bin_dir in reversed(toolchain_bins(root)):
            if pins is None:
                pins = pinned_hashes(repo or ctx.repo, recipe)
            bad = [name for name, digest in pins.items()
                   if not (bin_dir / name).is_file() or sha256_file(bin_dir / name) != digest]
            status = ('mismatch' if bad else 'no-wrapper'
                      if not ctx.windows and not (root / 'bin/x64/cl').is_file() else 'ok')
            info = dict(root=str(root), bin=str(bin_dir), pinned=not bad, status=status,
                        flavour='native' if ctx.windows else 'wine')
            if bad:
                info['differing'] = bad
            if status == 'ok':
                return info
            if fallback['status'] == 'missing' or (not bad and not fallback['pinned']):
                fallback = info
    return fallback


# ------------------------------------------------------------------ compiling a unit

def classify_windows(opened, repo, tool_roots):
    """Split /showIncludes paths of a native Windows compile into repository files (exact spelling,
    POSIX form), a toolchain count and anything else."""
    def norm(p):
        drive, tail = ntpath.splitdrive(str(p).replace('/', '\\'))
        path = drive + '\\'
        for part in tail.split('\\'):
            if part:
                path = ntpath.realpath(ntpath.join(path, part))
        return path
    repo_n = norm(repo)
    roots = [norm(r).lower().rstrip('\\') + '\\' for r in tool_roots if r]
    files, outside, tools = set(), [], 0
    for raw in opened:
        path = raw.replace('/', '\\')
        drive, tail = ntpath.splitdrive(path)
        if drive and not tail.startswith('\\'):
            outside.append(raw)
            continue
        p = norm(ntpath.join(repo_n, path))
        low = p.lower()
        if any(low.startswith(r) for r in roots):
            tools += 1
        elif low.startswith(repo_n.lower().rstrip('\\') + '\\') and '\\..' not in low:
            files.add(p[len(repo_n.rstrip('\\')) + 1:].replace('\\', '/'))
        else:
            outside.append(raw)
    return sorted(files), tools, outside


def compile_unit(ctx, root, compiled, recipe_rel, out_dir, tool):
    """Compile one unit with the recipe's flags and the build-path checks of the verifier
    (tools/verifier/unit_build.py): cleared environment, /showIncludes equal to the closure."""
    import unit_build
    from object_shape import object_problem
    from check_source_digest import fresh_closure as include_closure
    from source_digest import recipe_flag_problem
    # The compiler reports opened files from the real working directory, so compare against that.
    from digest_v2 import tu_digest
    # The compiler reports opened files from the real working directory, so compare against that.
    root, out_dir = Path(root).resolve(), Path(out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    try:
        closure = include_closure(root, compiled)
    except (ValueError, OSError) as exc:
        raise Stop(UNIT, f'translation unit: {exc}', 'fix the include named above; docs/drafter-card.md, "Source rules"')
    recipe_bytes = (root / recipe_rel).read_bytes()
    recipe = json.loads(recipe_bytes)
    problem = recipe_flag_problem(recipe.get('flags'))
    if problem:
        raise Stop(UNIT, f'recipe flags: {problem}')
    env = unit_build.clean_env(ctx.env)
    env.update(VSLANG='1033', WINEDEBUG='-all')  # English /showIncludes notes; quiet Wine
    if not ctx.windows:
        wine_env.noninteractive(env)
    obj = out_dir / 'candidate.obj'
    if obj.exists():
        obj.unlink()
    status = tool['status']
    if status == 'override':
        cmd, roots, flavour = list(tool['command']), [], 'override'
    elif status != 'ok':
        lacking = status in ('missing', 'mismatch') and second_toolchain_missing(ctx, root, recipe_rel)
        raise lacking or Stop(MISSING, f'compiler toolchain is {status}', f'{ctx.cli} setup')
    elif tool['flavour'] == 'wine':
        msvc = Path(tool['root'])
        wine_env.harden_wrapper(msvc)
        ensure_wine_prefix(ctx, env)
        wrapper = unit_build.wrapper_settings(msvc, env)
        if not same_file(wrapper['BINDIR'], tool['bin']):
            second = SECOND_TOOLCHAINS.get(recipe_toolset(root, recipe_rel))
            raise Stop(MISSING, 'the compiler wrapper selects a different toolset from the recipe pin',
                       f'{ctx.cli} setup --toolchain {second["alias"]} --accept-vs2015-license   '
                       '(reinstalls it; a person accepts the licence first)' if second else f'{ctx.cli} doctor')
        problem = unit_build.include_problem(wrapper['INCLUDE'], wrapper['BASE'])
        if problem:
            raise Stop(UNIT, problem)
        cmd, roots, flavour = [str(msvc / 'bin/x64/cl')], [wrapper['BASE'][2:].replace('\\', '/')], 'wine'
    else:
        sdk_root, includes = sdk_include_dirs(ctx, tool['root'], recipe_constants(ctx.repo)['SDK_VERSION'])
        vc_include = Path(tool['bin']).parents[2] / 'include'
        env['INCLUDE'] = ';'.join(str(p) for p in [vc_include, *includes])
        sdk_version = includes[0].parent.name if includes else recipe_constants(ctx.repo)['SDK_VERSION']
        env['LIB'] = ';'.join(str(p) for p in (Path(tool['bin']).parents[2] / 'lib/x64',
            (includes[0].parents[2] if includes else Path(tool['root']) / 'Windows Kits/10') / 'Lib' / sdk_version / 'ucrt/x64',
            (includes[0].parents[2] if includes else Path(tool['root']) / 'Windows Kits/10') / 'Lib' / sdk_version / 'um/x64'))
        cmd, roots, flavour = [str(Path(tool['bin']) / 'cl.exe')], [tool['root'], sdk_root], 'native'
    cmd = cmd + recipe['flags'] + [unit_build.SHOW_INCLUDES, f'/Fo{obj}', compiled]
    try:
        proc = ctx.run(cmd, cwd=root, env=env, capture_output=True, text=True, errors='replace',
                       timeout=COMPILE_TIMEOUT)
    except subprocess.TimeoutExpired:
        raise Stop(COMPILE, f'compile took longer than {COMPILE_TIMEOUT} s and was stopped')
    except OSError as exc:
        raise Stop(MISSING, f'cannot run the compiler: {exc}', f'{ctx.cli} doctor')
    opened, rest = unit_build.parse_show_includes(proc.stdout)
    (out_dir / 'compile.log').write_text(ctx.scrub('\n'.join(rest) + '\n' + (proc.stderr or '')))
    if proc.returncode != 0 or not obj.is_file():
        errors = [line.strip() for line in rest if re.search(r'\berror [A-Z]+\d+', line)][:8]
        raise Stop(COMPILE, 'compile failed', 'fix the errors and run compare again',
                   errors=errors, log=str(out_dir / 'compile.log'))
    problem = object_problem(obj.read_bytes())
    if problem:
        obj.unlink()
        raise Stop(COMPILE, f'the compiled object has {problem}',
                   'write the code without section attributes, pragmas or linker settings, and without headers that '
                   'add libraries; if it has none, open an issue',
                   object_problem=problem)
    if flavour == 'native' or (flavour == 'override' and ctx.windows):
        repo_files, tool_count, outside = classify_windows(opened, root, roots)
    else:
        repo_files, tool_count, outside = unit_build.classify_includes(opened, root, Path(roots[0]) if roots
                                                                       else Path('/nonexistent-toolchain'))
    if outside and ctx.platform == 'darwin':
        outside = fold_case_includes(outside, root, closure, repo_files)
    if outside:
        raise Stop(UNIT, f'{len(outside)} included file(s) outside the repository and the toolchain: '
                   + ', '.join(outside[:3]), 'include only reconstruction/ headers and the toolchain\'s own',
                   outside=outside[:20])
    diff = unit_build.closure_difference(repo_files, compiled, closure)
    if diff:
        raise Stop(UNIT, diff, 'move or remove the include named above')
    digest = tu_digest(root, closure)
    recipe_sha = hashlib.sha256(recipe_bytes).hexdigest()
    record = {'build_record_schema': 1, 'source_revision': digest, 'source_path': compiled,
              'recipe_sha256': recipe_sha, 'object_sha256': sha256_file(obj),
              'environment': {'cleared': list(unit_build.CLEARED_ENV), 'added_flags': [unit_build.SHOW_INCLUDES],
                              'compiler': flavour, 'toolchain_files': tool_count}}
    (out_dir / 'build-record.json').write_text(json.dumps(record, indent=2) + '\n')
    return {'object': obj, 'closure': closure, 'digest': digest, 'recipe_sha256': recipe_sha,
            'build_record': out_dir / 'build-record.json', 'compiler': flavour}


def fold_case_includes(outside, root, closure, repo_files):
    """Entries of `outside` that are closure files spelled in another case, moved into repo_files.

    macOS volumes are usually case-insensitive and Wine there may report an opened header in lower
    case. Only an exact case-insensitive match to a file of the derived closure is accepted, and
    only when the reported path opens that very file (same device and inode), so a file outside the
    repository, or a different file whose name merely folds to a closure name, still fails."""
    base = str(root).replace('\\', '/')
    if len(base) > 2 and base[1] == ':':
        base = base[2:]
    prefix = base.rstrip('/').lower() + '/'
    by_lower = {c.lower(): c for c in closure}
    rest = []
    for raw in outside:
        path = raw.replace('\\', '/')
        if len(path) > 2 and path[1] == ':':
            path = path[2:]
        # A relative include prints as `<dir>/../<other>/X.h`; fold the dots before looking it up, then
        # let the file system confirm that the original spelling opens that very file.
        folded = posixpath.normpath(path)
        hit = by_lower.get(folded.lower()[len(prefix):]) if folded.lower().startswith(prefix) else None
        if hit and same_file(path, os.path.join(str(root), hit)):
            if hit not in repo_files:
                repo_files.append(hit)
        else:
            rest.append(raw)
    repo_files.sort()
    return rest


def same_file(a, b):
    """True when both paths open one existing file; a missing or unreadable path is not a match."""
    try:
        return os.path.samefile(a, b)
    except OSError:
        return False


# ------------------------------------------------------------------ the local pack

def public_names(repo, data):
    """{rva: [names]} from the public symbol map and the inventory, for reading a listing."""
    from bind import fallback_qualified
    names = {}
    target = target_manifest(repo)
    smap = Path(repo) / 'reports' / target['build_id'] / 'symbol-map.json'
    if smap.is_file():
        for name, entry in json.loads(smap.read_text()).get('symbols', {}).items():
            if isinstance(entry, dict) and isinstance(entry.get('rva'), int):
                names.setdefault(entry['rva'], []).append(fallback_qualified(name) or name)
    for fn in data['functions']:
        if fn.get('name'):
            names.setdefault(fn['rva'], []).insert(0, fn['name'])
    return {k: list(dict.fromkeys(v)) for k, v in names.items()}


def add_funclet_references(image_bytes, rva, refs, names, img=None):
    """Add the call/jump targets of the function's EH funclets to `refs`; a note on failure, else None.

    An unwind funclet that jumps to an out-of-line destructor (a scope guard, a local visitor) is
    outside the function's own range, so without this the reference table never lists that target
    and no bind hint can name it. Rows carry `in_funclet` and the offset from the function start.
    """
    try:
        import export_pack
        img = img or export_pack.ImageFacts(blob=image_bytes)
        entry = img.pdata_at.get(rva)
        if entry is None:
            return None
        end, parts, _split = export_pack.function_extent(img, rva, entry[0])
        own = [(rva, entry[0], entry[1])] + parts
        funclets = sorted((export_pack.eh_facts(img, {'by_rva': {}}, [], rva, own)).get('funclets', {}).items())
        for row in export_pack.funclet_branch_refs(img, rva, funclets):
            ref = refs.get(row['target'])
            if ref is None:
                ref = refs[row['target']] = {'target_rva': row['target'], 'kind': 'call-or-jump', 'at': [],
                                             'in_funclet': True,
                                             'community_names': [{'name': n, 'kind': 'name'}
                                                                 for n in names.get(row['target'], [])]}
            ref['at'].append(row['offset'] + row['operand_offset'])
    except Exception as exc:  # a reading aid: the pack is still usable without the funclet rows
        return f'funclet references not added: {type(exc).__name__}'
    return None


def decode_pack(image, rva, size, names, *, facts=None):
    """The code, instructions, references and decode note shared by local packs and the bot's missing functions."""
    from bind import switch_table_offset
    import x64
    _sec, code = image.read(rva, size, 'function')
    rows, refs, note = [], {}, None
    try:
        insns = x64.decode_range(code, 0, size, rva)
    except x64.DecodeError as exc:
        insns, note = [], f'instruction decoding stopped: {exc}'
        decoded, stopped = {}, 0
        try:
            while True:
                decoded[stopped] = x64.decode(code, stopped, rva + stopped, size)
                stopped += decoded[stopped].length
        except x64.DecodeError:
            pass
        table = switch_table_offset(code, rva, image.image_base)
        if table == stopped or table in decoded:  # never inside an instruction
            insns = [(off, ins) for off, ins in decoded.items() if off < table]
            note = f'instructions end at the switch table at +0x{table:x}'
    for off, ins in insns:
        field, target, kind = None, None, None
        if ins.rel is not None and not (rva <= ins.target < rva + size):
            field, target, kind = ins.rel, ins.target, 'call-or-jump'
        elif ins.rip is not None:
            field, target, kind = (ins.rip, 4), ins.rip_target, 'data-or-code'
        rows.append({'offset': off, 'length': ins.length, 'field': field, 'target': target})
        if target is not None:
            r = refs.setdefault(target, {'target_rva': target, 'kind': kind, 'at': [],
                                         'community_names': [{'name': n, 'kind': 'name'} for n in names.get(target, [])]})
            r['at'].append(off + field[0])
    note = add_funclet_references(image.blob, rva, refs, names, facts) or note
    return code, rows, list(refs.values()), note


def build_pack(image_bytes, rva, size, identity, names):
    """Pack of one function from the image: its bytes, instruction boundaries and the targets of its
    calls, jumps and rip-relative references with any public name. Private (game-derived)."""
    from pecoff import PeImage
    image = PeImage(image_bytes)
    code, rows, refs, note = decode_pack(image, rva, size, names)
    pdata = [e for e in image.runtime_functions() if rva <= e[0] < rva + size]
    pack = {'pack_schema': 1, 'source': 'local-exe', 'identity': dict(identity, name_how=None),
            'bytes_hex': code.hex(), 'instructions': rows, 'references': refs,
            'unwind_entries': len(pdata), 'note': note}
    life = object_lifetimes(image_bytes, rva)
    if life:
        pack['object_lifetimes'] = life
    return pack


def object_lifetimes(image_bytes, rva):
    """The unwind-map states of the function and the destructor each state's funclet calls, or None.

    bind reads this table to place an unwind funclet's calls by position; without it a destructor that
    only the cleanup path calls stays unbound and the compare reports an unresolved symbol, which a pack
    from the analysis (the bot's) never does. The image alone is enough: each funclet's own calls name the
    destructor.
    """
    try:
        import export_pack
        return export_pack.lifetime_outline(export_pack.ImageFacts(blob=image_bytes), rva)[1]
    except Exception:  # a reading aid: the pack is still usable without the table
        return None


def upgrade_pack_lifetimes(exe, task):
    """Add the lifetime table to a task's local packs written before it existed; the paths that changed."""
    changed = []
    blob = None
    for fn in task.get('functions', []):
        path = Path(fn.get('pack') or '') / 'pack.json'
        if not fn.get('pack') or not path.is_file():
            continue
        try:
            pack = json.loads(path.read_text())
        except ValueError:
            continue
        if pack.get('source') != 'local-exe' or 'object_lifetimes' in pack:
            continue
        blob = blob or Path(exe).read_bytes()
        life = object_lifetimes(blob, parse_rva(fn['rva']))
        pack['object_lifetimes'] = life
        path.write_text(json.dumps(pack, indent=1) + '\n')
        changed.append(str(path))
    return changed


def pack_listing(pack):
    """A readable byte listing: offset, bytes (relocated fields as ..) and reference targets."""
    code = bytes.fromhex(pack['bytes_hex'])
    lines = [f'# {pack["identity"].get("community_name")} RVA 0x{pack["identity"]["rva"]:x} '
             f'{pack["identity"]["size"]} bytes; private, never paste or upload']
    for row in pack['instructions']:
        raw = code[row['offset']:row['offset'] + row['length']]
        cells = [f'{b:02x}' for b in raw]
        if row['field']:
            for i in range(row['field'][0], row['field'][0] + row['field'][1]):
                cells[i] = '..'
        text = f'  +0x{row["offset"]:03x}  {" ".join(cells):<45}'
        if row['target'] is not None:
            ref = next(r for r in pack['references'] if r['target_rva'] == row['target'])
            names = ', '.join(c['name'] for c in ref['community_names'][:2]) or 'no public name'
            text += f' -> 0x{row["target"]:x} {names}'
        lines.append(text.rstrip())
    for ref in pack['references']:
        if ref.get('in_funclet'):
            names = ', '.join(c['name'] for c in ref['community_names'][:2]) or 'no public name'
            where = ', '.join(f'+0x{at:x}' for at in ref['at'])
            lines.append(f'# EH funclet call/jump at {where} -> 0x{ref["target_rva"]:x} {names}')
    if pack.get('note'):
        lines.append(f'# {pack["note"]}')
    return '\n'.join(lines) + '\n'


def find_objdump(ctx):
    for name in (ctx.env.get('SR_OBJDUMP'), 'llvm-objdump', '/opt/homebrew/opt/llvm/bin/llvm-objdump',
                 '/usr/local/opt/llvm/bin/llvm-objdump', r'C:\Program Files\LLVM\bin\llvm-objdump.exe'):
        if name and (path := ctx.which(name) or (name if os.path.isfile(name) else None)):
            if path != 'llvm-objdump':
                ctx.remember_path(path, '<llvm-objdump>')
            return path
    return None


def write_pack(ctx, exe, fn, names, decompile=True):
    rva, size = fn['rva'], fn['size']
    dest = ctx.private / 'packs' / fn['build_id'] / f'0x{rva:x}'
    dest.mkdir(parents=True, exist_ok=True)
    identity = {'build_id': fn['build_id'], 'rva': rva, 'size': size, 'community_name': fn.get('name'),
                'name_origin': fn.get('name_origin')}
    pack = build_pack(Path(exe).read_bytes(), rva, size, identity, names)
    (dest / 'pack.json').write_text(json.dumps(pack, indent=1) + '\n')
    (dest / 'bytes.txt').write_text(pack_listing(pack))
    objdump = find_objdump(ctx)
    if objdump:
        import disasm
        try:
            rows = disasm.target_rows(objdump, exe, rva, size)
            # The `+0x.. MNEMONIC operands` form is what tools/verifier/bind.py reads for destructors.
            (dest / 'listing.txt').write_text(''.join(f'  +0x{r[0]:03x}  {r[2].upper()}\n' for r in rows))
        except (OSError, ValueError, subprocess.SubprocessError):
            pass
    if decompile and load_config(ctx).get('decompiler'):
        import contrib_decompiler
        contrib_decompiler.decompile(ctx, rva, dest, required=False)
    return dest, pack


import claims as batch_claims  # noqa: E402


# ------------------------------------------------------------------ GitHub claims

class Offline(Exception):
    pass


# The signed-in login only decides which open PRs count as "someone else's" in an advisory warning.
USER_CACHE_SECONDS = 6 * 3600


class GitHub:
    """Open issues and pull requests of the upstream repository, through `gh` when it is signed in,
    else the public REST API (read only); creating a claim without `gh` gives a prefilled link."""

    def __init__(self, ctx):
        self.ctx = ctx
        self.repo = ctx.env.get('SR_UPSTREAM') or UPSTREAM
        self._gh = None
        self._gh_lock = threading.Lock()
        self.rest = rest_fallback.Fallback(self.repo, self.run_gh)
        self.reads = gh_reads.Store(ctx.shared / 'gh-reads')

    def run_gh(self, argv):
        try:
            return self.ctx.run([self.ctx.which('gh'), *argv], capture_output=True, text=True, encoding='utf-8',
                                timeout=20)
        except (OSError, subprocess.SubprocessError):
            raise rest_fallback.Unavailable('GitHub could not be reached; check the network') from None

    def gh(self):
        with self._gh_lock:
            if self._gh is None:
                exe = self.ctx.which('gh')
                ok = bool(exe) and self.rest.signed_in()
                self._gh = exe if ok else False
                if not ok:
                    self.ctx.say('GitHub: run gh auth login for automatic claims and higher API quota; without it the claim checks use the small anonymous quota.')
        return self._gh or None

    def api(self, path):
        if self.ctx.env.get('SR_CONTRIB_OFFLINE'):
            raise Offline('offline mode (SR_CONTRIB_OFFLINE)')
        gh = self.gh()
        if gh:
            if not self.rest.spent:
                proc = gh_reads.read([gh, 'api', path], lambda argv: self.ctx.run(
                    argv, capture_output=True, text=True, encoding='utf-8'), self.reads)
                if proc.returncode == 0:
                    return json.loads(proc.stdout)
                if not rest_fallback.limited(proc.stderr):
                    raise Offline(proc.stderr.strip()[:200])
                self.rest.spent = True
            try:
                return self.rest.read(path)
            except rest_fallback.Unavailable as exc:
                raise Offline(str(exc)) from exc
        req = urllib.request.Request(f'https://api.github.com/{path}', headers={
            'Accept': 'application/vnd.github+json', 'User-Agent': 'skyrim-research-contrib'})
        try:
            with urllib.request.urlopen(req, timeout=20) as resp:
                return json.loads(resp.read())
        except urllib.error.HTTPError as exc:
            if exc.code == 429 or (exc.code == 403 and exc.headers.get('X-RateLimit-Remaining') == '0'):
                raise Offline('GitHub rate-limit exhausted; run gh auth login or retry after the quota resets') from None
            raise Offline(f'GitHub HTTP {exc.code}; check gh auth login and repository access') from None
        except (urllib.error.URLError, OSError, ValueError) as exc:
            raise Offline(f'GitHub offline or transport unavailable: {exc}') from None

    # Enough pages for any plausible number of open items; past it the list is reported incomplete
    # rather than silently treated as complete.
    MAX_PAGES = 100

    # Timeline reads are independent calls of about a second each; this many run at once.
    TIMELINE_WORKERS = 8
    # A saved timeline result is reused while the issue's listed update time is unchanged and the result is
    # younger than this. Comments and edits move the listed time; the one thing that does not is activity on a
    # linked pull request, which only matters against the 24 h claim lapse.
    TIMELINE_REUSE_SECONDS = 3600
    TIMELINE_FIELDS = ('updated_at', 'claim_takeovers', 'claim_base_updated_at', 'claim_renewals')

    def open_rows(self):
        """Every open issue and pull request, as GitHub lists them."""
        rows = []
        for page in range(1, self.MAX_PAGES + 1):
            batch = self.api(f'repos/{self.repo}/issues?state=open&per_page=100&page={page}')
            rows += batch
            if len(batch) < 100:
                return rows
        raise Offline(f'more than {100 * self.MAX_PAGES} open items; claims cannot all be checked')

    def open_items(self, refresh=False, *, build=None, entries=None):
        """Open issues and pull requests naming RVAs, optionally scoped to a pending claim."""
        wanted = batch_claims.ClaimIntervals(entries) if entries is not None else None
        cache = self.ctx.shared / 'claims-cache.json'
        saved = {}
        if not self.ctx.env.get('SR_CONTRIB_OFFLINE'):
            try:
                saved = json.loads(cache.read_text())
                if saved['repo'] != self.repo:
                    saved = {}
            except (OSError, ValueError, KeyError, TypeError):
                saved = {}
        if wanted is None and not refresh and not self.ctx.env.get('SR_CONTRIB_OFFLINE'):
            if getattr(self, '_items', None) is not None:
                return self._items
            try:
                if 0 <= time.time() - saved['fetched'] < batch_claims.TTL:
                    self._items = batch_claims.ClaimIndex(saved['items'])
                    return self._items
            except (KeyError, TypeError):
                pass
        rows = rest_fallback.again(self.open_rows)
        reusable = saved.get('timelines') if wanted is None and isinstance(saved.get('timelines'), dict) else {}
        now = time.time()
        pending = []
        for it in rows:
            parsed = batch_claims.parse_issue(it)
            if not parsed['entries']:
                continue
            if wanted is not None and (parsed['build_id'] not in (None, build)
                                       or not any(wanted.overlaps(a, b) for a, b in parsed['entries'])):
                continue
            pending.append(it)
        listed = {str(it['number']): it.get('updated_at') for it in pending}
        todo = []
        for it in pending:
            old = reusable.get(str(it['number']))
            if (isinstance(old, dict) and old.get('listed') == it.get('updated_at')
                    and 0 <= now - old.get('at', 0) < self.TIMELINE_REUSE_SECONDS):
                it.update(old['fields'])
            else:
                todo.append(it)
        fresh = {}

        def timeline(it):
            had = set(it)
            it['updated_at'] = rest_fallback.again(lambda: batch_claims.activity(self.api, self.repo, it))
            return {k: it[k] for k in self.TIMELINE_FIELDS if k == 'updated_at' or (k in it and k not in had)}

        if len(todo) > 1:
            from concurrent.futures import ThreadPoolExecutor
            with ThreadPoolExecutor(max_workers=min(self.TIMELINE_WORKERS, len(todo))) as pool:
                results = list(pool.map(timeline, todo))
        else:
            results = [timeline(it) for it in todo]
        for it, fields in zip(todo, results):
            fresh[str(it['number'])] = {'listed': listed[str(it['number'])], 'at': now, 'fields': fields}
        items = [batch_claims.parse_issue(it) for it in pending]
        out = batch_claims.ClaimIndex(items)
        if wanted is not None:
            return out
        self._items = out
        timelines = {n: v for n, v in {**reusable, **fresh}.items() if n in listed}
        try:
            cache.parent.mkdir(parents=True, exist_ok=True)
            tmp = cache.with_name(f'{cache.name}.{os.getpid()}.tmp')
            tmp.write_text(json.dumps(dict(repo=self.repo, fetched=time.time(), items=items, timelines=timelines)))
            os.replace(tmp, cache)
        except OSError:
            pass
        return out

    def open_pr_files(self):
        """Open PRs with the files they change, for the unit overlap warning.

        One GraphQL call per 100 PRs; a PR with more files than one page is completed from the REST listing.
        The result is kept for unit_overlap.TTL seconds on disk, so `next`, `claim` and `start` in a row share it.
        """
        import unit_overlap
        if self.ctx.env.get('SR_CONTRIB_OFFLINE'):
            raise Offline('offline mode (SR_CONTRIB_OFFLINE)')
        if getattr(self, '_pr_files', None) is not None:
            return self._pr_files
        cache = self.ctx.shared / 'open-pr-files.json'
        saved = unit_overlap.load_cache(cache, self.repo)
        if saved is not None:
            self._pr_files = saved
            return saved
        if not self.gh():
            raise Offline('gh is not signed in')
        owner, name = self.repo.split('/', 1)
        prs, after = [], None
        for _ in range(self.MAX_PAGES):
            argv = ['api', 'graphql', '-f', f'query={unit_overlap.QUERY}', '-f', f'owner={owner}',
                    '-f', f'name={name}'] + (['-f', f'after={after}'] if after else [])
            try:
                proc = self.rest.ask(argv)
            except rest_fallback.Unavailable as exc:
                raise Offline(str(exc)) from exc
            if proc.returncode != 0:
                raise Offline(proc.stderr.strip()[:200] or 'GitHub did not answer')
            rows, after = unit_overlap.parse_listing(json.loads(proc.stdout))
            prs += rows
            if after is None:
                break
        def complete(pr):
            pr['files'], page = [], 1
            while page <= 30:
                rows = self.api(f'repos/{self.repo}/pulls/{pr["number"]}/files?per_page=100&page={page}')
                pr['files'] += [row['filename'] for row in rows]
                if len(rows) < 100:
                    break
                page += 1
            pr['complete'] = True

        partial = [pr for pr in prs if not pr['complete']]
        if len(partial) > 1:
            from concurrent.futures import ThreadPoolExecutor
            with ThreadPoolExecutor(max_workers=min(self.TIMELINE_WORKERS, len(partial))) as pool:
                list(pool.map(lambda pr: rest_fallback.again(lambda: complete(pr)), partial))
        else:
            for pr in partial:
                rest_fallback.again(lambda: complete(pr))
        self._pr_files = prs
        unit_overlap.save_cache(cache, self.repo, prs)
        return prs

    def user(self):
        cfg = load_config(self.ctx)
        if self.ctx.env.get('SR_GITHUB_USER') or cfg.get('github_user'):
            return self.ctx.env.get('SR_GITHUB_USER') or cfg['github_user']
        saved = self.ctx.shared / 'github-user.json'
        try:
            known = json.loads(saved.read_text())
            if known['login'] and 0 <= time.time() - known['at'] < USER_CACHE_SECONDS:
                return known['login']
        except (OSError, ValueError, KeyError, TypeError):
            pass
        if not self.gh():
            return None
        try:
            login = self.api('user')['login']
        except Offline:
            return None
        try:
            saved.parent.mkdir(parents=True, exist_ok=True)
            saved.write_text(json.dumps({'login': login, 'at': time.time()}))
        except OSError:
            pass
        return login

    def feedback(self):
        import contrib_feedback
        return contrib_feedback.collect(self)

    def create_issue(self, title, body):
        gh = self.gh()
        if not gh:
            return None
        if len(body) >= batch_claims.BODY_LIMIT:
            raise Stop(USAGE, 'refusing issue body at or above 60,000 characters')
        proc = self.ctx.run([gh, 'issue', 'create', '--repo', self.repo, '--title', title,
                             '--body-file', '-'], input=body, capture_output=True, text=True)
        if proc.returncode == 0:
            return proc.stdout.strip().splitlines()[-1]
        raise Stop(NETWORK, 'gh issue create failed')

    def edit_issue(self, number, title, body):
        gh = self.gh()
        if not gh:
            raise Stop(NETWORK, 'editing an issue needs gh signed in', 'gh auth login')
        if len(body) >= batch_claims.BODY_LIMIT:
            raise Stop(USAGE, 'refusing issue body at or above 60,000 characters')
        proc = self.ctx.run([gh, 'issue', 'edit', str(number), '--repo', self.repo, '--title', title,
                             '--body-file', '-'], input=body, capture_output=True, text=True)
        if proc.returncode != 0:
            raise Stop(NETWORK, f'gh issue edit #{number} failed')
        return True

    def new_issue_link(self, title, body):
        q = urllib.parse.urlencode({'template': 'claim.yml', 'title': title, 'body': body})
        return f'https://github.com/{self.repo}/issues/new?{q}'

    def comment(self, number, body):
        gh = self.gh()
        if gh:
            self.ctx.run([gh, 'issue', 'comment', str(number), '--repo', self.repo, '--body', body],
                         capture_output=True, text=True)
            return True
        return False

    def close(self, number, body):
        gh = self.gh()
        if gh:
            proc = self.ctx.run([gh, 'issue', 'close', str(number), '--repo', self.repo, '--comment', body],
                                capture_output=True, text=True)
            return proc.returncode == 0
        return False


def issue_number(url):
    m = re.search(r'/(?:issues|pull)/(\d+)', url or '')
    return int(m.group(1)) if m else 1 << 62


def claim_state(items, me, now=None):
    """Split claims on one function into mine, fresh claims by others and lapsed ones."""
    now = now or datetime.now(timezone.utc)
    mine, fresh, stale = [], [], []
    for it in items:
        if me and me in (it.get('assignees') or [it.get('author')]):
            mine.append(it)
            continue
        if it.get('pull_request'):
            fresh.append(it)
            continue
        try:
            updated = datetime.fromisoformat(str(it.get('updated_at')).replace('Z', '+00:00'))
        except ValueError:
            updated = now
        (stale if now - updated >= batch_claims.CLAIM_LAPSE else fresh).append(it)
    return mine, fresh, stale


def local_claims(ctx):
    try:
        return json.loads((ctx.private / 'claims.json').read_text())
    except (OSError, ValueError):
        return {}


def save_local_claim(ctx, rva, record):
    save_local_claims(ctx, [rva], record)


def save_local_claims(ctx, addresses, record):
    claims = local_claims(ctx)
    claims.update((f'0x{rva:x}', record) for rva in addresses)
    (ctx.private).mkdir(parents=True, exist_ok=True)
    (ctx.private / 'claims.json').write_text(json.dumps(claims, indent=2, sort_keys=True) + '\n')


# ------------------------------------------------------------------ unit skeleton and task

def skeleton(fn, cls, method, area, drafted_by, recipe, code_origin=None):
    """Compatibility entry point for the shared declaration renderer."""
    from unit_skeleton import skeleton as render, SkeletonError
    try:
        return render(fn, cls, method, area, drafted_by, recipe, code_origin=code_origin)
    except SkeletonError as exc:
        raise Stop(USAGE, str(exc)) from None


def contrib_profile(ctx, given=None):
    """The profile for this contributor: the flag, else the remembered one, else the default."""
    name = given or load_config(ctx).get('profile') or profiles.DEFAULT
    if name not in CONTRIB_PROFILES:
        raise Stop(USAGE, f'--profile must be one of {", ".join(CONTRIB_PROFILES)}, not {name!r}')
    return profiles.get(name)


def task_id_for(cls, practice=False):
    # A practice run of an accepted unit gets its own directory, so it never mixes its runs or
    # functions into a real task on the same class and is never picked as "the" task to submit.
    return ('practice-' if practice else 'contrib-') + re.sub(r'[^a-z0-9]+', '-', cls.lower()).strip('-')


def task_dir(ctx, tid):
    return ctx.private / 'tasks' / tid


def changed_paths(ctx):
    """Repository paths with uncommitted changes (tracked or new), POSIX form; empty outside git."""
    proc = ctx.run(['git', 'status', '--porcelain', '--untracked-files=all'], cwd=ctx.repo,
                   capture_output=True, text=True)
    if proc.returncode != 0:
        return set()
    return {line[3:].split(' -> ')[-1].strip().strip('"') for line in proc.stdout.splitlines() if len(line) > 3}


def pick_current_task(ctx, pick):
    """Use unit and worktree evidence to narrow the choices in a shared task store."""
    present = [(d, t) for d, t in pick if (ctx.repo / t['compiled']).is_file()]
    pick = present or pick
    changed = changed_paths(ctx)
    branch = git(ctx, 'symbolic-ref', '--quiet', '--short', 'HEAD', check=False)
    worktree = str(ctx.repo.resolve())
    for matches in (
        lambda d, t: t['compiled'] in changed or bool(set(t.get('contrib', {}).get('unit', [])) & changed),
        lambda d, t: bool(branch) and branch in (t.get('contrib', {}).get('branch'),
                                                f'contrib/{d.name.removeprefix("contrib-")}'),
        lambda d, t: t.get('contrib', {}).get('worktree') == worktree,
    ):
        pick = [(d, t) for d, t in pick if matches(d, t)] or pick
        if len(pick) == 1:
            return pick[0]
    raise Stop(USAGE, 'several tasks fit this worktree; name one: '
               + ', '.join(f'{d.name} ({t["compiled"]})' for d, t in pick))


def task_files(ctx):
    """Every task.json: this store's, then the main checkout's for ids this one lacks."""
    bases = [ctx.private / 'tasks'] + [b / 'contrib' / 'tasks' for b in main_local_fallback(ctx)]
    seen, out = set(), []
    for base in bases:
        for path in sorted(base.glob('*/task.json')) if base.is_dir() else []:
            if path.parent.name not in seen:
                seen.add(path.parent.name)
                out.append(path)
    return out


def task_unit_claims(ctx, task, rva):
    """Whether the task's compiled unit (with its header) exists here and still claims `rva`."""
    unit = ctx.repo / task['compiled']
    if not unit.is_file():
        return False
    header = unit.with_suffix('.h')
    texts = [p.read_text(encoding='utf-8-sig', errors='replace') for p in (unit, header) if p.is_file()]
    return rva in rva_headers.claimed_rvas(texts)


def load_tasks(ctx):
    """[(dir, task)] of every contributor task. The store is shared by all checkouts and can hold thousands."""
    return [(p.parent, json.loads(p.read_text())) for p in task_files(ctx)]


def load_task(ctx, ident=None, pick_current=False, loaded=None):
    """The contributor task named by id, RVA or unit; the only one when none is named (with
    `pick_current`, the current one when several exist). A caller that looks up several names passes
    `load_tasks(ctx)` as `loaded`, so the store is read once."""
    loaded = load_tasks(ctx) if loaded is None else loaded
    if ident:
        try:
            rva = parse_rva(ident) if re.fullmatch(r'(0x)?[0-9a-fA-F]+', ident) else None
        except Stop:
            rva = None
        pick = [(d, t) for d, t in loaded if d.name == ident or ident in (t['compiled'],)
                or (rva is not None and any(parse_rva(f['rva']) == rva for f in t['functions']))]
    else:
        real = [(d, t) for d, t in loaded if not t.get('contrib', {}).get('practice')]
        pick = real or loaded
    if not pick:
        raise Stop(USAGE, 'no contributor task' + (f' for {ident}' if ident else ''), f'{ctx.cli} start 0x<rva>')
    if len(pick) > 1 and ident and rva is not None:
        # An RVA can sit in two tasks (a consolidation copied it into another unit); the task started for it is
        # named after it, so that one is meant (#2160) while its unit still claims the RVA. A consolidation that
        # moved the function leaves that task stale, so then it stays a tie; the choice is always said.
        named = [(d, t) for d, t in pick if d.name.endswith(f'-{rva:x}') and task_unit_claims(ctx, t, rva)]
        if len(named) == 1:
            others = ', '.join(d.name for d, _ in pick if d != named[0][0])
            ctx.say(f'using task {named[0][0].name} for 0x{rva:x}; also in {others} (name a task to use another)')
            pick = named
    if len(pick) > 1:
        if pick_current and not ident:
            return pick_current_task(ctx, pick)
        # Say that nothing ran: a verify loop read this exit as a failed compare of the RVA (#2160).
        raise Stop(USAGE, 'nothing was run: several tasks fit' + (f' {ident}' if ident else '') + '; name one ('
                   + ', '.join(d.name for d, _ in pick) + ')',
                   f'rerun the same command with the task name, for example {pick[0][0].name}')
    return pick[0]


def symbol_map_path(repo, build_id):
    """The public symbol map, or a Stop that names the file and the sparse-checkout fix."""
    path = Path(repo) / 'reports' / build_id / 'symbol-map.json'
    if not path.is_file():
        raise Stop(MISSING, f'{path.relative_to(repo).as_posix()} is missing; a sparse checkout that excludes reports/ does not have it',
                   "git sparse-checkout set --no-cone '/*' '!/site/'   (then run the command again)")
    return path


def readiness_symbol_map(ctx, build_id):
    try:
        return json.loads(symbol_map_path(ctx.repo, build_id).read_text())
    except Stop:
        # A sparse checkout can rank targets without materializing all of reports/.
        blob = git(ctx, 'show', f'HEAD:reports/{build_id}/symbol-map.json', check=False)
        if blob:
            return json.loads(blob)
        raise


def refresh_symbols(ctx, tdir, build_id):
    """symbols.json = the public map plus the task's own entries.

    What was derived from an earlier candidate's alignment, or bound by `bind` for it, is dropped first, when
    the tool that derives it again is there: the next candidate is bound from its own evidence.
    """
    if find_objdump(ctx):
        import auto_hints
        auto_hints.forget(tdir)
    public = json.loads(symbol_map_path(ctx.repo, build_id).read_text())
    path = tdir / 'symbols.json'
    try:
        private = json.loads(path.read_text())
    except (OSError, ValueError):
        private = {}
    extra = {k: v for k, v in (private.get('symbols') or {}).items() if k not in public['symbols']}
    merged = dict(public)
    merged['symbols'] = dict(public['symbols'], **extra)
    if private.get('_bound'):  # `forget` did not run here: a later compare that can derive again still needs it
        merged['_bound'] = private['_bound']
    path.write_text(json.dumps(merged, indent=2) + '\n')
    return extra


# ------------------------------------------------------------------ commands

def cmd_doctor(ctx, args):
    target = target_manifest(ctx.repo)
    checks, nxt = [], None

    def add(name, ok, detail, fix=None, required=True):
        nonlocal nxt
        checks.append({'check': name, 'ok': ok, 'required': required, 'detail': detail, 'fix': fix})
        mark = 'ok  ' if ok else ('MISS' if required else 'opt ')
        ctx.say(f'{mark} {name}: {detail}')
        if not ok and required and nxt is None:
            nxt = fix
    add('python', sys.version_info >= (3, 11), sys.version.split()[0], 'use ./sr (Windows: .\\sr.cmd), which finds Python 3.11+; or install Python 3.11 or newer')
    git_path = ctx.which('git')
    add('git', bool(git_path), git_path or 'not found', 'install git')
    shared = ctx.env.get('SR_LOCAL_DIR')
    if shared:
        ctx.say(f'note: private files are under {shared} (SR_LOCAL_DIR, or the main worktree\'s .local)')
    info, how = resolve_exe(ctx, target, getattr(args, 'exe', None))
    if info is None:
        add('game executable', False, 'SkyrimSE.exe not found in a Steam library',
            f'{ctx.cli} setup --exe "<path to SkyrimSE.exe>"   (or set SR_SKYRIM_EXE to its path)')
    elif info['status'] != 'ok':
        add('game executable', False, wrong_build_message(info, target, ctx.redact) if info['status'] == 'wrong-build'
            else f'{info["path"]} does not exist', f'{ctx.cli} setup --exe "<path to SkyrimSE.exe>"   (or set SR_SKYRIM_EXE)')
    else:
        add('game executable', True, f'{info["path"]} ({how}) is {target["version"]}, hash pinned')
    tool = check_toolchain(ctx)
    if not ctx.windows:
        if ctx.platform == 'darwin':
            # Only this project's unpacked Wine counts on macOS: a cask install in /Applications
            # carries a quarantine flag and blocks on a Gatekeeper dialog when run headless.
            wine = str(Path(ctx.env.get('SR_WINE_BIN') or private_wine_bin(ctx)) / 'wine') if mac_wine_ready(ctx) else None
            ctx.remember_path(wine, '<wine>')
        else:
            wine = ctx.which('wine64') or ctx.which('wine')
        add('wine', bool(wine), wine or 'not found',
            f'{ctx.cli} setup --yes   (or set SR_WINE_BIN to the folder holding wine)', required=tool['status'] != 'override')
    detail = {'ok': f'cl 19.16.27054 at {tool.get("bin")} matches tools/verifier/pinned.sha256',
              'override': 'SR_CONTRIB_COMPILER stand-in (not the pinned compiler; results cannot be submitted)',
              'missing': f'no MSVC toolchain under {tool.get("root")}',
              'mismatch': f'toolchain at {tool.get("root")} differs from pinned.sha256 ({", ".join(tool.get("differing", []))})',
              'no-wrapper': 'toolset unpacked but the msvc-wine wrapper is missing'}[tool['status']]
    add('compiler', tool['status'] in ('ok', 'override'), detail,
        f'{ctx.cli} setup --accept-microsoft-license   (a person must accept Microsoft\'s licence first; '
        'or set SR_MSVC to an unpacked toolchain)')
    for tid, info in SECOND_TOOLCHAINS.items():
        second = check_toolchain(ctx, ctx.repo, info['recipe'])
        add(f'compiler {tid} ({info["alias"]})', second['status'] == 'ok',
            f'cl {tid} at {second.get("bin")} matches its pin file' if second['status'] == 'ok'
            else f'not installed; only units whose Recipe: line names msvc-{tid}-* need it',
            f'{ctx.cli} setup --toolchain {info["alias"]} --accept-vs2015-license   (a person accepts the licence first)',
            required=False)
    objdump = find_objdump(ctx)
    add('llvm-objdump (readable listing)', bool(objdump), objdump or 'not found; byte listing only',
        f'{ctx.cli} setup --yes', required=False)
    gh = ctx.which('gh')
    add('gh (GitHub CLI)', bool(gh), gh or 'not found; claims and PRs open as browser links', None, required=False)
    missing_src = [r for r, (p, _rev, _l) in COMMUNITY_SOURCES.items() if not local_path(ctx.repo, p, ctx.env).is_dir()]
    add('community sources (label checks)', not missing_src,
        'present' if not missing_src else 'missing: ' + ', '.join(missing_src), f'{ctx.cli} setup --yes', required=False)
    index = sibling_analysis_dir(ctx) / 'fnv_index.jsonl'
    add('sibling source (FNV decompilation, optional)', index.is_file(),
        f'index at {index}' if index.is_file() else 'not fetched; packs carry no sibling pointers',
        f'{ctx.cli} setup --yes', required=False)
    import pdb_facts
    sym_ok, sym_lines = pdb_facts.setup_lines(ctx.repo, ctx.env)
    add('symbol files (2013 map, Fallout 4 PDB)', sym_ok,
        'present, sizes match' if sym_ok else '; '.join(sym_lines),
        f'{ctx.cli} setup (it says what to download), or set SR_SYMBOLS_DIR', required=False)
    ok = all(c['ok'] for c in checks if c['required'])
    if ok and nxt is None:
        tasks = [p for p in task_files(ctx) if p.parent.name.startswith('contrib-')]
        nxt = f'{ctx.cli} compare' if tasks else f'{ctx.cli} go'
    return (OK if ok else MISSING), {'checks': checks, 'platform': ctx.platform}, nxt


def package_manager(ctx):
    if ctx.windows:
        for pm in ('winget', 'choco'):
            if ctx.which(pm):
                return pm
        return None
    for pm in ('brew', 'apt-get', 'dnf', 'pacman', 'zypper'):
        if ctx.which(pm):
            return pm
    return None


# Package names per manager. Wine is needed off Windows (the compiler is a Windows program);
# msitools unpacks the Windows SDK there. LLVM gives llvm-objdump (readable listing, side-by-side)
# and llvm-undname (binding by name). SteamCMD is Valve's own client, for the macOS and Linux route.
PACKAGES = {
    'brew': {'wine': ['--cask', 'wine-stable'], 'msitools': ['msitools'], 'llvm': ['llvm'], 'gh': ['gh'],
             'steamcmd': ['--cask', 'steamcmd']},
    'apt-get': {'wine': ['wine', 'wine64', 'winbind'], 'msitools': ['msitools'], 'llvm': ['llvm'], 'gh': ['gh'],
                'steamcmd': ['steamcmd']},
    'dnf': {'wine': ['wine'], 'msitools': ['msitools'], 'llvm': ['llvm'], 'gh': ['gh'], 'steamcmd': ['steamcmd']},
    'pacman': {'wine': ['wine'], 'msitools': ['msitools'], 'llvm': ['llvm'], 'gh': ['github-cli'],
               'steamcmd': None},
    'zypper': {'wine': ['wine'], 'msitools': ['msitools'], 'llvm': ['llvm'], 'gh': ['gh'], 'steamcmd': None},
    'winget': {'llvm': ['LLVM.LLVM'], 'gh': ['GitHub.cli'], 'git': ['Git.Git']},
    'choco': {'llvm': ['llvm'], 'gh': ['gh'], 'git': ['git']},
}


def install_command(ctx, pm, names, accept_sources=False):
    if pm == 'brew':
        casks = [n for n in names if n[:1] == ['--cask']]
        out = []
        plain = [p for n in names if n[:1] != ['--cask'] for p in n]
        if plain:
            out.append(['brew', 'install', *plain])
        out += [['brew', 'install', *n] for n in casks]
        return out
    flat = [p for n in names for p in n]
    sudo = [] if (hasattr(os, 'geteuid') and os.geteuid() == 0) else (['sudo'] if ctx.interactive else ['sudo', '-n'])
    if pm == 'apt-get':
        return [sudo + ['apt-get', 'update', '-q'], sudo + ['apt-get', 'install', '-y', '-q', *flat]]
    if pm == 'dnf':
        return [sudo + ['dnf', 'install', '-y', *flat]]
    if pm == 'pacman':
        return [sudo + ['pacman', '-S', '--needed', '--noconfirm', *flat]]
    if pm == 'zypper':
        return [sudo + ['zypper', '--non-interactive', 'install', *flat]]
    if pm == 'winget':
        # The source agreements are terms of Microsoft's package sources, so they ride on their own
        # flag, never on --yes; without it winget asks on its first run (or fails without a terminal).
        agree = ['--accept-source-agreements'] if accept_sources else []
        return [['winget', 'install', '-e', '--silent', '--source', 'winget', *agree, '--id', p] for p in flat]
    if pm == 'choco':
        return [['choco', 'install', '-y', *flat]]
    return []


def private_wine_bin(ctx):
    tail = Path(MAC_WINE['app']) / 'Contents' / 'Resources' / 'wine' / 'bin'
    for cand in toolchain_dirs(ctx, 'wine'):
        if (cand / tail / 'wine').is_file():
            return cand / tail
    return ctx.shared / 'wine' / tail


def wine_executable(ctx):
    """The wine program this process will run, or None: the project's own on macOS, else PATH's."""
    if ctx.platform == 'darwin':
        b = Path(ctx.env.get('SR_WINE_BIN') or private_wine_bin(ctx))
        return str(b / 'wine') if (b / 'wine').is_file() else None
    return ctx.which('wine64') or ctx.which('wine')


def apply_wine_env(ctx):
    """Put this project's Wine first on PATH (macOS) and keep its prefix under the shared `.local/`
    store, so the contributor's own ~/.wine is never touched and every worktree of one clone reuses
    one prefix. WINEPREFIX in the environment wins; launches never open a Mono/Gecko installer."""
    if ctx.windows:
        return
    if ctx.platform == 'darwin':
        b = Path(ctx.env.get('SR_WINE_BIN') or private_wine_bin(ctx))
        path = ctx.env.get('PATH', '')
        if (b / 'wine').is_file() and not path.startswith(str(b)):
            ctx.env['PATH'] = f'{b}{os.pathsep}{path}'
    ctx.env.setdefault('WINEPREFIX', str(ctx.shared / 'wineprefix'))
    wine_env.noninteractive(ctx.env)


def ensure_wine_prefix(ctx, env):
    """Create the Wine prefix named by `env` once, before the first compile uses it (see tools/wine_env.py)."""
    prefix = env.get('WINEPREFIX')
    wine = wine_executable(ctx)
    if not prefix or not wine or wine_env.prefix_ready(prefix):
        return
    ctx.say(f'creating the Wine prefix {prefix} (once, shared by every worktree of this clone; about 30 s)')
    try:
        wine_env.ensure_prefix(wine, prefix, env)
    except (RuntimeError, TimeoutError) as exc:
        raise Stop(MISSING, f'cannot create the Wine prefix: {exc}', f'{ctx.cli} doctor') from None


def mac_wine_ready(ctx):
    b = Path(ctx.env.get('SR_WINE_BIN') or private_wine_bin(ctx))
    return (b / 'wine').is_file()


def install_mac_wine(ctx):
    """WineHQ's macOS build (packaged by Gcenx, the source of the former Homebrew cask), pinned by
    SHA-256 and unpacked under .local/. Downloaded by this tool rather than by a browser or a cask,
    so it carries no quarantine flag and Gatekeeper never asks; nothing goes to /Applications."""
    import tarfile
    dest = ctx.shared / 'wine'
    dest.mkdir(parents=True, exist_ok=True)
    archive = dest / 'wine.tar.xz'
    if not archive.is_file() or sha256_file(archive) != MAC_WINE['sha256']:
        ctx.say(f'downloading Wine {MAC_WINE["version"]} for macOS (about 185 MB)')
        try:
            with urllib.request.urlopen(MAC_WINE['url'], timeout=900) as resp, open(archive, 'wb') as out:
                shutil.copyfileobj(resp, out)
        except (urllib.error.URLError, OSError) as exc:
            raise Stop(NETWORK, f'cannot download Wine: {exc}', f'{ctx.cli} setup --yes (when online)')
        if sha256_file(archive) != MAC_WINE['sha256']:
            archive.unlink()
            raise Stop(FAILED, 'the Wine download does not match its pinned SHA-256')
    with tarfile.open(archive) as tar:
        try:
            tar.extractall(dest, filter='data')
        except TypeError:  # Python without extraction filters
            # Unfiltered extraction trusts member paths; that is safe here only because the
            # archive was checked against its pinned SHA-256 above.
            tar.extractall(dest)
    archive.unlink()
    apply_wine_env(ctx)
    save_config(ctx, wine=str(private_wine_bin(ctx)))


def wanted_packages(ctx, tool):
    want = []
    if not ctx.windows and tool['status'] != 'override':
        if ctx.platform != 'darwin' and not (ctx.which('wine64') or ctx.which('wine')):
            want.append('wine')
        if not ctx.which('msiextract') and tool['status'] != 'ok':
            want.append('msitools')
    if not find_objdump(ctx):
        want.append('llvm')
    if ctx.windows and not ctx.which('git'):
        want.append('git')
    return want


def source_clone_dir(ctx, rel):
    """Where the clone at `rel` (a `.local/...` path) lives or should be made.

    An existing clone, this worktree's or the main checkout's, is used as is. A first fetch lands in
    the shared store, so it happens once per clone and every worktree finds it afterwards.
    """
    found = local_path(ctx.repo, rel, ctx.env)
    parts = Path(rel).parts
    if found.exists() or Path(rel).is_absolute() or parts[:1] != ('.local',) or ctx.env.get('SR_LOCAL_DIR'):
        return found
    return ctx.shared_local.joinpath(*parts[1:])


def remove_clone(path):
    """Delete a clone; git marks its object files read-only, which Windows refuses to delete as they are."""
    def writable(function, name, _error):
        try:
            os.chmod(name, 0o700)
            function(name)
        except (OSError, TypeError):  # rmtree may also name os.open, which takes more arguments
            pass  # a file that cannot go stays; the next clean-up tries again
    shutil.rmtree(path, onerror=writable)


ABANDONED = 86400  # seconds; a slow download, or a commit whose editor is open, can take hours
# The folder a first clone is made in. Short, because Windows limits a path to 260 characters by default and
# the clones hold long ones: this must not be longer than the names the clones end up with.
UNFINISHED_CLONE = re.compile(r'\.p[0-9]+')


def never_fetched(dest):
    """Whether `dest` is what a killed first fetch leaves: empty, or a new `.git` without a single commit.

    Anything else may be someone's work: a clone or worktree without checked-out files, or one with
    staged files, branches, tags, stashes or a detached commit."""
    git_dir = dest / '.git'
    if dest.is_symlink() or not dest.is_dir() or {p.name for p in dest.iterdir()} - {'.git'}:
        return False
    if not git_dir.exists() and not git_dir.is_symlink():
        return True
    if git_dir.is_symlink() or not git_dir.is_dir():
        return False
    if any((git_dir / name).exists() for name in ('index', 'packed-refs', 'worktrees', 'logs', 'reftable')):
        return False
    if any(p.is_file() for p in (git_dir / 'refs').rglob('*')):
        return False
    head = git_dir / 'HEAD'
    return not head.exists() or head.read_text(errors='replace').startswith('ref: ')


def clear_abandoned(dest):
    """Remove what a killed fetch of the clone at `dest` left behind, once it is old enough not to be in use.

    That is an unfinished clone beside it, a git lock in it (git would refuse every later update), and
    `dest` itself when nothing was ever fetched into it, which the checks would take for a clone."""
    def abandoned(path):
        try:
            return time.time() - path.stat().st_mtime > ABANDONED
        except OSError:
            return False
    for path in dest.parent.glob('.p*'):
        if UNFINISHED_CLONE.fullmatch(path.name) and not path.is_symlink() and path.is_dir() and abandoned(path):
            remove_clone(path)
    if dest.is_symlink() or not dest.is_dir():
        return
    for path in (dest / '.git').glob('*.lock'):
        if abandoned(path):
            path.unlink(missing_ok=True)
    newest = dest / '.git' if (dest / '.git').exists() else dest
    if abandoned(newest) and never_fetched(dest):
        remove_clone(dest)


def fetch_sources(ctx, sources=None):
    """Shallow clones of the pinned community naming sources, for the label and origin checks.

    A first clone is made beside its place and moved there when it is complete: the checks take any folder
    at that place for a clone, so a failed download must not leave an empty one. An existing clone is
    updated where it is, so git keeps refusing to overwrite someone's own edits in it."""
    done = []
    for repo, (rel, rev, _lic) in (COMMUNITY_SOURCES if sources is None else sources).items():
        dest = source_clone_dir(ctx, rel)
        if (dest / '.git').is_dir():
            head = git(ctx, 'rev-parse', 'HEAD', check=False, cwd=dest)
            if head == rev:
                continue
        try:
            clear_abandoned(dest)
        except OSError as exc:
            raise Stop(FAILED, f'cannot clean up the clone of {repo}: {exc}') from None
        first = not dest.exists()
        work = dest.with_name(f'.p{os.getpid()}') if first else dest
        work.mkdir(parents=True, exist_ok=True)
        try:
            for args in (['init', '-q'], ['fetch', '-q', '--depth', '1', f'https://github.com/{repo}.git', rev],
                         ['-c', 'advice.detachedHead=false', 'checkout', '-q', 'FETCH_HEAD']):
                proc = ctx.run(['git', *args], cwd=work, capture_output=True, text=True)
                if proc.returncode != 0:
                    raise Stop(NETWORK, f'cannot fetch {repo}@{rev[:7]}: {proc.stderr.strip()[:200]}',
                               f'{ctx.cli} setup --yes   (retry when online)')
            if first:
                try:
                    work.rename(dest)
                except OSError as exc:
                    if not dest.is_dir():  # otherwise another run finished the same clone first
                        raise Stop(FAILED, f'cannot move the clone of {repo} into place: {exc}') from None
        finally:
            if first and work.exists():
                remove_clone(work)
        done.append(repo)
    return done


def fetch_x64_index(ctx):
    """Download the prebuilt x64 shape indexes (docs/sibling-x64.md) into the private folder, each checked
    against the SHA-256 pinned in data/x64-index.json. Returns a one-line summary."""
    import x64_index
    try:
        pins = x64_index.load_pins(ctx.repo / 'data/x64-index.json')
        dest = ctx.shared / 'x64-index'
        got = []
        for game in sorted(pins['assets']):
            _path, fresh = x64_index.fetch(game, dest, pins)
            got.append(f'{game} {"downloaded" if fresh else "present"}')
    except x64_index.IndexError_ as exc:
        raise Stop(NETWORK, str(exc), f'{ctx.cli} setup --yes   (retry when online)')
    return ', '.join(got) + f' ({pins["tag"]}, SHA-256 verified) in {dest}'


def sibling_analysis_dir(ctx):
    return ctx.private / 'analysis'


def build_sibling_index(ctx):
    """The private FNV lookup index (tools/build_fnv_index.py) joined by name to the public
    inventory, since a contributor has no Ghidra tables: `start` then lists the same-named FNV
    method and the class's small methods. Returns the number of our functions joined, or None."""
    repo, rel, _rev = SIBLING_SOURCE
    clone = local_path(ctx.repo, rel, ctx.env)
    if not (clone / 'build/units.json').is_file():
        return None
    out = sibling_analysis_dir(ctx)
    out.mkdir(parents=True, exist_ok=True)
    with open(out / 'functions.jsonl', 'w') as fh:
        for fn in inventory(ctx.repo)['functions']:
            if PLAIN_NAME.fullmatch(fn.get('name') or ''):
                fh.write(json.dumps({'rva': fn['rva'], 'names': [{'name': fn['name'], 'how': 'community',
                                                                    'source': 'data/progress.json'}]}) + '\n')
    proc = ctx.run([sys.executable, str(ctx.repo / 'tools/build_fnv_index.py'), '--fnv', str(clone),
                    '--analysis', str(out)], cwd=ctx.repo, capture_output=True, text=True)
    if proc.returncode != 0:
        raise Stop(FAILED, f'building the {repo} index failed: {(proc.stderr or proc.stdout).strip()[-200:]}')
    m = re.search(r'our functions joined by name: (\d+)', proc.stdout)
    return int(m.group(1)) if m else 0


def sibling_section(ctx, cls, rvas):
    """Lines of the "Sibling source" section for a task, [] without the index or a match."""
    try:
        from export_pack import sibling_lines
    except Exception:  # noqa: BLE001 - the section is optional help, never required
        return []
    lines = sibling_lines(cls, rvas, root=sibling_analysis_dir(ctx))
    if lines and no_sibling_names(ctx.env):
        return ['A sibling declaration exists for this name (details omitted).']
    return lines


def licence_url(vsman):
    """The Build Tools licence link from the pinned installer manifest, if it names one."""
    try:
        data = json.loads(Path(vsman).read_text(encoding='utf-8-sig'))
    except (OSError, ValueError):
        return None
    for pkg in data.get('packages', []):
        if pkg.get('id') == 'Microsoft.VisualStudio.Product.BuildTools':
            for res in pkg.get('localizedResources') or []:
                if str(res.get('language', '')).lower() == 'en-us' and res.get('license'):
                    return res['license']
    return None


# Windows Installer ignores LongPathsEnabled: `msiexec /a` fails (1603, Error 1304) once a file's full
# path passes 259 characters (MAX_PATH less its terminator). On Windows vsdownload.py runs msiexec into
# <dest>\unpack with the same relative layout it keeps. The longest file there is 213 characters: a
# localized CommunicationBlockingContract .xml under Windows Kits\10\References, measured on an installed
# pinned toolchain. That count misses the folders vsdownload.py deletes after unpacking, so a full system
# SDK 10.0.26100 install was measured as well: also 213 under Windows Kits\10, 119 under Microsoft SDKs.
MSI_MAX_PATH = 259
SDK_LONGEST_RELATIVE_PATH = 213


def check_unpack_path(ctx, dest):
    """Stop before the 0.75 GB download when the SDK cannot unpack under `dest` on Windows (#1351)."""
    unpack = os.path.abspath(Path(dest) / 'unpack')
    longest = len(unpack) + 1 + SDK_LONGEST_RELATIVE_PATH
    if ctx.windows and longest > MSI_MAX_PATH:
        limit = MSI_MAX_PATH - 1 - SDK_LONGEST_RELATIVE_PATH - len(r'\unpack')
        raise Stop(USAGE, f'the Windows SDK cannot unpack under {dest}: its longest file would have a '
                   f'{longest}-character path, and Windows Installer stops at {MSI_MAX_PATH} even with long '
                   f'paths enabled; nothing was downloaded',
                   f'$env:SR_MSVC = "C:\\sr-msvc"; {ctx.cli} setup --accept-microsoft-license   '
                   f'(any empty folder path of at most {limit} characters; setup records it)')


def install_toolchain(ctx, accept):
    """The verifier recipe (see tools/verifier/recipe_pins.py) on this machine: msvc-wine at its
    pinned commit, the pinned VS 2017 15.9 manifest, toolset and SDK from Microsoft's servers, then
    the binaries checked against pinned.sha256. Resumable: finished steps are skipped."""
    pins = recipe_constants(ctx.repo)
    work = ctx.shared / 'toolchain-work'
    work.mkdir(parents=True, exist_ok=True)
    src = work / 'msvc-wine'
    at_pin = (src / '.git').is_dir() and git(ctx, 'rev-parse', 'HEAD', check=False, cwd=src) == pins['MSVC_WINE_COMMIT']
    if not at_pin:
        if not (src / '.git').is_dir():
            proc = ctx.run(['git', 'clone', '-q', pins['MSVC_WINE_URL'], str(src)], capture_output=True, text=True)
            if proc.returncode != 0:
                raise Stop(NETWORK, f'cannot clone msvc-wine: {proc.stderr.strip()[:200]}', f'{ctx.cli} setup (when online)')
        git(ctx, '-c', 'advice.detachedHead=false', 'checkout', '-q', pins['MSVC_WINE_COMMIT'], cwd=src)
    vsman = work / 'VisualStudio.vsman'
    if not vsman.is_file() or sha256_file(vsman) != pins['VSMAN_SHA256']:
        ctx.say('downloading the pinned Visual Studio 2017 15.9 installer manifest from Microsoft')
        try:
            with urllib.request.urlopen(pins['VSMAN_URL'], timeout=120) as resp:
                vsman.write_bytes(resp.read())
        except (urllib.error.URLError, OSError) as exc:
            raise Stop(NETWORK, f'cannot download the installer manifest: {exc}', f'{ctx.cli} setup (when online)')
        if sha256_file(vsman) != pins['VSMAN_SHA256']:
            vsman.unlink()
            raise Stop(FAILED, 'the installer manifest does not match its pinned SHA-256; the recipe stops here '
                       '(tools/verifier/README.md, "Known limits of the recipe")')
    dest = toolchain_root(ctx)
    if not toolchain_bins(dest):
        check_unpack_path(ctx, dest)  # before the licence and the 0.75 GB download
    url = licence_url(vsman)
    if not url:
        # Acceptance needs a licence a person can read; without a concrete link nothing is accepted.
        raise Stop(FAILED, 'the pinned installer manifest names no licence link, so no licence can be shown '
                   'for acceptance; nothing was installed', 'report this in an issue (tools/verifier/README.md)')
    if accept:
        ctx.say(f'Microsoft Build Tools for Visual Studio 2017 licence, accepted by the person who passed '
                f'--accept-microsoft-license: {url}')
    else:
        ctx.say(f'Microsoft Build Tools for Visual Studio 2017 licence: {url}')
        if not ctx.interactive:
            raise Stop(CONSENT, f'installing the compiler accepts Microsoft\'s licence ({url})',
                       f'{ctx.cli} setup --accept-microsoft-license   (only after a person has read and accepted it)',
                       licence=url)
        if input('Do you accept this licence? Type "yes": ').strip().lower() != 'yes':
            raise Stop(CONSENT, 'licence not accepted; no compiler installed')
    common = [sys.executable, '-I', str(src / 'vsdownload.py'), '--manifest', str(vsman), '--major', '15',
              '--host-arch', 'x64', '--architecture', 'x64', '--with-default', 'no', '--with-msvc', 'yes',
              '--with-sdk', 'yes', '--sdk-version', pins['SDK_VERSION'], '--accept-license']
    # A persistent download cache: without one vsdownload.py discards every finished payload when
    # one fails, so an interrupted 0.75 GB download on a slow link would start over. vsdownload.py
    # checks each cached payload against the manifest's SHA-256 before reusing it.
    cache = work / 'cache'
    if not toolchain_bins(dest):
        ctx.say(f'downloading and unpacking the toolset and SDK into {dest} (about 0.75 GB from Microsoft, '
                f'about 3.5 GB of disk); an interrupted download resumes from {cache} on the next run')
        proc = ctx.run(common + ['--cache', str(cache), '--dest', str(dest)], cwd=work)
        if proc.returncode != 0:
            raise Stop(FAILED, 'vsdownload.py failed (see its output above); finished downloads are kept',
                       f'{ctx.cli} setup --accept-microsoft-license   (resumes)')
    shutil.rmtree(cache, ignore_errors=True)
    if not ctx.windows and not (dest / 'bin/x64/cl').is_file():
        proc = ctx.run(['bash', str(src / 'install.sh'), str(dest)], cwd=work)
        if proc.returncode != 0:
            raise Stop(FAILED, 'msvc-wine install.sh failed (see its output above)', f'{ctx.cli} doctor')
    wine_env.harden_wrapper(dest)
    save_config(ctx, msvc=str(dest), microsoft_licence_accepted=True)
    return check_toolchain(ctx)


# Compilers other than the default one that a recipe may name: toolset id -> alias, the recipe a new unit gets,
# what it builds, and the licence of the packages (tools/verifier/vs2015_u2.py installs both from Microsoft's
# own images).
SECOND_TOOLCHAINS = {
    '19.00.23918': dict(alias='havok', recipe='reconstruction/recipes/msvc-19.00.23918-o2.json',
                        what='the Visual Studio 2015 Update 2 compiler (Havok code)',
                        licence='https://visualstudio.microsoft.com/license-terms/microsoft-visual-studio-community-2015/'),
    '19.00.23506': dict(alias='vs2015u1', recipe='reconstruction/recipes/msvc-19.00.23506-o2-gs.json',
                        what='the Visual Studio 2015 Update 1 compiler (code of recorded libraries)',
                        licence='https://visualstudio.microsoft.com/license-terms/microsoft-visual-studio-community-2015/'),
}


def second_toolchain_id(name):
    """The toolset id for an alias (`havok`, `vs2015u1`) or an id such as 19.00.23918, else None."""
    for tid, info in SECOND_TOOLCHAINS.items():
        if name in (tid, info['alias']):
            return tid
    return None


def recipe_toolset(repo, recipe):
    """The toolset id a recipe names (tools/verifier/toolsets.py); the default one when it names none."""
    sys.path.insert(0, str(Path(repo) / 'tools' / 'verifier'))
    import toolsets
    return toolsets.toolset_of_recipe(repo, recipe)


def second_toolchain_missing(ctx, repo, recipe):
    """The Stop for a unit whose recipe names a second compiler that is not installed here, else None."""
    toolset = recipe_toolset(repo, recipe)
    if toolset not in SECOND_TOOLCHAINS:
        return None
    return Stop(MISSING, f'toolset {toolset} not installed: the unit\'s recipe {recipe} names a compiler that is not '
                'installed here', f'{ctx.cli} setup --toolchain {SECOND_TOOLCHAINS[toolset]["alias"]} '
                '--accept-vs2015-license   (a person accepts the licence first)', toolset=toolset)


def install_second_toolchain(ctx, toolset, accept):
    """Install the second compiler `toolset` next to the default one and return its check_toolchain state.

    Reads only the compiler packages from Microsoft's installer image (about 16 MB) and checks every one
    by SHA-256, then the compiler binaries against their pin file. Needs the default toolchain first: its
    Windows SDK and wrapper scripts are reused."""
    info = SECOND_TOOLCHAINS[toolset]
    pinned = check_toolchain(ctx)
    if pinned['status'] != 'ok':
        raise Stop(MISSING, 'the default compiler must be installed first', f'{ctx.cli} setup')
    ctx.say(f'{info["what"]}: licence {info["licence"]}')
    if not accept:
        if not ctx.interactive:
            raise Stop(CONSENT, f'installing {info["what"]} accepts Microsoft\'s licence ({info["licence"]})',
                       f'{ctx.cli} setup --toolchain {info["alias"]} --accept-vs2015-license   '
                       '(only after a person has read and accepted it)', licence=info['licence'])
        if input('Do you accept this licence? Type "yes": ').strip().lower() != 'yes':
            raise Stop(CONSENT, 'licence not accepted; no compiler installed')
    if not ctx.windows and not ctx.which('msiextract'):
        raise Stop(MISSING, 'msiextract (msitools) is needed to unpack the compiler packages',
                   'install msitools (brew install msitools, or apt install msitools) and rerun')
    dest = ctx.shared_local / 'toolchains' / f'msvc-{toolset}'
    if dest.exists():
        shutil.rmtree(dest)
    dest.parent.mkdir(parents=True, exist_ok=True)
    cmd = [sys.executable, '-I', str(ctx.repo / 'tools/verifier/vs2015_u2.py'), 'install', '--accept-license',
           '--toolset', toolset, '--root', str(dest), '--sdk-from', pinned['root'], '--work', str(ctx.shared / 'u2-work')]
    if not ctx.windows:
        cmd.append('--wrapper')
    ctx.say(f'reading the compiler packages from Microsoft into {dest} (about 16 MB read, about 1.5 GB on disk)')
    proc = ctx.run(cmd, capture_output=True, text=True)
    shutil.rmtree(ctx.shared / 'u2-work', ignore_errors=True)
    if proc.returncode != 0:
        raise Stop(FAILED, 'the compiler install failed: ' + (proc.stderr or proc.stdout).strip()[-200:],
                   f'{ctx.cli} setup --toolchain {info["alias"]} --accept-vs2015-license   (resumes)')
    return check_toolchain(ctx, ctx.repo, info['recipe'])


def cmd_setup(ctx, args):
    target = target_manifest(ctx.repo)
    steps = []

    def step(name, status, detail):
        steps.append({'step': name, 'status': status, 'detail': detail})
        ctx.say(f'[{status}] {name}: {detail}')
    if sys.version_info < (3, 11):
        raise Stop(MISSING, 'Python 3.11 or newer is needed', 'install a newer Python and rerun')
    if not ctx.which('git'):
        raise Stop(MISSING, 'git is needed', 'install git and rerun')
    # 1. Packages first, so SteamCMD is available for the executable step.
    tool = check_toolchain(ctx)
    want = wanted_packages(ctx, tool)
    pm = package_manager(ctx)
    if getattr(args, 'steamcmd', False) and not ctx.which('steamcmd'):
        if pm == 'apt-get':
            # Debian's package shows Valve's Steam licence in a debconf dialog; a person answers it,
            # so this tool never installs it with -y or preseeds the answer.
            step('steamcmd', 'needs-person', 'run: sudo apt install steamcmd   (it shows the Steam licence for you '
                 'to accept; Ubuntu needs the multiverse repository and i386: sudo add-apt-repository multiverse; '
                 'sudo dpkg --add-architecture i386; sudo apt update)')
        elif ctx.windows:
            step('steamcmd', 'needs-person', 'download SteamCMD from Valve: '
                 'https://steamcdn-a.akamaihd.net/client/installer/steamcmd.zip (unzip it to C:\\steamcmd)')
        else:
            want.append('steamcmd')
    if want:
        table = PACKAGES.get(pm or '', {})
        names = [table[w] for w in want if table.get(w)]
        cmds = install_command(ctx, pm, names, getattr(args, 'accept_winget_source_agreements', False)) if pm else []
        shown = ' && '.join(' '.join(shlex.quote(c) for c in cmd) for cmd in cmds)
        if not cmds:
            step('packages', 'needs-person', f'install {", ".join(want)} with your package manager')
        elif args.no_install:
            step('packages', 'skipped', f'would run: {shown}')
        elif ctx.ask(f'Install {", ".join(want)} with: {shown}?', '--yes'):
            for cmd in cmds:
                proc = ctx.run(cmd)
                if proc.returncode != 0:
                    if pm == 'winget' and '--accept-source-agreements' not in cmd:
                        raise Stop(CONSENT, f'package install failed: {" ".join(cmd)}; winget may be waiting for '
                                   'you to accept the terms of its package source',
                                   f'run it yourself in a terminal, or after reading the terms: {ctx.cli} setup '
                                   '--yes --accept-winget-source-agreements', steps=steps)
                    raise Stop(MISSING, f'package install failed: {" ".join(cmd)}',
                               f'run it yourself (it may need your password): {shown}', steps=steps)
            step('packages', 'installed', ', '.join(want))
        else:
            step('packages', 'skipped', 'declined')
    else:
        step('packages', 'present', 'nothing to install')
    if not ctx.windows and ctx.platform == 'darwin' and not ctx.env.get('SR_CONTRIB_COMPILER'):
        rosetta = ctx.run(['arch', '-x86_64', '/usr/bin/true'], capture_output=True).returncode == 0 \
            if os.uname().machine == 'arm64' else True
        if not rosetta:
            step('rosetta', 'needs-person', 'Wine on Apple silicon needs Rosetta 2, which has its own Apple licence')
            raise Stop(CONSENT, 'Rosetta 2 is not installed; installing it accepts Apple\'s licence',
                       'a person runs: softwareupdate --install-rosetta   (then rerun setup)', steps=steps)
        if mac_wine_ready(ctx):
            step('wine', 'present', str(Path(ctx.env.get('SR_WINE_BIN') or private_wine_bin(ctx))))
        elif args.no_install:
            step('wine', 'skipped', f'would download {MAC_WINE["url"]}')
        elif ctx.ask(f'Download Wine {MAC_WINE["version"]} (WineHQ build, about 185 MB) into {ctx.shared / "wine"}?',
                     '--yes'):
            install_mac_wine(ctx)
            step('wine', 'installed', str(private_wine_bin(ctx)))
        else:
            raise Stop(CONSENT, 'Wine is needed to run the compiler on macOS', f'{ctx.cli} setup --yes', steps=steps)
    # 2. The game executable.
    info, how = resolve_exe(ctx, target, args.exe)
    steamcmd = ctx.which('steamcmd')
    if (info is None or info['status'] != 'ok') and getattr(args, 'steamcmd', False) and steamcmd \
            and ctx.interactive and not args.exe and not ctx.redact:
        # SteamCMD runs in this terminal: the person types the login, password and guard code into
        # it directly. Its terminal output also bypasses this process, so redacted runs use the manual route.
        ctx.say('\n'.join(steamcmd_route(ctx)))
        if ctx.ask('Start SteamCMD now (you type the steps above at its prompt)?', '--steamcmd'):
            (ctx.private / 'game').mkdir(parents=True, exist_ok=True)
            subprocess.run([steamcmd], env=ctx.env)
            info, how = resolve_exe(ctx, target, None)
    if info is not None and info['status'] == 'ok':
        save_config(ctx, exe=info['path'])
        step('game executable', 'ok', f'{info["path"]} ({how}), {target["version"]}, SHA-256 pinned')
    else:
        detail = wrong_build_message(info, target, ctx.redact) if info and info['status'] == 'wrong-build' else \
            'SkyrimSE.exe not found' + (f' at {info["path"]}' if info else ' in a Steam library')
        step('game executable', 'needs-person', detail)
        raise Stop(MISSING, detail, f'{ctx.cli} setup --exe "<path to SkyrimSE.exe>"', steps=steps,
                   steamcmd_route=steamcmd_route(ctx), pinned={k: target[k] for k in ('version', 'store', 'image_sha256')})
    if getattr(args, 'decompiler', True):
        import contrib_decompiler
        decompiler = contrib_decompiler.recommended_setup(ctx, args.no_install)
        detail = (decompiler.get('reason', f'decompiler {decompiler["state"]}; see the private decompiler logs')
                  + '; you can match without it: `start` still gives the machine code ('
                  + ('listing.txt' if find_objdump(ctx) else 'bytes.txt; install LLVM for the readable listing.txt')
                  + f') and `compare` checks your draft; run {ctx.cli} --yes setup later to retry the decompiler'
                  if decompiler['state'] in ('skipped', 'failed') else
                  f'private background analysis; rerun {ctx.cli} setup --no-self-test for progress')
        step('decompiler', decompiler['state'], detail)
    # 3. Community sources for the label and origin checks.
    if not args.no_sources:
        try:
            fetched = fetch_sources(ctx)
            step('community sources', 'ok', ('fetched ' + ', '.join(fetched)) if fetched else 'present at their pins')
        except Stop as exc:
            step('community sources', 'skipped', exc.message)
    # 3b. The FNV decompilation (optional): read for shape and names, never evidence.
    if not args.no_sources and not getattr(args, 'no_sibling', False):
        repo, rel, rev = SIBLING_SOURCE
        try:
            fetched = fetch_sources(ctx, {repo: (rel, rev, 'CC0-1.0'), **SIBLING_EXTRA_SOURCES})
            joined = build_sibling_index(ctx)
            step('sibling source', 'ok', f'{repo}@{rev[:8]} ' + ('fetched' if fetched else 'present')
                 + f'; index joins {joined} inventory functions by name')
        except Stop as exc:
            step('sibling source', 'skipped', exc.message)
    # 3c. The prebuilt x64 shape index of the CC0 sibling builds (compiled sibling code only; the SHA-256
    # is pinned in data/x64-index.json). Optional like the sibling clone.
    if not args.no_sources and not getattr(args, 'no_sibling', False):
        try:
            step('x64 index', 'ok', fetch_x64_index(ctx))
        except Stop as exc:
            step('x64 index', 'skipped', exc.message)
    # 4. The compiler.
    if tool['status'] in ('ok', 'override'):
        step('compiler', tool['status'], tool.get('bin') or 'SR_CONTRIB_COMPILER')
    else:
        tool = install_toolchain(ctx, args.accept_microsoft_license)
        if tool['status'] != 'ok':
            raise Stop(MISSING, f'toolchain after install: {tool["status"]} {tool.get("differing", "")}',
                       f'{ctx.cli} doctor', steps=steps)
        step('compiler', 'installed', tool['bin'])
    wanted_second = second_toolchain_id(getattr(args, 'toolchain', None) or '')
    if getattr(args, 'toolchain', None) and wanted_second is None:
        raise Stop(USAGE, f'unknown toolchain {args.toolchain!r}; the second compilers are `havok` '
                   '(VS2015 Update 2) and `vs2015u1` (Update 1)')
    if wanted_second:
        second = check_toolchain(ctx, ctx.repo, SECOND_TOOLCHAINS[wanted_second]['recipe'])
        if second['status'] != 'ok':
            second = install_second_toolchain(ctx, wanted_second, getattr(args, 'accept_vs2015_license', False))
        if second['status'] != 'ok':
            raise Stop(MISSING, f'toolchain {wanted_second} after install: {second["status"]} '
                       f'{second.get("differing", "")}', f'{ctx.cli} doctor', steps=steps)
        step(f'compiler {wanted_second}', 'ok', second['bin'])
    import pdb_facts
    sym_ok, sym_lines = pdb_facts.setup_lines(ctx.repo, ctx.env, full=True)
    step('symbol files', 'ok' if sym_ok else 'needs-person',
         'map and Fallout 4 PDB present, SHA-256 verified' if sym_ok else
         '; '.join(sym_lines) + '. Optional but strongly recommended: they give the names, prototypes and layouts '
         '`start` prints. Extract only the .map and .pdb; label names SYMBOLS(<source-id>); never commit them')
    # 5. Self-test: a function the project already matched must pass here too.
    if not args.no_self_test:
        try:
            code, data, _n = run_self_test(ctx)
        except Stop as exc:
            if ctx.redact:
                detail = 'failed; see private diagnostics from setup without --redact'
                step('self-test', 'fail', detail)
                raise Stop(exc.code, f'self-test: {detail}', f'{ctx.cli} doctor', steps=steps) from None
            step('self-test', 'fail', exc.message)
            raise Stop(exc.code, f'self-test: {exc.message}', exc.next_action or f'{ctx.cli} doctor',
                       steps=steps, **exc.data)
        if data.get('skipped'):
            step('self-test', 'skipped', data['note'])
        else:
            step('self-test', 'pass' if code == OK else 'fail',
                 f'0x{SELF_TEST_RVA:x} compiled and compared: ' + ', '.join(
                     f'{f["rva"]} {f["result"]} {f["reason"]}' for f in data.get('functions', [])))
        if code != OK:
            failure = {'steps': steps}
            if not ctx.redact:
                failure['self_test'] = data
            raise Stop(code, 'self-test failed: the local toolchain does not reproduce an accepted match',
                       f'{ctx.cli} doctor', **failure)
    result = {'steps': steps}
    if getattr(args, 'decompiler', True):
        result['decompiler'] = decompiler
    return OK, result, f'{ctx.cli} next'


def run_self_test(ctx):
    data = inventory(ctx.repo)
    fn = find_function(data, SELF_TEST_RVA)
    if fn is None or fn['status'] != 'matched':
        return OK, {'functions': [], 'skipped': True,
                    'note': f'0x{SELF_TEST_RVA:x} is not a matched function in data/progress.json; nothing proven'}, None
    args = argparse.Namespace(rva=[f'0x{SELF_TEST_RVA:x}'], practice=True, drafted_by='self-test', area=None,
                              no_branch=True, recipe=None, force=False)
    start(ctx, args, quiet=True)
    return run_compare(ctx, task_id_for(PLAIN_NAME.fullmatch(fn['name']).group(1), practice=True), quiet=ctx.redact)


def overlap_items(ctx, units):
    """The open PRs by someone else that already change one of `units`; [] when none, or when GitHub cannot say.

    Advice only, so a failed lookup is a short note, never an error.
    """
    import unit_overlap
    units = sorted({u for u in units if u})
    gh = ctx.github()
    fetch = getattr(gh, 'open_pr_files', None)
    if not units or fetch is None:
        return []
    try:
        return unit_overlap.overlaps(fetch(), units, gh.user())
    except (Offline, OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError) as exc:
        if 'offline mode' not in str(exc):
            ctx.say(f'unit overlap check skipped: {str(exc)[:120]}')
        return []


def background(fn, *args):
    """Start `fn(*args)` on a thread; the returned callable waits for it and returns its value (or raises)."""
    box = {}

    def work():
        try:
            box['value'] = fn(*args)
        except BaseException as exc:  # noqa: BLE001 - re-raised in the waiting thread
            box['error'] = exc

    thread = threading.Thread(target=work, daemon=True)
    thread.start()

    def wait():
        thread.join()
        if 'error' in box:
            raise box['error']
        return box['value']
    return wait


def prefetch_overlap_inputs(ctx):
    """Warm the open-PR file list and the signed-in login that overlap_items reads; failures surface there."""
    gh = ctx.github()
    fetch = getattr(gh, 'open_pr_files', None)
    try:
        if fetch is not None:
            fetch()
        gh.user()
    except (Offline, OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError):
        pass


def warn_unit_overlap(ctx, units):
    """Say which open PRs already edit these units (see overlap_items); the items, for the JSON result."""
    import unit_overlap
    found = overlap_items(ctx, units)
    for line in unit_overlap.warning_lines(found, ctx.cli):
        ctx.say(line)
    return found


def claim_units(ctx, functions):
    """The unit .cpp paths a claim's functions will be drafted in: the units that already claim them, else the
    class's unit by name. Free functions without an existing unit have none."""
    rvas = {f['rva'] for f in functions}
    units = set().union(*unit_claims(ctx.repo, rvas).values()) if rvas else set()
    index = None
    for fn in functions:
        owner, sep, _ = (fn.get('name') or '').rpartition('::')
        if sep and PLAIN_NAME.fullmatch(f'{owner}::x'):
            index = unit_index(ctx.repo) if index is None else index
            cpp = unit_files(ctx.repo, owner, index=index)[2]
            if cpp:
                units.add(cpp)
    return units


def cmd_next(ctx, args):
    prefetch = background(prefetch_overlap_inputs, ctx)  # the open-PR fetch overlaps the claims fetch below
    data = inventory(ctx.repo)
    claimed, online = set(), True
    try:
        index = ctx.github().open_items()
        me = ctx.github().user()
        import claimable
        pool = [(f['rva'], f['build_id']) for f in data['functions']]
        pool += [(rva, data['target_build_id']) for rva in claimable.offered_window(ctx.repo)]
        claimed = {rva for rva, build in pool
                   if batch_claims.claimed(index, rva, me) and
                   any(it.get('build_id') in (None, build) for it in batch_claims.claimed(index, rva, me))}
    except Offline as exc:
        online = False
        ctx.say(f'claims unavailable: {exc}')
    claimed |= {parse_rva(k) for k in local_claims(ctx)}
    facts = {}
    if getattr(args, 'function_table', None):
        from contrib_readiness import local_facts
        target = target_manifest(ctx.repo)
        try:
            facts = local_facts(args.function_table, data['target_build_id'], target['image_sha256'])
        except (OSError, ValueError, KeyError) as exc:
            raise Stop(USAGE, str(exc)) from None
    class_filter = None
    if getattr(args, 'class_regex', None):
        try:
            class_filter = re.compile(args.class_regex)
        except re.error as exc:
            raise Stop(USAGE, f'--class is not a regular expression: {exc}') from None
    symbols = readiness_symbol_map(ctx, data['target_build_id'])
    max_size = 64 if args.max_size is None and class_filter is None else args.max_size
    ready = [c for c in candidates(ctx.repo, data, claimed, max_size, facts, published=True,
                                   class_filter=class_filter, ready=ready_queue.load_queue(ctx.repo), symbol_map=symbols,
                                   hubs=ready_queue.load_hubs(ctx.repo))
             if c['startable']]
    ready = exclude_source_claims(ctx.repo, ready)
    counts = {'claimable': len(ready), 'without_inventory_entry': sum(not c['in_inventory'] for c in ready),
              'under_64_bytes': sum(c['size_band'] == 0 for c in ready),
              '64_to_255_bytes': sum(c['size_band'] == 1 for c in ready),
              'with_existing_layout': sum(c['has_layout'] for c in ready),
              'callee_ready': sum(c['callee_ready'] for c in ready),
              'hubs': sum(c['hub_missing'] is not None for c in ready)}
    rows = ready[:args.count]
    shared = {}
    prefetch()
    for item in overlap_items(ctx, [c['unit'] for c in rows]):
        for unit in item['units']:
            shared.setdefault(unit, []).append(item)
    for c in rows:
        if c['unit'] in shared:
            c['unit_overlap'] = [{'pr': i['pr'], 'url': i['url'], 'author': i['author']} for i in shared[c['unit']]]
    pdb = pdb_names(ctx)
    import pdb_facts
    ctx.say('claimable now: ' + ', '.join(f'{v} {k.replace("_", " ")}' for k, v in counts.items()))
    for c in rows:
        ctx.say(f'{c["rva"]:>10}  {c["size"]:>5} B  {c["name"]}  -> {c["unit"]}' + ('' if not c['unit_exists']
                                                                                   else '  (existing unit)')
                + f'  — {c["reason"]}'
                + (f'  [hub: not callee-ready, {c["hub_missing"]} unmatched callees need stand-ins]'
                   if c['hub_missing'] is not None else '')
                + ''.join(f'  [open PR #{i["pr"]} also edits this unit]' for i in c.get('unit_overlap', []))
                + (f'  [pdb: {hint.name[:80]}]' if (hint := pdb and pdb.suggest(parse_rva(c['rva']))) else '')
                + (f'  [{brief}]' if (brief := pdb_facts.brief(ctx.repo, parse_rva(c['rva']), c.get('name'))) else '')
                + (f'  [{earlier}; `{ctx.cli} facts {c["rva"]}`]' if (earlier := giveup.brief(ctx.repo, c['rva'])) else ''))
    if not online:
        ctx.say('note: GitHub not reachable; claims by others are not excluded')
    if not rows:
        return OK, {'candidates': [], 'claims_checked': online, 'counts': counts}, None
    return OK, {'candidates': rows, 'claims_checked': online, 'counts': counts}, f'{ctx.cli} claim {rows[0]["rva"]}'


def claim_selection(ctx, args, data):
    import claimable

    values = getattr(args, 'rva', []) or []
    values = [values] if isinstance(values, str) else list(values)
    for file in getattr(args, 'lists', []) or []:
        for line in Path(file).read_text().splitlines():
            if line.strip() and not line.lstrip().startswith('#'):
                values.append(line.split()[0])
    addresses = {parse_rva(v) for v in values}
    classes = dict.fromkeys(getattr(args, 'classes', []) or [])
    by_class, by_name, by_rva = {}, {}, {}
    for fn in data['functions']:
        by_rva.setdefault(fn['rva'], fn)
        if classes and fn['status'] != 'matched':
            name = fn.get('name') or ''
            owner, sep, _ = name.rpartition('::')
            if sep and owner in classes:
                by_class.setdefault(owner, []).append(fn['rva'])
            if name in classes:
                by_name.setdefault(name, []).append(fn['rva'])
    for cls in classes:
        selected = by_class.get(cls) or by_name.get(cls)
        if not selected:
            raise Stop(USAGE, f'class {cls} has no unmatched functions',
                       f'{ctx.cli} claim 0x<RVA> --model <model>')
        addresses.update(selected)
    ranges = []
    for value in getattr(args, 'ranges', []) or []:
        try:
            start, end = map(parse_rva, value.split('-', 1))
        except (ValueError, Stop):
            raise Stop(USAGE, 'range must be 0x<start>-0x<end>') from None
        if end <= start:
            raise Stop(USAGE, 'range end must be greater than start')
        ranges.append((start, end))
    ranged = batch_claims.ClaimIntervals(ranges)
    if ranges:
        addresses.update(f['rva'] for f in data['functions'] if f['status'] != 'matched' and f['rva'] in ranged)
    if not addresses:
        if ranges:
            raise Stop(USAGE, 'the range has no unmatched functions, so there is nothing to claim', f'{ctx.cli} next')
        raise Stop(USAGE, 'select RVAs, --class, --list or --range')
    if missing := addresses - by_rva.keys():
        sizes = claimable.published_sizes(ctx.repo)
        if offered := missing.intersection(sizes):
            by_rva.update(claimable.resolve_many(ctx.repo, data['target_build_id'], offered,
                                                function_table_rows(ctx, set(offered)), sizes=sizes))
    ordered = sorted(addresses)
    functions = []
    for address in ordered:
        fn = by_rva.get(address)
        if fn is None:
            raise Stop(USAGE, f'0x{address:x} is not in data/progress.json or the published target-hash list')
        if fn['status'] == 'matched':
            raise Stop(USAGE, f'0x{address:x} is already matched', f'{ctx.cli} next')
        functions.append(fn)
    entries = ranged.entries + [(r, r + 1) for r in ordered if r not in ranged]
    return functions, entries


def claim_conflicts(index, blocked, addresses):
    """{rva: [claim items]} for each requested address a blocking claim covers."""
    addresses = sorted(addresses)
    where = {}
    for it in blocked:
        entries = it.get('entries')
        if entries:
            for start, end in batch_claims.ClaimIntervals(entries).entries:
                for address in addresses[bisect_left(addresses, start):bisect_left(addresses, end)]:
                    where.setdefault(address, []).append(it)
        else:
            for address in addresses:
                if it in index.get(address, []):
                    where.setdefault(address, []).append(it)
    return where


def describe_conflicts(where, extra=()):
    parts = [f'0x{a:x} (' + ', '.join(f'#{i["number"]} {i["url"]} by {i["author"]}' for i in its) + ')'
             for a, its in sorted(where.items())]
    if not parts:
        parts = [f'#{i["number"]} {i["url"]} by {i["author"]}' for i in extra]
    return ', '.join(parts)


def giveup_notice(ctx, rvas, cap=10):
    """Say what earlier drafters learned about these functions (tools/giveup.py); at most `cap` functions."""
    import giveup
    found = [r for r in rvas if giveup.load(ctx.repo, f'0x{r:x}')]
    lines = giveup.lines_for(ctx.repo, [f'0x{r:x}' for r in found[:cap]])
    for line in lines:
        ctx.say(line)
    if len(found) > cap:
        ctx.say(f'... and {len(found) - cap} more function(s) with earlier give-ups: python3 tools/giveup.py list')
    return lines


def claim_trim(ctx, args):
    """Shrink one of your own claim issues to the functions you keep; the rest go back to the pool."""
    number = args.trim
    if getattr(args, 'classes', None) or getattr(args, 'ranges', None):
        raise Stop(USAGE, '--trim keeps the RVAs you list; it does not take --class or --range',
                   f'{ctx.cli} claim --trim {number} --list <rvas you ship>')
    if not getattr(args, 'rva', None) and not getattr(args, 'lists', None):
        raise Stop(USAGE, 'name the RVAs to keep (positional or --list FILE); an empty list file releases all of them',
                   f'{ctx.cli} claim --trim {number} --list <rvas you ship>')
    keep = {parse_rva(v) for v in (getattr(args, 'rva', None) or [])}
    for file in getattr(args, 'lists', []) or []:
        for line in Path(file).read_text().splitlines():
            if line.strip() and not line.lstrip().startswith('#'):
                keep.add(parse_rva(line.split()[0]))
    gh = ctx.github()
    if not gh.gh():
        raise Stop(NETWORK, 'trimming a claim edits the issue and needs gh signed in', 'gh auth login')
    try:
        raw = gh.api(f'repos/{gh.repo}/issues/{number}')
        me = gh.user()
    except Offline as exc:
        raise Stop(NETWORK, f'cannot read claim #{number} ({exc})', f'{ctx.cli} claim --trim {number} when online') from None
    if 'pull_request' in raw or raw.get('state') != 'open':
        raise Stop(USAGE, f'#{number} is not an open claim issue')
    listing = batch_claims.parse_issue(raw)  # what the issue text lists, before takeovers
    if not listing['build_id'] or not listing['entries']:
        raise Stop(USAGE, f'#{number} holds no claim list')
    if not me or me not in (listing['assignees'] or [listing['author']]):
        raise Stop(USAGE, f'#{number} is not your claim; only its claimant can trim it')

    def spell(rvas):
        return ', '.join(f'0x{a:x}' for a in rvas[:20]) + (f' and {len(rvas) - 20} more' if len(rvas) > 20 else '')

    build = listing['build_id']
    held_listed = batch_claims.ClaimIntervals(listing['entries'])
    outside = sorted(a for a in keep if a not in held_listed)
    if outside:
        raise Stop(USAGE, f'#{number} does not hold ' + spell(outside),
                   f'keep only RVAs the claim lists: gh issue view {number}')
    # The rewritten body is a fresh claim: it renews the issue even if it had lapsed. So it may keep only
    # what is still yours, as `claim` would grant it: nothing taken over on this issue's timeline, and
    # nothing another fresh claim or open pull request names.
    if keep:
        try:
            rest_fallback.again(lambda: batch_claims.activity(gh.api, gh.repo, raw))
            index = gh.open_items(refresh=True)
        except (Offline, RuntimeError) as exc:
            raise Stop(NETWORK, f'cannot check the claims on #{number} ({exc})',
                       f'{ctx.cli} claim --trim {number} when online') from None
        taken = sorted(a for a in keep if any(x <= a < y for x, y in raw.get('claim_takeovers', [])))
        if taken:
            raise Stop(CLAIMED, f'#{number} no longer holds {spell(taken)}: another contributor took it over',
                       f'leave it out of the list: {ctx.cli} claim --trim {number} --list <rvas you ship>')
        rivals = {}
        for a in sorted(keep):
            others = [i for i in index.get(a, []) if issue_number(i.get('url')) != number]
            fresh = claim_state(others, me)[1]
            if fresh:
                rivals[a] = fresh
        if rivals:
            raise Stop(CLAIMED, f'kept functions are claimed elsewhere: {describe_conflicts(rivals)}',
                       f'leave them out of the list, or talk to their claimant; {ctx.cli} claim --trim {number} '
                       '--list <rvas you ship>', claims=[i for its in rivals.values() for i in its])
    listed = {f['rva'] for f in inventory(ctx.repo)['functions'] if f['build_id'] == build and f['rva'] in held_listed}
    listed |= {a for a, b in listing['entries'] if b == a + 1}
    released = sorted(listed - keep)

    def read_back():
        try:
            return gh.api(f'repos/{gh.repo}/issues/{number}')
        except Offline:
            return None

    # The local ledger changes only after GitHub is read back and shows the intended result: a refused
    # write, a lost response or someone else's edit in between leaves the ledger as it was. GitHub offers
    # no conditional issue update, so the read-back is the check; a rerun repeats the same idempotent edit.
    retry = f'gh issue view {number}, then {ctx.cli} claim --trim {number} again if needed'
    if not keep:
        try:
            gh.close(number, f'Released: none of the {len(released)} claimed functions shipped.')
        except (OSError, subprocess.SubprocessError):
            pass
        after = read_back()
        if after is None:
            raise Stop(NETWORK, f'could not confirm whether #{number} closed; local claims kept', retry)
        if after.get('state') != 'closed':
            raise Stop(FAILED, f'#{number} is still open; closing it failed and local claims are kept', retry)
        action = 'closed'
    else:
        plans = batch_claims.parts(build, [(a, a + 1) for a in sorted(keep)], batch_claims.git_json(ctx.repo), me)
        if len(plans) != 1:
            raise Stop(USAGE, 'the trimmed claim does not fit one issue')
        title, text, _chunk = plans[0]
        # A trimmed part of a split claim stays a part, so its siblings still read as one batch.
        part = re.search(r' \(part [0-9]+ of [0-9]+\)$', raw.get('title') or '')
        if part:
            title += part.group(0)
        failure = None
        try:
            gh.edit_issue(number, title, text)
        except Stop as exc:
            failure = exc
        after = read_back()
        if after is None:
            raise Stop(NETWORK, f'could not confirm the trim of #{number}; local claims kept', retry)
        now = batch_claims.parse_issue(after)
        if sorted(now['entries']) != [(a, a + 1) for a in sorted(keep)] or after.get('state') != 'open':
            if failure is not None:
                raise failure
            raise Stop(FAILED, f'#{number} does not list exactly the kept functions after the edit (changed '
                       'elsewhere meanwhile?); local claims kept', retry)
        action = 'trimmed'
    claims = local_claims(ctx)
    foreign = []
    for a in released:
        row = claims.get(f'0x{a:x}')
        if row is None:
            continue
        if issue_number(row.get('url')) == number:
            del claims[f'0x{a:x}']
        else:
            foreign.append(f'0x{a:x}')
    if foreign:
        ctx.say(f'kept {len(foreign)} local claim row(s) that point to another issue: ' + ', '.join(foreign[:10]))
    if (ctx.private / 'claims.json').exists():
        (ctx.private / 'claims.json').write_text(json.dumps(claims, indent=2, sort_keys=True) + '\n')
    ctx.say(f'{action} #{number}: kept {len(keep)}, released {len(released)}')
    return OK, {'claim': listing['url'], 'action': action, 'kept': len(keep),
                'released': [f'0x{a:x}' for a in released], 'local_rows_kept': foreign}, f'{ctx.cli} next'


def cmd_claim(ctx, args):
    if getattr(args, 'trim', None) is not None:
        return claim_trim(ctx, args)
    config = load_config(ctx)
    try:
        model = agent_identity.resolve(getattr(args, 'model', None) or config.get('model'),
                                       agent=getattr(args, 'agent', None),
                                       drafted_by=getattr(args, 'drafted_by', None) or config.get('drafted_by'))
    except ValueError as error:
        raise Stop(USAGE, str(error)) from None
    save_config(ctx, model=model)
    ctx.say(f'model/agent: {model}')
    def save_claim(addresses, record):
        save_local_claims(ctx, addresses, dict(record, model=model))
    data = inventory(ctx.repo)
    functions, entries = claim_selection(ctx, args, data)
    shared = warn_unit_overlap(ctx, claim_units(ctx, functions))
    extra = {'unit_overlap': [{'pr': i['pr'], 'url': i['url'], 'author': i['author'], 'units': i['units']}
                              for i in shared]} if shared else {}
    build = functions[0]['build_id']
    addresses = [f['rva'] for f in functions]
    first = addresses[0]
    gh = ctx.github()
    try:
        index = gh.open_items(build=build, entries=entries)
    except Offline as exc:
        if not args.offline_ok:
            raise Stop(NETWORK, f'cannot reach GitHub to check claims ({exc})',
                       f'{ctx.cli} claim 0x{first:x} when online, or --offline-ok to start unclaimed')
        save_claim(addresses, {'status': 'unpublished', 'url': None})
        ctx.say('WARNING: claim recorded locally only; others cannot see it. Run claim again when online.')
        return OK, {**{'rva': f'0x{first:x}', 'claim': 'unpublished'}, **extra}, f'{ctx.cli} start 0x{first:x}'
    if getattr(args, 'github_user', None):
        save_config(ctx, github_user=args.github_user)
    me = gh.user()
    def overlapping(idx):
        if isinstance(idx, batch_claims.ClaimIndex):
            return [it for it in batch_claims.ClaimIndex(idx.records, build).overlaps(entries, active=False)]
        result = []
        for address in addresses:
            for it in idx.get(address, []):
                if it not in result:
                    result.append(it)
        return result
    items = overlapping(index)
    if not me and items:
        raise Stop(USAGE, 'GitHub login is unknown; cannot tell whether an existing claim is yours',
                   f'{ctx.cli} claim 0x{first:x} --github-user <your-login>', claims=items)
    mine, fresh, stale = claim_state(items, me)
    blocked = fresh + ([] if args.take_over else stale)
    if blocked:
        where = claim_conflicts(index, blocked, addresses)
        if getattr(args, 'skip_conflicts', False):
            skipped = set(where)
            functions = [f for f in functions if f['rva'] not in skipped]
            if not functions:
                raise Stop(CLAIMED, 'every selected function is already claimed: ' + describe_conflicts(where),
                           f'{ctx.cli} next', claims=blocked)
            addresses = [f['rva'] for f in functions]
            first = addresses[0]
            entries = [(a, a + 1) for a in addresses]
            ctx.say('skipping claimed functions: ' + describe_conflicts(where))
            mine, fresh, stale = claim_state(overlapping(index), me)
        elif fresh:
            raise Stop(CLAIMED, 'scope is claimed: ' + describe_conflicts(where, fresh),
                       f'{ctx.cli} claim ... --skip-conflicts to claim the rest', claims=fresh)
        else:
            raise Stop(CLAIMED, 'lapsed claims: ' + describe_conflicts(where) + '; use --take-over',
                       f'{ctx.cli} claim 0x{first:x} --take-over (or --skip-conflicts)', claims=stale)
    ranges_covered = all(any(a <= start and end <= b for it in mine for a, b in it.get('entries', []))
                         for start, end in entries if end > start + 1)
    if mine and ranges_covered and all(any(it in mine for it in index.get(address, [])) for address in addresses):
        save_claim(addresses, {'status': 'published', 'url': mine[0]['url']})
        ctx.say(f'already yours: {mine[0]["url"]}')
        return OK, {**{'rva': f'0x{first:x}', 'claim': mine[0]['url']}, **extra}, f'{ctx.cli} start 0x{first:x}'
    public = batch_claims.git_json(ctx.repo)
    # Offered functions are not in the inventory yet, so the claimed addresses count as well.
    known = sorted({f['rva'] for f in data['functions'] if f['build_id'] == build} | set(addresses))
    counts = {(a, b): bisect_left(known, b) - bisect_left(known, a) for a, b in entries}
    if not any(counts.values()):
        raise Stop(USAGE, 'the claim resolves to 0 functions; no issue was opened', f'{ctx.cli} next')
    giveup_notice(ctx, addresses)
    plans = batch_claims.parts(build, entries, public, me, counts=counts)
    urls, links = [], []
    for title, text, chunk in plans:
        url = gh.create_issue(title, text)
        if not url:
            links.append(gh.new_issue_link(title, text))
            continue
        urls.append(url)
        try:
            after = overlapping(gh.open_items(refresh=True, build=build, entries=entries))
        except Offline:
            after = []
        rivals = [i for i in claim_state(after, me)[1] if i['url'] != url and int(i['number']) < issue_number(url)]
        if rivals:
            for created in urls:
                gh.close(issue_number(created), f'Withdrawn: {rivals[0]["url"]} claimed the overlapping scope first.')
            saved = local_claims(ctx)
            saved = {key: value for key, value in saved.items() if value.get('url') not in urls}
            ctx.private.mkdir(parents=True, exist_ok=True)
            (ctx.private / 'claims.json').write_text(json.dumps(saved) + '\n')
            raise Stop(CLAIMED, f'older claim #{rivals[0]["number"]} won; your claim was withdrawn', claims=rivals)
        covered = batch_claims.ClaimIntervals(chunk)
        save_claim((a for a in addresses if a in covered), {'status': 'published', 'url': url})
        ctx.say(f'claimed: {url}')
    if links:
        ctx.say('gh is not signed in; file these issues, then run claim again:')
        for link in links:
            ctx.say(link)
        return OK, {**{'rva': f'0x{first:x}', 'claim': 'link-only', 'link': links[0], 'links': links}, **extra}, 'file the issues and run claim again'
    for it in stale:
        for offset in range(0, len(entries), 500):
            markers = '\n'.join(f'<!-- skyrim-claim-takeover-v1 0x{a:x}-0x{b:x} -->'
                                for a, b in entries[offset:offset + 500])
            gh.comment(it['number'], f'Taking over overlapping functions after 24 hours without activity. '
                       f'New claim: #{issue_number(urls[0])}.\n' + markers)
    ctx.say('claims policy: ' + batch_claims.CLAIM_RULES)
    return OK, {**{'rva': f'0x{first:x}', 'claim': urls[0], 'claims': urls}, **extra}, f'{ctx.cli} start 0x{first:x}'


def cmd_release(ctx, args):
    rva = parse_rva(args.rva)
    if getattr(args, 'draft_from', None) and not args.category:
        raise Stop(USAGE, '--draft-from needs --category and the give-up details')
    if getattr(args, 'model', None) and not args.category:
        raise Stop(USAGE, '--model names the model of a give-up record; add --category and the give-up details')
    filed = file_giveup(ctx, rva, args) if args.category else None
    gh = ctx.github()
    reason = args.reason or 'giving the function back'
    closed = []
    try:
        me = gh.user()
        for it in gh.open_items().get(rva, []):
            if len(it.get('entries', [])) > 1 or any(b > a + 1 for a, b in it.get('entries', [])):
                ctx.say(f'batch #{it["number"]}: release functions from it with '
                        f'{ctx.cli} claim --trim {it["number"]} --list <rvas to keep>')
                continue
            if it['author'] == me and not it['pull_request'] and gh.close(it['number'], f'Released: {reason}'):
                closed.append(it['url'])
    except Offline:
        pass
    claims = local_claims(ctx)
    claims.pop(f'0x{rva:x}', None)
    if (ctx.private / 'claims.json').exists():
        (ctx.private / 'claims.json').write_text(json.dumps(claims, indent=2) + '\n')
    ctx.say('released' + (': ' + ', '.join(closed) if closed else ' locally (close the claim issue on GitHub if any)'))
    if not filed and args.reason and args.reason != 'giving the function back':
        ctx.say(f'to keep what you learned for the next drafter, add --category <{"|".join(giveup.CATEGORIES)}> '
                '--tried "..." --still-differs "..." --suspected-cause "..." (the record is words and numbers only)')
    return OK, {'rva': f'0x{rva:x}', 'closed': closed, 'giveup': filed}, \
        (f'{ctx.cli} submit --notes-only --dry-run' if filed else f'{ctx.cli} next')


def giveup_model(credit):
    """The model ids of a `--drafted-by "<person>, assisted by <model>"` credit, joined with `+`.

    A give-up record's `model` holds ids only (giveup.LABEL refuses the comma of the credit), so the
    person is dropped; a credit without "assisted by" is kept whole, as before.
    """
    import drafter_claim
    text = str(credit or '').strip()
    if assisted := drafter_claim.ASSISTED.search(text):
        text = assisted.group(1)
    text = re.sub(r'\.(\s+\S.*)?$', '', text).strip()
    parts = [p for p in re.split(r'\s*(?:,|\+|\band\b)\s*', text) if p]
    return '+'.join(parts)[:60] or 'unknown'


# The basis a measured score is recorded under, by the progress metric that produced it (#2163): only an
# alignment is "aligned matching bytes"; the fallback counts exact and by-reference bytes, a different measure.
MEASURED_BASIS = {'aligned_matching_bytes': 'aligned matching bytes of the last compare',
                  'compared_code_bytes': 'compared code bytes of the last compare'}
UNVERIFIED = giveup.UNVERIFIED


def aligned_receipts(measured):
    """[(basis, matching, total, percent)] for the last compare's aligned matching bytes and the task's best."""
    if measured.get('metric') != 'aligned_matching_bytes' or not measured.get('total'):
        return []
    total = measured['total']
    out = [(MEASURED_BASIS['aligned_matching_bytes'], measured['value'], total,
            round(100 * measured['value'] / total, 2))]
    if isinstance(measured.get('best'), int) and measured['best'] != measured['value']:
        out.append(('best aligned matching bytes over the task compares', measured['best'], total,
                    round(100 * measured['best'] / total, 2)))
    return out


def explicit_basis(score, basis, receipts):
    """The basis to record for a typed `--best-similarity`, or a Stop when it contradicts the measurement.

    A basis naming another measure (shape similarity, byte coverage) is kept as given. A basis that claims
    aligned matching bytes, or none at all, must agree with a measured aligned score of this RVA when there is
    one (any of the measurements in `receipts`); with no measurement it is recorded as unverified.
    """
    if basis is not None and not giveup.ALIGNED_BASIS.search(basis):
        return basis
    if receipts:
        for label, _value, _total, percent in receipts:
            if abs(percent - score) <= giveup.SCORE_SLACK:
                return basis or label
        measured = '; '.join(dict.fromkeys(f'{label}: {value} of {total} ({percent:g}%)'
                                           for label, value, total, percent in receipts))
        raise Stop(USAGE, f'--best-similarity {score:g} contradicts the measured score ({measured}); drop '
                   '--best-similarity to record the measured value, or name the other measure with --similarity-basis')
    if basis is not None and basis.endswith(UNVERIFIED):
        basis = basis[:-len(UNVERIFIED)]
    given = (basis or 'explicit value') + UNVERIFIED
    if len(given) > 80:
        raise Stop(USAGE, f'--similarity-basis is too long to be marked unverified; keep it under '
                   f'{80 - len(UNVERIFIED)} characters')
    return given


def file_giveup(ctx, rva, args):
    """Write the give-up record for a released function from the arguments and the task's last compare."""
    similarity, model, basis, receipts = None, None, None, []
    source = getattr(args, 'draft_from', None)
    explicit_score = getattr(args, 'best_similarity', None)
    distance = getattr(args, 'best_distance', None)
    if source and explicit_score is None and distance is None:
        raise Stop(USAGE, '--draft-from needs --best-similarity or --best-distance measured for that source')
    for task_dir in sorted((ctx.private / 'tasks').glob('*')) if (ctx.private / 'tasks').is_dir() else ():
        last = attempt_progress.read_json(task_dir / 'last-compare.json')
        for fn in last.get('functions', []):
            if fn.get('rva') == f'0x{rva:x}':
                measured = (last.get('progress') or {}).get(f'0x{rva:x}') or {}
                if measured.get('total'):
                    similarity = round(100 * measured['value'] / measured['total'], 2)
                    basis = MEASURED_BASIS.get(measured.get('metric'), 'compared bytes of the last compare')
                # Every task that measured this RVA is a receipt: one without a measurement must not
                # erase another's, and a score from either task's compare agrees with the measurement.
                receipts += aligned_receipts(measured)
                model = last.get('model')
    config = load_config(ctx)
    given_model = getattr(args, 'model', None)
    origin = '--model' if given_model else 'the last compare' if model else 'your stored setting'
    model = given_model or model or config.get('model') or config.get('drafted_by')
    if not model:
        model, origin = 'unknown', 'nothing: no model is stored'
    rec = dict(category=args.category, tried=args.tried or [], still_differs=args.still_differs or '',
               suspected_cause=args.suspected_cause or '', model=giveup_model(model), harness=harness_label(ctx.cli),
               lane='contributor', best_code=dict(kind='note', ref=args.note) if args.note else dict(kind='none'))
    if distance is not None:
        rec['best_distance'] = distance
    elif explicit_score is not None:
        rec['best_similarity'] = explicit_score
        if given := explicit_basis(explicit_score, getattr(args, 'similarity_basis', None),
                                   [] if source else receipts):
            rec['similarity_basis'] = given
    elif similarity is not None:
        rec['best_similarity'] = similarity
        rec['similarity_basis'] = basis
    try:
        path, added = giveup.add(ctx.repo, f'0x{rva:x}', {k: rec[k] for k in giveup.KEYS if k in rec},
                                 draft_from=source, draft_declarations=getattr(args, 'draft_declarations', None))
    except (ValueError, OSError) as exc:
        raise Stop(USAGE, f'give-up record not written: {exc}') from None
    ctx.say(('give-up record written: ' if added else 'give-up record already there: ') + path.relative_to(ctx.repo).as_posix())
    if added:
        # Ten records once carried the stored default instead of the model that drafted (#4005).
        ctx.say(f'recorded model: {rec["model"]} (from {origin})'
                + ('' if given_model else '; if another model drafted this, remove the new record and rerun with --model <id>'))
    return path.relative_to(ctx.repo).as_posix()


def write_source(path, text):
    """A unit file with LF line ends on every platform: the source digest hashes the bytes on disk,
    and text mode on Windows would write CRLF and change the digest."""
    Path(path).write_text(text, encoding='utf-8', newline='\n')


# Header lines that appear once per unit: a second copy is boilerplate, not information.
HEADER_ONCE = re.compile(r'^//[ \t]*(?:Source exposure:|Code origin:|SPDX-License-Identifier:|Adapted bodies:)')
HEADER_COMPARED = re.compile(r'^//[ \t]*(0x[0-9a-fA-F]+)(?:[ \t]|$)')


def merge_header_additions(text, blocks):
    """`text` with the header metadata of newly added functions merged into its leading `//` block.

    Each block is the comment a skeleton renders for one function. Its compared `// 0x<rva> Name`
    line and its label lines are added to the unit's existing header (inside the unbroken run of
    `//` lines at the top, which is where the compared-function parser reads); its one-per-unit
    lines (source exposure, code origin, SPDX, adapted bodies, with their continuation lines) are
    kept only when the header has none yet, and a line the header already has is not repeated. A
    placeholder (`SKELETON_TODO_*`) of a skipped line is appended to the existing line, so the added
    functions still have to be answered for before the unit is publishable.
    """
    from digest_v2 import LABEL_WORD
    lines = text.split('\n')
    end = 0
    while end < len(lines) and lines[end].startswith('//'):
        end += 1
    head, rest = lines[:end], lines[end:]
    for block in blocks:
        entries = []  # (is one-per-unit, [lines]); continuation lines follow their one-per-unit line
        for line in block.rstrip('\n').split('\n'):
            if not line.strip():
                continue
            if HEADER_ONCE.match(line):
                entries.append((True, [line]))
            elif entries and entries[-1][0] and line.startswith('//') and not HEADER_COMPARED.match(line) \
                    and not LABEL_WORD.search(line):
                entries[-1][1].append(line)
            else:
                entries.append((False, [line]))
        for once, group in entries:
            first = group[0]
            if once:
                key = HEADER_ONCE.match(first).group(0).strip()
                at = next((i for i, ln in enumerate(head) if ln.strip().startswith(key)), None)
                if at is not None:
                    # An unfilled placeholder in the new block still has to be answered for the added
                    # functions, so it rides on the existing line instead of repeating the line.
                    todo = re.search(r'SKELETON_TODO\w*', first)
                    if todo and todo.group(0) not in head[at]:
                        head[at] += f'; {todo.group(0)} (state it for the added functions)'
                    continue
            elif first in head:
                continue
            else:
                m = HEADER_COMPARED.match(first)
                if m and any((c := HEADER_COMPARED.match(ln)) and int(c.group(1), 16) == int(m.group(1), 16)
                             for ln in head):
                    continue
            head += group
    return '\n'.join(head + rest)


def enginefixes_hints(repo, fns):
    """Lines giving the name aers/EngineFixesSkyrim64 uses for a function, from the committed table
    data/enginefixes-names.tsv; nothing, silently, when it is absent or knows none of them."""
    try:
        import enginefixes_names
        table, _label = enginefixes_names.load(Path(repo) / 'data/enginefixes-names.tsv')
        return [f'EngineFixes name for 0x{fn["rva"]:x}: {table[fn["rva"]][0]} (a community guess, not evidence; '
                f'if you use it, label it {table[fn["rva"]][1]})' for fn in fns if fn['rva'] in table]
    except Exception:  # an optional hint must never stop `start`
        return []


def pdb_hints(repo, fns):
    """Lines naming the CrashLogger-PDB layout header (and names) of the functions, from the committed
    reconstruction/generated output; nothing, silently, when that is absent or knows none of them."""
    try:
        import pdb_types
        return pdb_types.hint_for_rvas([fn['rva'] for fn in fns], repo)
    except Exception:  # an optional hint must never stop `start`
        return []


SYMBOL_SOURCE_IDS = {'a': 'tesv-2013-map', 'b': 'fo4-pdb', 'c': 'fnv-x360-pdb', 'd': 'fnv-x360-pdb',
                     'e': 'fnv-x360-pdb'}
SYMBOL_NAME_CAP = 12


def symbol_name_hints(repo, cls, fns=(), cap=SYMBOL_NAME_CAP):
    """Lines listing member names that sibling-build symbol files give for the class, each with the
    source-id to label it with; nothing, silently, when the data is absent or the class has none."""
    try:
        entry = json.loads((repo / 'data/symbol-names.json').read_text())['classes'].get(cls) or {}
        cands = entry.get('candidates') or {}
        corr = json.loads((repo / 'data/name-corroboration.json').read_text()).get('functions') or {}
        build = target_manifest(repo)['build_id']

        def ids(keys):
            return sorted({SYMBOL_SOURCE_IDS[k] for k in keys if k in SYMBOL_SOURCE_IDS})
        lines = []
        for fn in fns:
            seen = ids((corr.get(f'{build}-0x{fn["rva"]:x}') or {}).get('confirmed') or '')
            if seen:
                lines.append(f'Symbol sources with the member name of 0x{fn["rva"]:x}: {", ".join(seen)}')
        shown = sorted(cands)[:cap]
        if shown:
            more = len(cands) - len(shown)
            lines.append(f'Symbol-name candidates for {cls} (sibling builds; candidates only, never evidence of which '
                         f'function is which; label a name you take SYMBOLS(<source-id>)): '
                         + ', '.join(f'{n} [{"/".join(ids(cands[n]))}]' for n in shown)
                         + (f' and {more} more in data/symbol-names.json' if more > 0 else ''))
        return lines if shown else []
    except Exception:  # an optional hint must never stop `start`
        return []


def pdb_fact_lines(ctx, fns):
    """The full pdb_facts text for each function, local files included; never stops the caller."""
    import pdb_facts
    lines = []
    for fn in fns:
        try:
            lines += pdb_facts.render(pdb_facts.collect(ctx.repo, fn['rva'], env=ctx.env)).split('\n')
        except Exception as exc:  # optional facts must never stop `start`
            lines.append(f'PDB facts for 0x{fn["rva"]:x} unavailable: {exc}')
    return lines


def pdb_warnings(ctx, task, root):
    """Advisory findings where the draft's name, signature or size disagrees with a known PDB fact."""
    import pdb_facts
    source = ''
    for rel in task.get('contrib', {}).get('unit', []) or [task['compiled']]:
        try:
            source += (Path(root) / rel).read_text(encoding='utf-8', errors='replace') + '\n'
        except OSError:
            pass
    out = []
    for fn in task['functions']:
        try:
            rva = parse_rva(fn['rva'])
            name = (fn.get('name') or '') or fn.get('symbol', '')
            out += [f'0x{rva:x}: {w}' for w in pdb_facts.agreement(Path(root), rva, name, source, fn.get('size'))]
        except Exception:  # an advisory check must never stop `compare`
            pass
    return out


def unit_claims(root, rvas):
    """Find source units that claim any of the requested RVAs."""
    import claim_index
    import pdb_types
    paths = None
    if rvas and (root / '.git').exists():
        try:
            paths = claim_index.search(root, rvas)
        except (OSError, subprocess.SubprocessError):
            paths = None
    if paths is None:
        paths = {p: None for p in (root / 'reconstruction').rglob('*')}
    found = {}
    for path, hit in paths.items():
        path = Path(path)
        if path.suffix not in ('.cpp', '.h'):
            continue
        path = root / path if not path.is_absolute() else path
        unit = path.with_suffix('.cpp').relative_to(root).as_posix()
        if pdb_types.is_generated(unit) or not UNIT_PATH.fullmatch(unit):
            continue
        if path.suffix == '.h' and not (root / unit).is_file():
            continue
        if hit is None:
            hit = rva_headers.claimed_rvas([path.read_text(encoding='utf-8-sig', errors='replace')]) & rvas
        for rva in hit:
            found.setdefault(rva, set()).add(unit)
    return found


def exclude_source_claims(root, rows):
    """Rows whose RVA no source unit claims yet; an accepted unit can lag progress.json (#2064)."""
    if not rows:
        return rows
    claimed = unit_claims(root, {parse_rva(row['rva']) for row in rows})
    return [row for row in rows if parse_rva(row['rva']) not in claimed]


def start_claim_conflicts(ctx, fns, build):
    """{rva: fresh claim items} for claims by other people, or None when GitHub cannot be asked."""
    addresses = [fn['rva'] for fn in fns]
    gh = ctx.github()
    try:
        index = gh.open_items(build=build, entries=[(address, address + 1) for address in addresses])
        me = gh.user()
    except Offline:
        return None
    items = []
    for address in addresses:
        for it in index.get(address, []):
            if it not in items:
                items.append(it)
    _mine, fresh, _stale = claim_state(items, me)
    return claim_conflicts(index, fresh, addresses)


def practice_unit(root, rvas):
    found = unit_claims(root, rvas)
    for rva, units in found.items():
        if len(units) > 1:
            raise Stop(USAGE, f'{rva:#x} is claimed by several units: {", ".join(sorted(units))}')
    if not found:
        return None
    units = set().union(*found.values())
    if len(units) != 1 or len(found) != len(rvas):
        raise Stop(USAGE, 'one unit per practice task: give RVAs claimed by the same unit')
    return units.pop()


def start_unit(ctx, stem, rvas, args, claimed_unit):
    import pdb_types

    from lint_reconstruction import FREE_FUNCTION_PREFIX
    import unit_paths

    requested = getattr(args, 'unit', None)
    if requested and (not UNIT_PATH.fullmatch(requested) or not requested.endswith('.cpp')
                      or pdb_types.is_generated(requested)):
        raise Stop(USAGE, '--unit must be a reconstruction .cpp path (an existing unit, or a new one '
                   'under an area from tools/unit_paths.py)')
    if requested and not (ctx.repo / requested).is_file():
        # A new unit: start writes it (header and source), so its folder must be one a unit may live in.
        if args.practice:
            raise Stop(USAGE, f'{requested} does not exist; practice works on accepted units only')
        folder = Path(requested).parent.relative_to('reconstruction').as_posix()
        if not unit_paths.area_accepted(folder):
            raise Stop(USAGE, f'--unit {requested} would create a unit in {folder!r}, which is not an area in '
                       'tools/unit_paths.py (for example skyrim/ai)')
        # The lint rules read a unit's class from its file name: <Class>.cpp, <Class>_<hex>.cpp for a split
        # unit, FreeFunction_<hex>.cpp for free functions.
        named = Path(requested).stem
        free = stem.startswith(FREE_FUNCTION_PREFIX)
        if not re.fullmatch(rf'{FREE_FUNCTION_PREFIX}[0-9a-f]+' if free else rf'{re.escape(stem)}(?:_[0-9a-f]{{3,8}})?', named):
            raise Stop(USAGE, f'a new unit for {stem} must be named {FREE_FUNCTION_PREFIX + "<rva>" if free else stem}.cpp'
                       + ('' if free else f' (or {stem}_<hex>.cpp)') + f', not {named}.cpp')
    claims = unit_claims(ctx.repo, rvas) if not args.practice else {}
    claimants = set().union(*claims.values())
    if claims and not set.intersection(*claims.values()):
        raise Stop(USAGE, 'the requested RVAs are claimed by different units; start them separately: '
                   + ', '.join(f'{rva:#x} ({", ".join(sorted(units))})' for rva, units in sorted(claims.items())))
    if requested and (claimed_unit and requested != claimed_unit or claims and
                      any(requested not in units for units in claims.values())):
        raise Stop(USAGE, '--unit must claim the requested RVAs already assigned to a unit: '
                   + ', '.join(sorted(claimants or {claimed_unit})))
    if cpp := (requested or claimed_unit):
        return cpp

    candidates = set.intersection(*claims.values()) if claims else {
        rel for p in (ctx.repo / 'reconstruction').rglob(f'{stem}*.cpp')
        if (p.stem == stem or p.stem.startswith(stem + '_'))
        and (rel := p.relative_to(ctx.repo).as_posix()) and UNIT_PATH.fullmatch(rel)
        and not pdb_types.is_generated(rel)}
    if args.area and not claims:
        candidates = {p for p in candidates if Path(p).parent.as_posix() == f'reconstruction/{args.area}'}
    if len(candidates) > 1:
        raise Stop(USAGE, 'several units fit; rerun start with --unit and one of:\n  ' + '\n  '.join(sorted(candidates)))
    return next(iter(candidates), None)


def start_names(root, functions):
    """Replace placeholders only with a name tied to the RVA."""
    import pdb_facts
    import pdb_types
    from lint_reconstruction import LABEL_LINE

    pending = {fn['rva'] for fn in functions if BARE_PLACEHOLDER.fullmatch(fn.get('name', '').split('::')[-1])}
    if not pending:
        return functions
    claims = unit_claims(root, pending)
    pdb = pdb_types.load_tree(root)
    alignment = attempt_progress.read_json(root / 'data/symbol-alignment.json')
    name_in = re.compile(r'(?<![\w:])' + PLAIN_NAME.pattern + r'(?![\w:])')
    resolved = []
    for fn in functions:
        rva = fn['rva']
        if rva not in pending:
            resolved.append(fn)
            continue
        hints = {}
        for unit in claims.get(rva, ()):
            for path in (root / unit, (root / unit).with_suffix('.h')):
                if not path.is_file():
                    continue
                text = path.read_text(encoding='utf-8-sig')
                for claimed, declaration in rva_headers.compact_claims(text):
                    if claimed == rva and (m := name_in.search(declaration)) and not BARE_PLACEHOLDER.fullmatch(m[2]):
                        name = m[0]
                        labels = [line['labels'] for line in map(LABEL_LINE.match, text.splitlines())
                                  if line and name in re.split(r'\s*,\s*', line['names'])]
                        hints.setdefault(name, labels[0] if labels else None)
        owner = fn.get('name', '').rpartition('::')[0]
        hints = {name: label for name, label in hints.items() if not owner or name.startswith(owner + '::')}
        if len(hints) > 1:
            hints.clear()
        facts = pdb_facts.committed_facts(root, rva, tree=pdb, alignment=alignment)
        for fact in (facts.get('crashlogger'), facts.get('alignment')):
            if hints:
                break
            raw = (fact or {}).get('name') or ''
            decorated = re.fullmatch(r'\?(\w+)@(\w+)@@.*', raw)
            if decorated:
                raw = f'{decorated[2]}::{decorated[1]}'
            if m := (name_in.search(raw) or name_in.search(raw.replace('__', '::'))):
                if (not owner or owner == m[1]) and not BARE_PLACEHOLDER.fullmatch(m[2]):
                    hints.setdefault(m[0], fact['label'])
        if hints:
            name, label = next(iter(hints.items()))
            fn = dict(fn, name=name, name_origin=label or fn.get('name_origin', 'GUESS'))
        resolved.append(fn)
    return resolved


def start(ctx, args, quiet=False):
    from unit_skeleton import BODY_MARKER, SkeletonError, contributor_files, unit_stem

    data = inventory(ctx.repo)
    target = target_manifest(ctx.repo)
    # A written unit that only needs its task for `compare` has no use for the drafting hints, which take most of
    # the time: the decompiler, the PDB and sibling lookups, and the open claims and PRs. It drafts nothing, so
    # another person's claim does not stop it (`submit` still checks the claims), and it stays on this branch.
    hints = not getattr(args, 'compare_only', False)
    # The GitHub lookups for the overlap advice do not depend on the unit, so they start now.
    advise = hints and not args.practice and not quiet
    prefetch = background(prefetch_overlap_inputs, ctx) if advise else (lambda: None)
    fns = []
    for text in args.rva:
        fn = resolve_function(ctx, data, parse_rva(text))
        if fn is None:
            raise Stop(USAGE, f'{text} is not in data/progress.json or the published target-hash list',
                       f'{ctx.cli} next')
        if fn['status'] == 'matched' and not args.practice:
            raise Stop(USAGE, f'{text} is already matched; use --practice to try it as an exercise', f'{ctx.cli} next')
        fns.append(fn)
    fns = start_names(ctx.repo, fns)
    given = getattr(args, 'class_name', None)
    if given is not None and not PLAIN_NAME.fullmatch(f'{given}::Function'):
        raise Stop(USAGE, f'--class must be a plain class name such as TESObjectCELL, not {given!r}')
    if given:
        # Use the contributor's class spelling consistently in paths, declarations and function names.
        for i, fn in enumerate(fns):
            name = fn.get('name') or ''
            owner, qualified, method = name.rpartition('::')
            if not qualified and FREE_NAME.fullmatch(method) and not BARE_PLACEHOLDER.fullmatch(method):
                raise Stop(USAGE, f'--class does not apply to free function {name}; omit --class to start it',
                           f'{ctx.cli} start {fn["rva"]:#x}')
            if owner == given or not (qualified or BARE_PLACEHOLDER.fullmatch(method)):
                continue
            if qualified and method in (owner, f'~{owner}'):
                method = f'~{given}' if method.startswith('~') else given
            fns[i] = dict(fn, name=f'{given}::{method}', name_origin='GUESS')
    member_names = [PLAIN_NAME.fullmatch(fn.get('name') or '') for fn in fns]
    free = all(FREE_NAME.fullmatch(fn.get('name') or '') for fn in fns)
    rvas = {fn['rva'] for fn in fns}
    if advise and not getattr(args, 'force', False):
        fresh = start_claim_conflicts(ctx, fns, target['build_id'])
        if fresh:
            first = min(fresh)
            raise Stop(CLAIMED, 'scope is claimed: ' + describe_conflicts(fresh),
                       f'{ctx.cli} claim 0x{first:x} after the claim lapses, or --force to start anyway')
    claimed_unit = practice_unit(ctx.repo, rvas) if args.practice else None
    if not claimed_unit:
        if free and len(fns) != 1:
            raise Stop(USAGE, 'one unit per task: start free functions one RVA at a time')
        nested = [fn for fn, match in zip(fns, member_names) if not match and (fn.get('name') or '').count('::') > 1]
        if nested:
            owners = {(fn.get('name') or '').split('::')[-2] for fn in fns if '::' in (fn.get('name') or '')}
            owner = owners.pop() if len(owners) == 1 else ''
            owner = owner if PLAIN_NAME.fullmatch(f'{owner}::Function') else '<ClassName>'
            raise Stop(USAGE, f'{nested[0]["name"]} has a namespace or outer class in front of Class::Method; '
                       'start needs --class with the plain class name',
                       f'{ctx.cli} start {" ".join(format(fn["rva"], "#x") for fn in fns)} --class {owner}')
        if not free and not all(member_names):
            raise Stop(USAGE, 'start takes one plain free-function name or plain Class::Method names from one class',
                       f'{ctx.cli} next')
        if len({match[1] for match in member_names if match}) > 1:
            raise Stop(USAGE, 'one unit per task: give functions of one class')
    if claimed_unit:
        stem = Path(claimed_unit).stem
        cls = None if free else stem
    else:
        cls = None if free else member_names[0][1]
        stem = unit_stem(cls, fns[0]['rva'])
    import unit_paths
    if args.area is not None and not unit_paths.area_accepted(args.area):
        raise Stop(USAGE, f'--area must be one of the areas in tools/unit_paths.py (for example skyrim/ai), '
                   f'not {args.area!r}')
    cpp = start_unit(ctx, stem, rvas, args, claimed_unit)
    # The open-PR lookup is network latency with no dependency on the rest of start: overlap it with the
    # local work and report it once that is done.
    overlap_job = None
    if cpp and advise:
        overlap_job = background(lambda: (prefetch(), overlap_items(ctx, [cpp]))[1])
    if cpp:
        header = Path(cpp).with_suffix('.h').as_posix()
        area = Path(cpp).parent.relative_to('reconstruction').as_posix()
    else:
        area, header, cpp = unit_files(ctx.repo, stem, args.area or ('unmapped/support' if free else None), index={})
    if area is None:
        raise Stop(USAGE, f'no area rule for class {cls} (reconstruction/README.md, "Layout")',
                   f'{ctx.cli} start {" ".join(args.rva)} --area <area>  (ask in your claim issue which area)')
    if not hints and not (ctx.repo / cpp).is_file():
        raise Stop(USAGE, f'--compare-only needs a written unit; {cpp} does not exist',
                   f'{ctx.cli} start {" ".join(args.rva)}')
    tid = task_id_for(Path(cpp).stem, args.practice)
    tdir = task_dir(ctx, tid)
    old = attempt_progress.read_json(tdir / 'task.json')
    if old and old.get('compiled') != cpp:
        tdir = task_dir(ctx, f'{tid}-{hashlib.sha256(cpp.encode()).hexdigest()[:12]}')
        old = attempt_progress.read_json(tdir / 'task.json')
    exe = require_exe(ctx, target)['path']
    tdir.mkdir(parents=True, exist_ok=True)
    names = public_names(ctx.repo, data)
    smap = json.loads(symbol_map_path(ctx.repo, target['build_id']).read_text())['symbols']
    by_rva = {e['rva']: n for n, e in smap.items() if isinstance(e, dict) and isinstance(e.get('rva'), int)}
    functions = {parse_rva(f['rva']): f for f in old.get('functions', [])}
    for fn in fns:
        dest, _pack = write_pack(ctx, exe, fn, names, decompile=hints)
        entry = functions.setdefault(fn['rva'], {
            'rva': f'0x{fn["rva"]:x}', 'size': fn['size'],
            'symbol': by_rva.get(fn['rva']) or f'unbound:{fn["name"]}',
            'function_id': fn['id'], 'community_name': fn['name'], 'pack': str(dest)})
        if BARE_PLACEHOLDER.fullmatch((entry.get('community_name') or '').split('::')[-1]):
            entry['community_name'] = fn['name']
            if entry['symbol'].startswith('unbound:'):
                entry['symbol'] = by_rva.get(fn['rva']) or f'unbound:{fn["name"]}'
        if entry['community_name'] == fn['name'] and fn.get('name_origin'):
            entry['name_origin'] = fn['name_origin']
    second = None
    if getattr(args, 'toolchain', None):
        second = second_toolchain_id(args.toolchain)
        if second is None:
            raise Stop(USAGE, f'unknown toolchain {args.toolchain!r}; the second compilers are `havok` '
                       '(VS2015 Update 2) and `vs2015u1` (Update 1)')
    recipe = args.recipe or (SECOND_TOOLCHAINS[second]['recipe'] if second else None) \
        or old.get('recipe') or DEFAULT_RECIPE
    sibling = sibling_section(ctx, cls, sorted(functions)) if cls and hints else []
    if sibling:
        (tdir / 'sibling.md').write_text(f'# {cls}: pointers into the FNV decompilation (private)\n'
                                         + '\n'.join(sibling) + '\n')
    from header_index import advice as header_advice
    declaration_advice = [hint for match in member_names if match and hints
                          for hint in header_advice(ctx.repo, *match.groups())]
    created = []
    existing = (ctx.repo / cpp).is_file()
    extending_skeleton = existing and BODY_MARKER in (ctx.repo / cpp).read_text(encoding='utf-8-sig')
    # `start` never reads stdin: an agent harness on a pseudo-terminal looks like a person, and a
    # prompt there waits for ever. The code origin comes from --code-origin or the unit header.
    if not (ctx.repo / cpp).exists():
        if args.practice:
            raise Stop(USAGE, f'{cpp} does not exist; practice works on accepted units only')
        drafted = args.drafted_by or load_config(ctx).get('drafted_by')
        if not drafted:
            raise Stop(CONSENT, 'say who drafts the unit (a person, and the AI model if one writes code)',
                       f'{ctx.cli} start {" ".join(args.rva)} --drafted-by "<your name>, assisted by <model or none>"')
        inputs = [dict(fn, pack=functions[fn['rva']].get('pack')) for fn in fns]
        if cleanup := getattr(args, 'deleting_cleanup', None):
            for fn in inputs:
                if fn['name'].split('::')[-1].startswith('~'):
                    fn['destructor'] = {'kind': 'scalar deleting destructor', 'complete_form': cleanup}
        try:
            _h, h_text, _cpp, cpp_text, declaration_advice, recipe = contributor_files(
                ctx.repo, inputs, cls, area, drafted, recipe, sources=ctx.local / 'sources',
                code_origin=getattr(args, 'code_origin', None), stem=Path(cpp).stem)
        except SkeletonError as exc:
            raise Stop(USAGE, str(exc)) from None
        if not (ctx.repo / header).exists():
            (ctx.repo / header).parent.mkdir(parents=True, exist_ok=True)
            write_source(ctx.repo / header, h_text)
            created.append(header)
        write_source(ctx.repo / cpp, cpp_text)
        created.append(cpp)
        save_config(ctx, drafted_by=drafted)
    if hints and not args.practice and (created or extending_skeleton):
        drafted = args.drafted_by or load_config(ctx).get('drafted_by') or 'unknown'
        text = (ctx.repo / cpp).read_text()
        claimed = rva_headers.claimed_rvas([text, (ctx.repo / header).read_text() if (ctx.repo / header).is_file() else ''])
        # An older unit can already carry the function marker outside its leading comment block.
        claimed.update(int(marker[1], 16) for line in text.splitlines()
                       if (marker := HEADER_COMPARED.match(line.lstrip())))
        additions = []
        for fn, match in zip(fns, member_names):
            if fn['rva'] not in claimed:
                _h, metadata = skeleton(fn, cls, match[2] if match else fn['name'], area, drafted, recipe,
                                        getattr(args, 'code_origin', None))
                additions.append(metadata.split('#include', 1)[0])
        if additions:
            write_source(ctx.repo / cpp, merge_header_additions(text, additions))
        ctx.say('Function header metadata is prepared. Add the new declarations and bodies; '
                'replace each code-origin placeholder truthfully before compare. '
                'Preflight removes unused starter header lines it can identify. '
                'Accepted companions are re-confirmed by the project.')
    elif not args.practice:
        ctx.say('Existing source kept as written. Add any new function declarations, bodies, and provenance yourself.')
    if not quiet:
        for hint in declaration_advice:
            ctx.say(hint)
    prof = contrib_profile(ctx, getattr(args, 'profile', None))
    save_config(ctx, profile=prof['name'])
    task = {'task_id': tdir.name, 'build_id': target['build_id'], 'compiled': cpp, 'recipe': recipe,
            'symbols': 'symbols.json', 'functions': sorted(functions.values(), key=lambda f: parse_rva(f['rva'])),
            'drafter_model': getattr(args, 'model', None) or load_config(ctx).get('model') or load_config(ctx).get('drafted_by'),
            'contrib': {'practice': bool(args.practice), 'unit': [header, cpp], 'profile': prof['name']}}
    branch = None
    if hints and not args.no_branch and not args.practice:  # another branch could hold an older copy of the unit
        branch = f'contrib/{tdir.name[len("contrib-"):]}'
        exists = ctx.run(['git', 'rev-parse', '--verify', '--quiet', branch], cwd=ctx.repo,
                         capture_output=True).returncode == 0
        git(ctx, 'switch', *([] if exists else ['-c']), branch)
    task['contrib'].update(worktree=str(ctx.repo.resolve()),
                           branch=branch or git(ctx, 'symbolic-ref', '--quiet', '--short', 'HEAD', check=False))
    (tdir / 'task.json').write_text(json.dumps(task, indent=2) + '\n')
    refresh_symbols(ctx, tdir, target['build_id'])
    packs = [f['pack'] for f in task['functions']]
    pdb, suggestions = pdb_names(ctx) if hints else None, {}
    for fn in fns:
        found = pdb.suggest(fn['rva']) if pdb else None
        if found:
            suggestions[f'0x{fn["rva"]:x}'] = {'name': found.name, 'label': found.label, 'source': found.source}
    x64_lines, fact_lines = [], []
    if hints:
        import x64_lookup
        x64_record, x64_lines = x64_lookup.hints(ctx.shared / 'x64-index', ctx.repo / 'data/x64-index.json',
                                                 ctx.local / 'sources', find_objdump(ctx), exe, fns)
        x64_lookup.write_record(tdir, x64_record)
        fact_lines = pdb_fact_lines(ctx, fns)
    if overlap_job:
        import unit_overlap
        for line in unit_overlap.warning_lines(overlap_job(), ctx.cli):
            ctx.say(line)
    if not quiet:
        giveup_notice(ctx, [parse_rva(fn['rva']) for fn in fns])
        for line in x64_lines:
            ctx.say(line)
        for rva, found in suggestions.items():
            ctx.say(f'CrashLogger PDB name for {rva}: {found["name"]} (a suggestion, not evidence; '
                    f'if you use it, label it {found["label"]})')
        for p in packs:
            ctx.say(f'pack (private, read it locally, never paste it anywhere): {p}/bytes.txt'
                    + (' and listing.txt' if (Path(p) / 'listing.txt').is_file() else '')
                    + (' and decomp.c (untrusted hint)' if (Path(p) / 'decomp.c').is_file() else ''))
        if sibling:
            ctx.say(f'sibling source pointers (FNV; shape and names only, never evidence): {tdir / "sibling.md"}')
        for line in pdb_hints(ctx.repo, fns) + enginefixes_hints(ctx.repo, fns) if hints else []:
            ctx.say(line)
        if cls and hints:
            for line in symbol_name_hints(ctx.repo, cls, fns):
                ctx.say(line)
        for line in fact_lines:
            ctx.say(line)
        ctx.say(f'unit: {header} and {cpp}' + (' (skeleton created)' if created else ''))
        ctx.say(f'profile {prof["name"]}: read {"; ".join(prof["contrib_docs"])}; '
                + attempt_progress.guidance(prof['stuck_after'])
                + f' Hard cap: {prof["contrib_max_tries"]} compare runs. {prof["cost"]}')
    return OK, {'task': tdir.name, 'unit': [header, cpp], 'created': created, 'packs': packs, 'branch': branch,
                'practice': bool(args.practice), 'declarations': declaration_advice,
                'sibling': str(tdir / 'sibling.md') if sibling else None, 'sibling_x64': str(tdir / 'sibling_x64.json') if hints else None,
                 'pdb': pdb_hints(ctx.repo, fns) if hints else [],
                'pdb_facts': fact_lines,
                'profile': prof['name'], 'read': prof['contrib_docs'], 'max_tries': prof['contrib_max_tries'],
                'cost': prof['cost'], **({'pdb_names': suggestions} if suggestions else {})}, \
        f'edit {cpp}, then {ctx.cli} compare'


def cmd_decomp(ctx, args):
    import contrib_decompiler
    rva = parse_rva(args.rva)
    target = target_manifest(ctx.repo)
    require_exe(ctx, target)
    dest = ctx.private / 'packs' / target['build_id'] / f'0x{rva:x}'
    output = contrib_decompiler.decompile(ctx, rva, dest)
    ctx.say(f'private untrusted hint, never paste publicly: {output}')
    return OK, {'decomp': str(output)}, f'read the private hint locally; use {ctx.cli} compare for evidence'


def cmd_facts(ctx, args):
    rva = parse_rva(args.rva)
    lines = pdb_fact_lines(ctx, [{'rva': rva}])
    for line in lines:
        ctx.say(line)
    earlier = giveup_notice(ctx, [rva])
    return OK, {'rva': f'0x{rva:x}', 'pdb_facts': lines, 'giveups': earlier}, f'{ctx.cli} start 0x{rva:x}'


def cmd_callers(ctx, args):
    import callers
    import claimable
    from pecoff import PeImage
    rva = parse_rva(args.rva)
    data = inventory(ctx.repo)
    exe = require_exe(ctx, target_manifest(ctx.repo))
    sizes = {**claimable.published_sizes(ctx.repo), **{f['rva']: f['size'] for f in data['functions'] if f.get('size')}}
    image = PeImage(Path(exe['path']).read_bytes())
    rows, unconfirmed = callers.find(image, rva, sizes)
    is_start = rva in sizes or any(begin == rva and callers.chain_start(image, begin, info) == rva
                                   for begin, _end, info in image.runtime_functions())
    names = public_names(ctx.repo, data)
    for row in rows:
        row.update(rva=f'0x{row["rva"]:x}', name=next(iter(names.get(row['rva'], [])), None))
        counts = [f'{row[kind]} {kind[:-1] if row[kind] == 1 else kind}' for kind in ('calls', 'jumps') if row[kind]]
        ctx.say(f'{row["rva"]} {row["name"] or "(no public name)"}: {", ".join(counts)}')
    ctx.say(f'{len(rows)} direct callers of 0x{rva:x}. Calls through a pointer, such as a vtable, are not found.')
    if not is_start:
        ctx.say(f'0x{rva:x} is not the start of a known function; check the address.')
    if unconfirmed:
        ctx.say(f'{len(unconfirmed)} more places have the bytes of such a branch but were not reached as code: '
                + ', '.join(f'0x{site:x}' for site in unconfirmed))
    return OK, {'rva': f'0x{rva:x}', 'known_start': is_start, 'callers': rows,
                'unconfirmed': [f'0x{site:x}' for site in unconfirmed]}, None


def cmd_start(ctx, args):
    return start(ctx, args)


def candidate_size(obj_path, symbol, internal=False):
    from bind import defined_functions
    from pecoff import CoffObject
    try:
        obj = CoffObject(Path(obj_path).read_bytes())
        sec = defined_functions(obj).get(symbol)
        if sec is None and internal:
            # A static helper is not an external definition; its own section is the function.
            sec = next((s.section for s in obj.symbols.values() if s.name == symbol and s.section > 0), None)
        return obj.section(sec).raw_size if sec else None
    except Exception:  # noqa: BLE001 - a size for display only
        return None


def compare_with_local_dir(ctx, task_file, built, exe, report_path, diagnostics):
    """Use the unchanged comparator API's existing private_root argument for shared storage.

    The verifier CLI fixes that argument to its own checkout's .local. Keep its default path
    unchanged; contributors with an override use the same engine and report validator here.
    """
    import compare_internal
    import compare_lambda
    import literal_content
    import verify_function
    from pecoff import Reject
    task, recipe, symbols, manifest = verify_function.load_task_file(task_file)
    if not verify_function.under(diagnostics, ctx.local):
        raise verify_function.TaskFileError(f'diagnostics must stay under {ctx.local}')
    if report_path.resolve() == diagnostics.resolve():
        raise verify_function.TaskFileError('report and diagnostics paths must differ')
    for stale in (report_path, diagnostics):
        if stale.exists():
            stale.unlink()
    try:
        object_blob, image_blob, symbols_blob = built['object'].read_bytes(), Path(exe).read_bytes(), symbols.read_bytes()
        # The internal comparator has the ordinary engines' signature; it is the one that accepts a static helper.
        engine = compare_internal if 'internal_identity' in task else compare_lambda.select(task, object_blob)
        report = engine.compare(
            task, json.loads(manifest.read_text()), recipe.read_bytes(),
            json.loads(built['build_record'].read_text()), object_blob,
            image_blob, symbols_blob, diagnostics=diagnostics, private_root=ctx.local)
        report = verify_function.check_report(
            literal_content.gate_report(report, task, object_blob, image_blob, symbols_blob))
    except (OSError, ValueError, Reject) as exc:
        report = verify_function.error_record(task, 2, str(exc))
        report_path.write_text(json.dumps(report, indent=2) + '\n')
        return 2
    report_path.write_text(json.dumps(report, indent=2) + '\n')
    return 0 if report['result'] == 'pass' else 1


UNIT_RECIPE = re.compile(r'\breconstruction/recipes/[a-zA-Z0-9_.-]+\.json')


def unit_recipe(root, compiled, fallback):
    """The recipe the unit names, found the way CI finds it (the first recipe path in the source),
    else `fallback`."""
    try:
        found = UNIT_RECIPE.search((Path(root) / compiled).read_text(errors='replace'))
    except OSError:
        return fallback
    if not found:
        return fallback
    if not (Path(root) / found.group(0)).is_file():
        raise Stop(UNIT, f'{compiled} names recipe {found.group(0)}, which does not exist',
                   'name a recipe under reconstruction/recipes/ or drop the Recipe: line')
    return found.group(0)


DIAGNOSTICS_KEEP_SECONDS = 24 * 3600


def invocation_diagnostics(private_root, function_id):
    """A diagnostics path no other comparison can touch.

    The verifier writes a flat task beside its diagnostics and a subprocess then reads it back, so two
    comparisons of the same function (a second terminal, a shared storage directory, the parallel test
    classes that reuse one synthetic task) must never meet at one path: one would replace the other's
    task between the write and the read. Each call gets its own freshly created directory under the
    function's folder. Directories of earlier calls are pruned once a day old, long after any
    comparison could still be running.
    """
    folder = Path(private_root) / 'contrib' / 'diagnostics' / function_id
    folder.mkdir(parents=True, exist_ok=True)
    cutoff = time.time() - DIAGNOSTICS_KEEP_SECONDS
    for old in folder.iterdir():
        try:
            if old.is_dir() and old.stat().st_mtime < cutoff:
                shutil.rmtree(old, ignore_errors=True)
        except OSError:
            pass
    return Path(tempfile.mkdtemp(prefix='run-', dir=folder)) / 'diagnostics.json'


def static_helper_inputs(ctx, root, tdir, task, fn, built, exe, fdir):
    """{symbol, selector, map} when `fn` is an admitted static initialiser or teardown of the compiled unit.

    The map is bound in a directory of its own beside the report; None for every other function, including a
    static symbol that is not one of the admitted helpers, which keeps the external boundary's refusal.
    """
    import static_helper_task
    from pecoff import Reject
    blob = Path(built['object']).read_bytes()
    try:
        found = static_helper_task.find(root, tdir, task, fn, blob)
        if found is None:
            return None
        work = fdir / 'static-helper'
        config = static_helper_task.binding_config(root, tdir, image=str(exe))
        objdump = find_objdump(ctx)
        if objdump:
            config['objdump'] = objdump
        static_helper_task.build(root, dict(task, task_id=f'{task["task_id"]}-helper'), fn, found[0], blob, work,
                                 built['digest'], config, hints_from=tdir)
    except (ValueError, OSError, Reject):
        return None
    return {'symbol': found[0], 'selector': found[1], 'map': work / 'symbols.json'}


def eh_field_note(diag):
    """The exception-table number that differs, from the private diagnostics of one compare, or None.

    Printed on this machine only: the report and the summary keep the field's name without its values.
    """
    raw = attempt_progress.read_json(Path(diag)).get('raw')
    if not isinstance(raw, dict) or not all(isinstance(raw.get(k), int) for k in ('candidate', 'target')):
        return None
    ours, theirs = (v - (1 << 32) if v >= 1 << 31 else v for v in (raw['candidate'], raw['target']))
    return f'{raw.get("field")} is {ours} in the candidate and {theirs} in the target'


def uncompared_claims(root, task):
    """RVAs the unit's leading `// 0x<rva> <Name>` lines claim, without accepted ones and those the task compares."""
    from rva_headers import compact_claims
    unit = Path(root) / task['compiled']
    claimed = {rva for path in (unit, unit.with_suffix('.h')) if path.is_file()
               for rva, _name in compact_claims(path.read_text(encoding='utf-8', errors='replace'))}
    left = claimed - {parse_rva(fn['rva']) for fn in task['functions']}
    if not left:
        return []
    try:
        accepted = {fn['rva'] for fn in inventory(root)['functions'] if fn['status'] == 'matched'}
    except (OSError, ValueError, KeyError):
        return []  # advice only: without the inventory an accepted function cannot be told from a skipped one
    return sorted(left - accepted)


def compare_function(ctx, root, tdir, task, fn, built, recipe_rel, exe, target, fdir):
    """Compare one function of a compiled unit with the comparator; the report is written to `fdir`."""
    import verify_function
    rva = parse_rva(fn['rva'])
    vtask = {'task_id': f'{task["task_id"]}-{rva:x}', 'build_id': task['build_id'],
             'target_image_sha256': target['image_sha256'], 'rva': rva, 'size': fn['size'],
             'symbol': fn['symbol'], 'source_revision': built['digest'], 'source_path': task['compiled'],
             'recipe_sha256': built['recipe_sha256']}
    schema, symbols = 1, tdir / 'symbols.json'
    helper = static_helper_inputs(ctx, root, tdir, task, fn, built, exe, fdir)
    if helper:
        # An admitted static initialiser or teardown is compared through the internal boundary with the
        # scoped map built for it; the unit's external functions keep the ordinary path.
        import compare_internal
        vtask.update(symbol=helper['symbol'], task_schema=2, internal_identity=compare_internal.make_identity(
            Path(built['object']).read_bytes(), helper['symbol'], helper['selector'], built['digest'], task['compiled']))
        schema, symbols = 2, helper['map']
    (fdir / 'task-file.json').write_text(json.dumps({
        'verify_task_schema': schema, 'task': vtask, 'recipe': str(root / recipe_rel),
        'symbols': str(symbols), 'manifest': str(root / 'builds/target.json')}, indent=2))
    diag_root = ctx.local if ctx.env.get('SR_LOCAL_DIR') else verify_function.PRIVATE_ROOT
    diag = invocation_diagnostics(diag_root, f'{task["task_id"]}-{rva:x}')
    if ctx.env.get('SR_LOCAL_DIR'):
        compare_with_local_dir(ctx, fdir / 'task-file.json', built, exe, fdir / 'report.json', diag)
    else:
        verify_function.run(fdir / 'task-file.json', built['object'], built['build_record'], exe,
                            fdir / 'report.json', diag)
    report = json.loads((fdir / 'report.json').read_text())
    if report.get('reason') == 'eh-data-mismatch':
        report['eh_note'] = eh_field_note(diag)
    return report


def retry_under_alternatives(ctx, root, tdir, task, recipe, results, exe, target, tool, out):
    """Retry the failed functions of a unit under each alternative flag set of its recipe (accept_also).

    Advisory: `results` keep the verdict under the unit's own recipe; a function that byte-matches under
    an alternative gets `also_matches` naming the recipe and flags, because it is accepted under them
    only once the unit's `Recipe:` line names that recipe (the CI hash job and the second host compile
    with the recipe the unit names). One compile per alternative covers every function of the unit, so
    the answer also says whether the functions that already pass keep passing under it.
    """
    import recipe_alternatives as alts
    from pecoff import Reject
    from bind import BINDING_REASONS
    # A function nothing was compared for (an unbound symbol) says nothing about the flags.
    failed = [r for r in results if r['result'] != 'pass' and r['reason'] not in BINDING_REASONS]
    notes = []
    if not failed:
        return notes
    try:
        frames = alts.EhFrames.from_bytes(Path(exe).read_bytes()) if any(
            a['requires'] in alts.REQUIRES for a in alts.alternatives(root, recipe)) else None
    except (OSError, ValueError, Reject):
        frames = None
    for alt in alts.alternatives(root, recipe):
        wanted = [r for r in failed if 'also_matches' not in r
                  and alts.applies(alt, frames, parse_rva(r['rva']), r['target_size'])]
        if not wanted:
            continue
        alt_out = out / ('alt-' + alt['id'])
        try:
            built = compile_unit(ctx, root, task['compiled'], alt['recipe'], alt_out, tool)
        except Stop as exc:
            notes.append(f'retry {alt["id"]} ({alts.change_text(alt)}): not compiled ({exc.message})')
            continue
        passing = {}
        for fn in task['functions']:
            rva = parse_rva(fn['rva'])
            fdir = alt_out / f'0x{rva:x}'
            fdir.mkdir(parents=True, exist_ok=True)
            passing[f'0x{rva:x}'] = compare_function(ctx, root, tdir, task, fn, built, alt['recipe'], exe, target,
                                                     fdir).get('result') == 'pass'
        won = [r['rva'] for r in wanted if passing.get(r['rva'])]
        for r in results:
            if r['rva'] in won:
                r['also_matches'] = dict(id=alt['id'], recipe=alt['recipe'], recipe_sha256=built['recipe_sha256'],
                                         flags=alts.flags_of(root, alt['recipe']), change=alts.change_text(alt),
                                         unit_passes_all=all(passing.values()))
        if won:
            line = alts.match_line(root, alt)
            others = [rva for rva, ok in passing.items() if not ok]
            if others:
                line += (' Under these flags ' + ', '.join(others) + ' would not pass, so a unit that holds them '
                         'too needs them in a unit of their own.')
            notes.append(f'{", ".join(won)}: {line}')
    return notes


def prepare_draft_compare(ctx, root, target, rva, ident):
    import bind
    import claimable

    build = target['build_id']
    draft = giveup.draft_path(root, build, rva)
    if not draft.is_file():
        raise Stop(USAGE, f'no public draft for {rva:#x}')
    compiled = draft.relative_to(root).as_posix()
    if ident:
        tdir, task = load_task(ctx, ident)
        functions = [fn for fn in task['functions'] if parse_rva(fn['rva']) == rva]
        if not functions or task['build_id'] != build:
            raise Stop(USAGE, f'{rva:#x} is not a function of the specified task and build')
    else:
        entry = find_function(inventory(root), rva)
        size = entry['size'] if entry else claimable.published_sizes(root).get(rva)
        name = bind.header_declarations(root, compiled).get(rva, {}).get('name')
        if size is None or not name:
            raise Stop(USAGE, f'the public draft for {rva:#x} needs a target size and function name',
                       f'{ctx.cli} compare <prepared-task> --draft {rva:#x}')
        functions = [{'rva': hex(rva), 'size': size, 'community_name': name, 'symbol': f'unbound:{name}'}]
        task = {'build_id': build, 'recipe': DEFAULT_RECIPE}
    draft_scores = ctx.private / 'draft-scores'
    draft_scores.mkdir(parents=True, exist_ok=True)
    draft_task = Path(tempfile.mkdtemp(prefix=f'{rva:x}-', dir=draft_scores))
    if ident:
        for filename in ('symbols.json', 'bind-hints.json'):
            if (tdir / filename).is_file():
                shutil.copyfile(tdir / filename, draft_task / filename)
    task = dict(task, task_id=f'public-draft-{draft_task.name.replace("_", "-")}', functions=functions,
                compiled=compiled, symbols='symbols.json', contrib=dict(task.get('contrib', {}), unit=[compiled]))
    (draft_task / 'task.json').write_text(json.dumps(task) + '\n')
    return draft_task, task


def bind_attempt(root, tdir, out, exe, objdump):
    import auto_hints
    import bind

    candidate = out / 'candidate.obj'
    report = bind.bind(tdir, candidate, exe, objdump, repo=root)
    task = json.loads((tdir / 'task.json').read_text())
    if task.get('symbols', 'symbols.json').startswith('reports/'):
        return report, bind.describe(report, tdir)
    auto_hints.note_bound(tdir, report)  # now too: the steps below can fail or be stopped
    default_rvas, default_tls = bind.split_hints(bind.crt_defaults(root, task.get('build_id')))
    definitions = {parse_rva(fn['rva']) for fn in task['functions']}
    resolved = {}
    for row in report['references']:
        name, how = row['symbol'], row['how']
        if how.endswith('replaced'):
            continue
        if 'tls_offset' in row:
            value = f'tls:{row["tls_offset"]}'
            verified_default = default_tls.get(name) == parse_rva(row['tls_offset'])
        else:
            value = row['rva']
            rva = parse_rva(value)
            if rva in definitions:
                continue
            verified_default = default_rvas.get(name) == rva
        if verified_default or how == 'thread-local name' or (row.get('from') == 'funclet' and not how.endswith('hint')):
            resolved[name] = value
    written = auto_hints.write(tdir, resolved) if resolved else {}
    lines = [f'  wrote {bind.HINTS}: {json.dumps(written)}'] if written else []
    if objdump and (report['unbound_references'] or report['unbound_thread_locals']):
        for row in report['functions']:
            (out / row['rva']).mkdir(exist_ok=True)
        config = {'objdump': objdump, 'image': exe}
        added, skipped, notes = auto_hints.derive(tdir, out, report, config, repo=root)
        if added:
            lines.append(f'  wrote {bind.HINTS}: {json.dumps(added)}')
        lines += auto_hints.describe({}, skipped, notes)
        if added:
            second = bind.bind(tdir, candidate, exe, objdump, repo=root)
            report = auto_hints.merge_reports(report, second)
    auto_hints.note_bound(tdir, report)
    return report, lines + bind.describe(report, tdir)


def helper_name_advisories(ctx, root, tdir, task, candidate):
    """A line for each name the candidate object uses that ends in `_<rva>` of another known function.

    `bind` binds a stand-in name by position and never reads it, so a helper named for the wrong function
    passes. The ending often means something else (the caller, another build's address), so this is only
    advice: endings that are no known function, or are a function of this task, say nothing.
    """
    try:
        import bind
        import claimable

        map_name = task.get('symbols', 'symbols.json')
        bound = json.loads(((Path(root) if map_name.startswith('reports/') else tdir) / map_name).read_text())['symbols']
        used = sorted(s.name for s in bind.CoffObject(Path(candidate).read_bytes()).symbols.values()
                      if not s.name.startswith(('??', '__imp_')) and isinstance((bound.get(s.name) or {}).get('rva'), int))
        demangled = bind.Names(bind.find_undname())
        demangled.load(used)
        own = {parse_rva(fn['rva']) for fn in task['functions']}
        odd = []
        for name in used:
            m = re.search(r'_(?:0x)?([0-9a-fA-F]+)\Z', bind.member(demangled(name)) or '')
            if m and (named := int(m.group(1), 16)) != bound[name]['rva'] and named not in own:
                odd.append((name, named, bound[name]['rva']))
        if not odd:
            return []
        known = {fn['rva'] for fn in inventory(root)['functions']}
        if any(named not in known for _name, named, _at in odd):
            known |= set(claimable.published_sizes(root))  # published functions the inventory does not hold
        return [f'name advisory (no verdict change): {name} ends in {named:#x}, another function, '
                f'but is bound to {at:#x}' for name, named, at in odd if named in known]
    except Exception:  # an advisory check must never stop `compare` or `preflight`
        return []


def count_attempts(root, task, results, history, digest):
    from bind import fallback_qualified, header_declarations
    from pr_autofix import function_span

    unit = root / task['compiled']
    sources = [p.read_text(encoding='utf-8-sig', errors='replace') for p in (unit, unit.with_suffix('.h')) if p.is_file()]
    declarations = header_declarations(root, task['compiled'])
    previous = {row['rva']: (run.get('source_revision'), row)
                for run in history for row in run.get('functions', [])}
    counted = set()
    for fn, row in zip(task['functions'], results):
        rva = row['rva']
        name = (declarations.get(parse_rva(rva), {}).get('name') or fallback_qualified(fn['symbol'])
                or fn.get('community_name'))
        bodies = []
        for source in sources:
            if name and (span := function_span(source, name)):
                bodies.append(source[span[0]:span[1]])
        revision = hashlib.sha256(bodies[0].encode()).hexdigest() if len(bodies) == 1 else None
        prior_digest, prior = previous.get(rva, (None, {}))
        prior_revision = prior.get('body_revision')
        changed = (revision != prior_revision if revision and prior_revision else
                   digest != prior_digest and bool(row['code_section_sha256'])
                   and row['code_section_sha256'] != prior.get('code_section_sha256'))
        if not prior or (changed and 'attempts' in prior):
            counted.add(rva)
        row['body_revision'] = revision
        row['attempts'] = prior.get('attempts', int(bool(prior))) + int(rva in counted)
    return counted


def compare_log(ctx):
    """Where `compare` records its phase timings: one private log shared by every checkout of the clone."""
    return ctx.shared / 'timings' / 'compare.jsonl'


def run_compare(ctx, ident=None, root=None, retry=True, quiet=False, draft_rva=None):
    """Compile the task's unit and compare each function; returns (code, data, next).

    Wall time per phase (setup, compile, bind, diff, alignment, retry, finish) goes to a private log,
    `compare_log(ctx)`, and to the result's `timing`; see `python3 tools/phase_timer.py <log>`.
    """
    import phase_timer
    timer = phase_timer.PhaseTimer('compare')
    outcome = 'stopped'
    try:
        code, summary, nxt = _run_compare(ctx, ident, root, retry, quiet, draft_rva, timer)
        outcome = 'pass' if code == OK else 'fail'
        return code, summary, nxt
    finally:
        timer.record(compare_log(ctx), ctx.repo, outcome)


def refused_headers(root, names):
    """A line per angle include in `names` that `submit` refuses (contrib_screen.screen_tree), so that a
    contributor sees it at the first compare and not after the whole batch passed."""
    from contrib_screen import STANDARD_HEADERS, quoted_includes
    out = []
    for name in names:
        path = Path(root) / name
        if not path.is_file():
            continue
        try:
            includes = quoted_includes(path.read_bytes(), name)
        except ValueError:
            continue  # the compile and the submit screen report the spelling
        for kind, target in includes:
            if kind == '<' and target not in STANDARD_HEADERS and not (Path(root) / 'reconstruction' / target).is_file():
                fix = 'include <intrin.h> instead' if target.endswith('mmintrin.h') else 'use an allowed header'
                out.append(f'{name}: <{target}> is not an allowed header, so submit refuses it; fix: {fix}')
    return out


def _run_compare(ctx, ident, root, retry, quiet, draft_rva, timer):
    import verify_function
    say = (lambda _line: None) if quiet else ctx.say
    root = Path(root or ctx.repo)
    if draft_rva is None:
        tdir, task = load_task(ctx, ident, pick_current=True)
        if ident is None:
            say(f'using task {tdir.name} ({task["compiled"]})')
        target = target_manifest(root)
        if task.get('contrib', {}).get('practice'):
            unit = practice_unit(root, {parse_rva(fn['rva']) for fn in task['functions']})
            if unit and unit != task['compiled']:
                task['compiled'] = unit
                task['contrib']['unit'] = [Path(unit).with_suffix('.h').as_posix(), unit]
                (tdir / 'task.json').write_text(json.dumps(task, indent=2) + '\n')
    else:
        target = target_manifest(root)
        tdir, task = prepare_draft_compare(ctx, root, target, draft_rva, ident)
    timer.meta.update(task=task.get('task_id'), unit=task.get('compiled'), functions=len(task.get('functions', ())))
    timer.lap('task')
    config = load_config(ctx)
    model = task.get('drafter_model') or config.get('model') or config.get('drafted_by')
    # Legacy comparison-only tasks may predate claims; new claims require attribution up front.
    exe = require_exe(ctx, target)['path']
    runs = tdir / 'runs'
    number = len([p for p in runs.glob('[0-9][0-9][0-9]')]) + 1 if runs.is_dir() else 1
    out = runs / f'{number:03d}'
    refresh_symbols(ctx, tdir, task['build_id'])
    upgrade_pack_lifetimes(exe, task)
    warnings = pdb_warnings(ctx, task, root)
    for w in warnings:
        say(f'PDB warning (advisory; a byte match decides): {w}')
    refused = refused_headers(root, sorted({task['compiled'], *task.get('contrib', {}).get('unit', ())}))
    for line in refused:
        say('warning: ' + line)
    recipe = unit_recipe(root, task['compiled'], task['recipe'])
    if recipe != task['recipe']:
        say(f'recipe: {recipe} (named by the unit; the task had {task["recipe"]})')
    tool = check_toolchain(ctx, root, recipe)
    if tool['status'] == 'ok':
        say(f'compiler: toolset {Path(tool["bin"]).parents[2].name} at {tool["root"]} (recipe pin)')
    elif tool['status'] in ('missing', 'mismatch') and (stop := second_toolchain_missing(ctx, root, recipe)):
        raise stop
    timer.lap('setup')
    built = compile_unit(ctx, root, task['compiled'], recipe, out, tool)
    timer.lap('compile')
    objdump = find_objdump(ctx)
    _, bind_lines = bind_attempt(root, tdir, out, exe, objdump)
    timer.lap('bind')
    task = json.loads((tdir / 'task.json').read_text())
    name_advisories = helper_name_advisories(ctx, root, tdir, task, out / 'candidate.obj')
    task['recipe'] = recipe
    results, current, eh_notes = [], {}, {}
    for fn in task['functions']:
        rva = parse_rva(fn['rva'])
        fdir = out / f'0x{rva:x}'
        fdir.mkdir(parents=True, exist_ok=True)
        with timer.phase('diff'):
            report = compare_function(ctx, root, tdir, task, fn, built, recipe, exe, target, fdir)
        m = re.search(r'at \+0x([0-9a-f]+)', report.get('detail') or '')
        cov = report.get('coverage') or {}
        eh_notes[f'0x{rva:x}'] = report.get('eh_note')
        internal = 'internal_identity' in (report.get('function') or {})
        symbol = (report.get('function') or {}).get('symbol') if internal else fn['symbol']
        results.append({'rva': f'0x{rva:x}', 'name': fn.get('community_name'), 'result': report.get('result'),
                        'reason': report.get('reason'), 'detail': verify_function.shown_detail(report),
                        'hint': verify_function.HINTS.get(report.get('reason') or '', ''),
                        'first_mismatch': f'+0x{m.group(1)}' if m else None,
                        'candidate_size': candidate_size(built['object'], symbol, internal), 'target_size': fn['size'],
                        'coverage': {k: cov.get(k) for k in ('code_bytes_total', 'code_bytes_exact',
                                                             'code_bytes_by_reference', 'unwind')},
                        'code_section_sha256': (report.get('candidate') or {}).get('code_section_sha256')})
        alignment = None
        with timer.phase('align'):
            if report.get('result') == 'pass':
                alignment = dict(matching_bytes=fn['size'], target_bytes=fn['size'], matching_regions=1)
            elif objdump and not internal:
                import align
                align.attempt_summary(fdir, objdump, exe, built['object'],
                                      dict(fn, rva=rva), tdir / 'symbols.json')
                alignment = attempt_progress.read_json(fdir / 'align.json')
            current[f'0x{rva:x}'] = attempt_progress.measure(report, alignment)
            if objdump and not internal:
                import disasm
                disasm.write_side_by_side(fdir / 'side-by-side.txt', objdump, exe, built['object'], fn['symbol'],
                                          rva, fn['size'])
    timer.lap('results')
    with timer.phase('retry'):
        retry_notes = retry_under_alternatives(ctx, root, tdir, task, recipe, results, exe, target, tool, out) if retry else []
    first = json.loads((out / f'0x{parse_rva(task["functions"][0]["rva"]):x}' / 'report.json').read_text())
    prof = contrib_profile(ctx, task.get('contrib', {}).get('profile'))
    history = [attempt_progress.read_json(path / 'summary.json') for path in sorted(runs.glob('[0-9][0-9][0-9]')) if path != out]
    finished_at = time.time()
    counted = count_attempts(root, task, results, history, built['digest'])
    measured = [run for run in history if any('attempts' in row for row in run.get('functions', []))]
    progress = attempt_progress.update(current, measured, counted=counted, now=finished_at)
    summary = {'model': model, 'progress': progress, 'task': task['task_id'], 'run': number, 'unit': task['compiled'], 'source_revision': built['digest'],
               'recipe': task['recipe'], 'recipe_sha256': built['recipe_sha256'],
               'compiler': 'pinned' if built['compiler'] in ('wine', 'native') else 'override',
               'image_sha256_pinned': True, 'comparator': first.get('comparator'),
               'contract_version': first.get('contract_version'), 'functions': results,
               'refused_headers': refused, 'name_advisories': name_advisories,
               'bind': [line.strip() for line in bind_lines], 'retry': retry_notes, 'practice': task.get('contrib', {}).get('practice', False),
               'private_dir': str(out)}
    passed = sum(r['result'] == 'pass' for r in results)
    timer.lap('finish')
    summary['timing'] = {'seconds': round(timer.total(), 2), 'phases': timer.summary()}
    say(f'run {number}: {passed}/{len(results)} pass ({summary["compiler"]} compiler)')
    say(timer.line())
    for r in results:
        size = f'{r["candidate_size"]}/{r["target_size"]} B'
        say(f'  {r["rva"]} {r["name"]}: {r["result"].upper()} {r["reason"]} {r["first_mismatch"] or ""} '
            f'{size} (attempts: {r["attempts"]})')
        if r['result'] != 'pass':
            say(f'    hint: {r["hint"]}')
        if eh_notes.get(r['rva']) and not (quiet or ctx.as_json or ctx.redact):
            # Printed, not said: `say` keeps its lines, and they reach --json output.
            print(f'    exception table: {eh_notes[r["rva"]]} (for your eyes; do not paste it)', flush=True)
    own_unit = draft_rva is None and not task.get('contrib', {}).get('practice')
    if own_unit and (skipped := uncompared_claims(root, task)):
        more = f' and {len(skipped) - 5} more' if len(skipped) > 5 else ''
        say(f'  not compared: {", ".join(hex(v) for v in skipped[:5])}{more} (claimed in the unit, not in this task). To compare '
            f'functions of one class together, name them all: {ctx.cli} start 0x<rva> 0x<rva> ...')
    for line in retry_notes:
        say('  ' + line)
    for line in bind_lines:
        say(line)
    for line in name_advisories:
        say(line)
    if objdump:
        for r in results:
            if not (out / r['rva'] / 'side-by-side.txt').is_file():
                continue
            say(f'private side-by-side: {out / r["rva"] / "side-by-side.txt"} (read locally; never paste it anywhere)')
    nxt = f'{ctx.cli} submit --dry-run' if passed == len(results) else f'revise the source, then {ctx.cli} compare'
    summary['profile'], summary['max_tries'] = prof['name'], prof['contrib_max_tries']
    for rva, metric in progress.items():
        say(attempt_progress.describe(rva, metric, prof['stuck_after']))
    if draft_rva is not None:
        (out / 'summary.json').write_text(json.dumps(summary, indent=2) + '\n')
        return (OK if passed == len(results) else FAILED), summary, None
    failed = [r['rva'] for r in results if r['result'] != 'pass']
    stuck = [advice for rva in failed
             if (advice := attempt_progress.stuck_advice(rva, progress[rva], prof['stuck_after'], finished_at))]
    for advice in stuck:
        say(advice)
    say(attempt_progress.guidance(prof['stuck_after']))
    for line in note_reminders(ctx, task, results):
        say(line)
    if failed and len(stuck) == len(failed) and not summary['practice']:
        nxt = ' | '.join(stuck)
    elif failed and all(r['attempts'] >= prof['contrib_max_tries'] for r in results if r['rva'] in failed) and not summary['practice']:
        first_rva = failed[0]
        nxt = (f'stop: hard cap {prof["contrib_max_tries"]} reached under profile {prof["name"]}; tell the person, then '
               f'{ctx.cli} release {first_rva} --reason "<one line>"'
               + (f', or continue with a stronger model ({ctx.cli} start {first_rva} --profile full)'
                  if prof['name'] == 'cheap' else ''))
    if summary['practice'] and passed == len(results):
        nxt = f'{ctx.cli} next'
    (out / 'summary.json').write_text(json.dumps(summary, indent=2) + '\n')
    (tdir / 'last-compare.json').write_text(json.dumps(summary, indent=2) + '\n')
    return (OK if passed == len(results) else FAILED), summary, nxt


NOTE_ATTEMPTS = 4  # a pass that took this many compares is a hard-won one


def note_needs(task, results):
    """[(function, kind)] worth a look for a lesson note: unmatched ones, and a pass after many attempts."""
    out = []
    for fn in task['functions']:
        row = next((r for r in results if r.get('rva') == fn['rva']), None) or {}
        if row.get('result') != 'pass':
            out.append((fn, 'near-miss'))
        elif row.get('attempts', 1) >= NOTE_ATTEMPTS:
            out.append((fn, 'hard-won pass'))
    return out


def note_exists(ctx, fn):
    rva = parse_rva(fn['rva'])
    return any((ctx.repo / cookbook_notes.NOTES_DIR).glob(f'{rva:x}-*.md'))


def note_reminders(ctx, task, results):
    """A line per hard-won pass that has no note yet, and one line for all near-misses.

    A note records what the cookbook lacks: the cause of a near-miss, or the spelling of a pass that took many
    compares. The lines name the one command that writes the template; whether the cause is already in the
    cookbook is the drafter's call.
    """
    todo = [(fn, kind) for fn, kind in note_needs(task, results) if not note_exists(ctx, fn)]
    attempts = {row['rva']: row.get('attempts', 1) for row in results}
    lines = [f'note: {fn["rva"]} {fn.get("community_name")}: pass after {attempts[fn["rva"]]} attempt(s); if the spelling that '
             f'fixed it is not in docs/matching-cookbook.md, send it as a lesson note: `{ctx.cli} lesson {fn["rva"]}` '
             '(docs/cookbook-notes/README.md)' for fn, kind in todo if kind == 'hard-won pass']
    near = [fn['rva'] for fn, kind in todo if kind == 'near-miss']
    if near:
        lines.append(f'note: {len(near)} unmatched ({", ".join(near)}); if the cause is not in docs/matching-cookbook.md, '
                     f'send it as a lesson note: `{ctx.cli} lesson <rva>` (words and short plain C++; credited in the merge)')
    return lines


def last_results(tdir):
    try:
        return json.loads((tdir / 'last-compare.json').read_text())['functions']
    except (OSError, ValueError, KeyError):
        return []


def pending_notes(ctx):
    """Uncommitted note, give-up and draft files to carry with a submission."""
    from contrib_publication import auxiliary
    return sorted(n for n in changed_paths(ctx) if auxiliary(n)
                  and (ctx.repo / n).is_file())


def harness_label(cli):
    """The launcher's file name as a give-up label: `./sr` and `.\\sr.cmd` both name the harness, not a path."""
    return re.split(r'[\\/]', str(cli).strip())[-1] or 'sr'


def cmd_note(ctx, args):
    """Write the lesson-note template for a function, pre-filled from the task, for the drafter to finish."""
    if getattr(args, 'draft_from', None):
        if not args.rva or not args.category:
            raise Stop(USAGE, '--draft-from needs --rva, --category and the give-up details')
        record = file_giveup(ctx, parse_rva(args.rva), args)
        return OK, {'giveup': record}, f'{ctx.cli} submit --notes-only --dry-run'
    if getattr(args, 'model', None):
        raise Stop(USAGE, '--model names the model of a give-up record; without --draft-from no record is written')
    tdir, task = load_task(ctx, args.task, pick_current=True)
    results = last_results(tdir)
    if args.rva:
        wanted = parse_rva(args.rva)
        picked = [(fn, 'requested') for fn in task['functions'] if parse_rva(fn['rva']) == wanted]
        if not picked:
            raise Stop(USAGE, f'{args.rva} is not a function of task {tdir.name}')
    else:
        picked = note_needs(task, results)
        if not picked:
            raise Stop(USAGE, 'no near-miss or hard-won pass in this task; name a function with --rva to write one anyway')
    progress = {}
    try:
        progress = json.loads((tdir / 'last-compare.json').read_text()).get('progress') or {}
    except (OSError, ValueError):
        pass
    written = []
    for fn, _kind in picked:
        rva = parse_rva(fn['rva'])
        row = next((r for r in results if r.get('rva') == fn['rva']), None) or {}
        metric = progress.get(fn['rva']) or {}
        score = f'{metric["best"]}/{metric["total"]} ({metric["metric"]})' if metric.get('best') is not None else None
        name = fn.get('community_name') or fn.get('symbol') or f'sub_{rva:x}'
        path = ctx.repo / (args.path or cookbook_notes.note_path(rva, args.slug or name))
        if path.exists() and not args.force:
            ctx.say(f'{path.relative_to(ctx.repo).as_posix()} exists; kept (--force replaces it)')
            written.append(path.relative_to(ctx.repo).as_posix())
            continue
        outcome = 'fixed' if row.get('result') == 'pass' else 'unsolved'
        text = cookbook_notes.render(rva, name, fn.get('label'), outcome, score, row.get('attempts', int(bool(row))))
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)
        written.append(path.relative_to(ctx.repo).as_posix())
        ctx.say(f'wrote {written[-1]}: finish every TODO in words and short plain C++ (never bytes, hex or listings)')
    return OK, {'notes': written}, f'finish the TODO lines, then `{ctx.cli} preflight` and submit; the note goes in the same PR'


def cmd_lesson(ctx, args):
    """`lesson <rva>`: the note template for one function, from its task when there is one, else a bare template."""
    rva = parse_rva(args.rva)
    try:
        tdir, _task = load_task(ctx, args.rva)
    except Stop as stop:
        if not stop.message.startswith('no contributor task'):
            raise
        tdir = None
    if tdir is not None:
        return cmd_note(ctx, argparse.Namespace(task=tdir.name, rva=args.rva, slug=args.slug, path=None,
                                                force=args.force))
    name = args.name or f'sub_{rva:x}'
    path = ctx.repo / cookbook_notes.note_path(rva, args.slug or name)
    rel = path.relative_to(ctx.repo).as_posix()
    if path.exists() and not args.force:
        ctx.say(f'{rel} exists; kept (--force replaces it)')
    else:
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(cookbook_notes.render(rva, name, None, args.outcome, None, args.attempts))
        ctx.say(f'wrote {rel}: finish every TODO in words and short plain C++ (never bytes, hex or listings)')
    return OK, {'notes': [rel]}, f'finish the TODO lines, then `{ctx.cli} preflight` and submit; the note goes in the same PR'


def cmd_compare(ctx, args):
    draft_rva = parse_rva(args.draft) if args.draft is not None else None
    code, result, next_action = run_compare(ctx, args.task, retry=not args.no_retry, draft_rva=draft_rva)
    if args.dependents:
        from scoped_memo import memo_scope

        base = preflight_base(ctx, None)
        changes = working_source_changes(ctx, git(ctx, 'merge-base', base, 'HEAD'))
        with memo_scope():
            problems = intake_problems(ctx, base, head=None, files=changes, scope=True) if changes else []
            warnings = []
            result['dependent_recheck'] = check_dependents(ctx, changes, None, problems, warnings)
        for line in problems:
            ctx.say('BLOCKED: ' + line)
        for line in warnings:
            ctx.say('warning: ' + line)
        result['dependent_blockers'] = problems
        if problems and code == OK:
            return FAILED, result, f'fix the listed findings, then {ctx.cli} compare --dependents'
    return code, result, next_action


def cmd_bind(ctx, args):
    tdir, task = load_task(ctx, args.task, pick_current=True)
    candidates = sorted((tdir / 'runs').glob('[0-9][0-9][0-9]/candidate.obj'))
    if not candidates:
        raise Stop(USAGE, f'no compiled candidate for {tdir.name}; run {ctx.cli} compare {tdir.name} first')
    ctx.say(f'using task {tdir.name} ({task["compiled"]})')
    exe = require_exe(ctx, target_manifest(ctx.repo))['path']
    report, lines = bind_attempt(ctx.repo, tdir, candidates[-1].parent, exe, find_objdump(ctx))
    for line in lines:
        ctx.say(line)
    unbound = any(report[key] for key in ('unbound_functions', 'unbound_references', 'unbound_thread_locals',
                                         'ignored_hints'))
    return (FAILED if unbound else OK), {'task': tdir.name, 'bind': [line.strip() for line in lines]}, None


# ------------------------------------------------------------------ intake rules and submit

def changed_files(ctx, base, head='HEAD', *, index_tree=False):
    refs = [base, head] if index_tree else [f'{base}...{head}' if head else base]
    raw = git(ctx, 'diff', '--name-status', '--no-renames', '-z', *refs, '--')
    fields = raw.split('\0')
    return [(status[:1], name) for status, name in zip(fields[::2], fields[1::2])]


def git_blob(ctx, ref, name):
    proc = ctx.run(['git', 'show', f'{ref}:{name}'], cwd=ctx.repo, capture_output=True)
    return proc.stdout if proc.returncode == 0 else None


def intake_problems(ctx, base, head='HEAD', files=None, details=None, *, scope=False):
    """Shared deterministic submission checks; acceptance remains the project's separate gate."""
    from contrib_validation import intake_problems as validate, publication_problems
    rows = files if files is not None else changed_files(ctx, base, head)

    def base_text(name):
        # Where the branch left `base`, as the bot reads it: a comment removed from main since is not the branch's.
        # `head` may be an index tree, which has no merge base; its commit is HEAD.
        for tip in (head, 'HEAD'):
            fork = git(ctx, 'merge-base', base, tip, check=False) if tip else ''
            if fork:
                break
        blob = git_blob(ctx, fork or base, name)
        return None if blob is None else blob.decode('utf-8', 'replace')
    problems = validate(ctx, rows, head, details, base_text)
    if not problems:
        problems += publication_problems(ctx, base, rows, head, scope=scope)
    return problems


def cmd_intake(ctx, args):
    base = args.base
    try:
        problems = intake_problems(ctx, base, args.head)
    except (ValueError, OSError) as exc:
        problems = [f'intake context rejected: {exc}']
    for p in problems:
        ctx.say(f'problem: {p}')
    ctx.say('intake: ' + ('PASS' if not problems else f'FAIL ({len(problems)} problem(s))'))
    return (OK if not problems else FAILED), {'problems': problems}, None if not problems else 'fix the problems listed'


def submission_files(ctx, base, unit, head='HEAD'):
    branch_rows = changed_files(ctx, base, head) if base != 'HEAD' else []
    # A tracked file deleted in the working tree or index is not in the committed diff, yet the real
    # submit refuses it; listing it here lets a dry run report the same refusal.
    gone = [(s, n) for s, n in changed_files(ctx, 'HEAD', None) if s == 'D' and n not in unit]
    return list(dict.fromkeys([(s, n) for s, n in branch_rows if n not in unit] + gone + [('M', n) for n in unit]))


def prune_unused_headers(ctx, tdir, task):
    """Remove untouched starter lines for plain members with no source definition."""
    from bind import load_hints, unit_hints
    from permute import find_bodies, lex
    from check_source_digest import fresh_closure as include_closure

    compiled = task['compiled']
    placeholders = {}
    if not task.get('contrib', {}).get('practice'):
        for fn in task['functions']:
            name = fn.get('community_name') or ''
            match = re.fullmatch(r'([A-Za-z_]\w*)::([A-Za-z_]\w*)', name)
            if (match and match[2].lower() not in (match[1].lower(), 'ctor', 'dtor')
                    and (fn.get('symbol') or '').startswith('unbound:')):
                rva = parse_rva(fn['rva'])
                placeholders[f'// {hex(rva)} {name}'] = (rva, name, match[2])
    if not placeholders:
        return

    try:
        closure = include_closure(ctx.repo, compiled)
        sources = {name: (ctx.repo / name).read_bytes().decode('utf-8') for name in closure}
        text = sources.pop(compiled)
        head = set(rva_headers.leading_lines(text))
        hinted = set(unit_hints(ctx.repo, task).values()) | set(load_hints(tdir).values())
        cpp_names = set(re.findall(r'\b[A-Za-z_]\w*\b', ' '.join(t.text for t in lex(text)[0])))
        headers = [(src, {t.text for t in lex(src)[0]}) for src in sources.values()]
        remove = {line for line, (rva, name, member) in placeholders.items()
                  if line in head and rva not in hinted and member not in cpp_names
                  and not any(member in tokens and (tokens & {'default', 'template'}
                                                    or find_bodies(src, member) or find_bodies(src, name))
                              for src, tokens in headers)}
    except (OSError, ValueError, IndexError):
        return
    if remove:
        lines = text.splitlines(keepends=True)
        end = next((i for i, line in enumerate(lines) if line.strip() and not line.lstrip().startswith('//')),
                   len(lines))
        write_source(ctx.repo / compiled, ''.join(line for line in lines[:end]
                                                  if line.rstrip('\r\n') not in remove) + ''.join(lines[end:]))
        ctx.say(f'{compiled}: removed {len(remove)} unused starter function header line(s)')


def preflight_base(ctx, requested):
    up, _push = upstream_remote(ctx)
    base = requested or (f'{up}/main' if up else 'origin/main')
    if ctx.run(['git', 'rev-parse', '--verify', '--quiet', base], cwd=ctx.repo, capture_output=True).returncode:
        return 'HEAD'
    return base


def working_source_changes(ctx, fork):
    changes = [(s, n) for s, n in changed_files(ctx, fork, head=None) if n.startswith('reconstruction/')]
    untracked = git(ctx, 'ls-files', '-z', '--others', '--exclude-standard', '--', 'reconstruction/')
    return changes + [('A', n) for n in untracked.split('\0') if n]


def check_dependents(ctx, changes, head, problems, warnings):
    from contrib_dependents import recheck

    if problems:
        return None
    try:
        result = recheck(ctx, changes, head)
    except (OSError, ValueError, subprocess.SubprocessError) as exc:
        # The reason (git's own message when the archive fails, #2123) is printed through ctx.scrub.
        said = str(exc).strip()
        problems.append('dependent recheck could not read the source snapshot or published target manifest'
                        + (f': {said}' if said else ''))
        return None
    for row in result['functions']:
        if row['result'] == 'hash-match':
            if row.get('re_recorded'):
                warnings.append(
                    f'dependent recheck {row["rva"]} {row["name"] or ""} in {row["unit"]}: '
                    f'symbol re-recorded ({row["old_symbol"]} -> {row["new_symbol"]}); '
                    'name this function in the PR description (#2266)')
            continue
        line = (f'dependent recheck {row["rva"]} {row["name"] or ""} in {row["unit"]}: '
                f'{row["reason"]} after editing {", ".join(row["includes"])}')
        (problems if row['result'] in ('mismatch', 'not-checked') else warnings).append(line)
    return result


def cmd_preflight(ctx, args):
    """Check source intake and recheck accepted dependents of shared edits."""
    from contrib_validation import project_reconfirmation
    from scoped_memo import memo_scope
    picked = select_tasks(ctx, args) if (args.task or args.all_dirty
                                         or not args.staged and (not args.base or task_files(ctx))) else []
    base = preflight_base(ctx, args.base)
    head = git(ctx, 'write-tree') if args.staged else None
    fork = git(ctx, 'merge-base', base, 'HEAD')
    if head:
        changes = files = changed_files(ctx, fork, head, index_tree=True)
    else:
        for tdir, task in picked:
            prune_unused_headers(ctx, tdir, task)
        unit = list(dict.fromkeys(n for _d, t_ in picked for n in t_['contrib']['unit']))
        files = submission_files(ctx, base, unit + [n for n in pending_notes(ctx) if n not in unit])
        changes = working_source_changes(ctx, fork)
        files = list({name: (status, name) for status, name in files + changes}.values())
    reminders = [line for d_, t_ in picked
                 for line in note_reminders(ctx, t_, last_results(d_))]
    details = {}
    with memo_scope():
        problems = intake_problems(ctx, base, head=head, files=files, details=details, scope=True)
        reconfirmation = project_reconfirmation(ctx.repo, [n for _status, n in files])
        warnings = details.get('warnings', [])
        dependents = check_dependents(ctx, changes, head, problems, warnings)
    labels, origin = details.get('label_findings', []), details.get('origin_findings', [])
    details_lines = ([f'BLOCKED: {item}' for item in problems] +
                     [f'label: {item}' for item in labels] +
                     [f'{item["file"]}:1: {item["rva"]}: {item["status"]}' for item in reconfirmation] +
                     [f'warning: {item}' for item in warnings] + reminders)
    if (getattr(args, 'verbose', False) or args.staged or ctx.as_json or ctx.env.get('CI')
            or any(row['result'] != 'hash-match' for row in (dependents or {}).get('functions', ()))):
        for line in (reminders + [f'warning: {item}' for item in warnings] +
                     [f'BLOCKED: {item}' for item in problems] +
                     [f'{item["file"]}:1: {item["rva"]}: {item["status"]}' for item in reconfirmation] +
                     [f'label: {item}' for item in labels]):
            ctx.say(line)
    else:
        ctx.say(f'preflight: {"BLOCKED" if problems else "PASS"}; '
                f'{len(problems)} blocker(s), {len(labels)} label finding(s), '
                f'{len(warnings)} warning(s)')
        if details_lines:
            ctx.say(details_lines[0] + (' (use --verbose for all findings)' if len(details_lines) > 1 else ''))
    # From each task's last compiled candidate and its symbol map; no game image is needed.
    name_advisories = list(dict.fromkeys(
        line for tdir, task in picked
        for candidate in sorted((tdir / 'runs').glob('[0-9][0-9][0-9]/candidate.obj'))[-1:]
        for line in helper_name_advisories(ctx, ctx.repo, tdir, task, candidate)))
    for line in name_advisories:
        ctx.say(line)
    return (FAILED if problems else OK), dict(problems=problems, blockers=problems, label_findings=labels,
                                            name_advisories=name_advisories,
                                            project_reconfirmation=reconfirmation, origin_findings=origin,
                                            warnings=warnings, dependent_recheck=dependents), \
        'fix the listed findings' if problems else f'{ctx.cli} compare'


def upstream_remote(ctx):
    """(upstream remote name or None, push remote name or None)."""
    up, push = None, None
    slugs = {*repo_slug.aliases(UPSTREAM),
             (ctx.env.get('SR_UPSTREAM') or UPSTREAM).lower()}
    remotes = []
    for line in git(ctx, 'remote', '-v', check=False).splitlines():
        parts = line.split()
        if len(parts) < 3 or parts[2] != '(push)':
            continue
        name, url = parts[0], parts[1].lower().rstrip('/').removesuffix('.git')
        remotes.append((name, url.rstrip('/')))
    # A remote with multiple push URLs is unsafe if any URL targets upstream.
    upstreams = {name for name, url in remotes
                 if any(url.endswith('/' + slug) or url.endswith(':' + slug) for slug in slugs)}
    up = next((name for name, _ in remotes if name in upstreams), None)
    push = next((name for name, _ in remotes if name not in upstreams), None)
    return up, push


def submit_remote(ctx, fork):
    """Prefer origin when it is upstream and the authenticated user can write there."""
    gh = ctx.github()
    origin = git(ctx, 'remote', 'get-url', 'origin', check=False)
    origin_match = GITHUB_REMOTE.fullmatch(origin)
    if not origin_match or not repo_slug.same_repo('/'.join(origin_match.groups()), gh.repo):
        return fork, False
    authenticated = gh.gh()
    if authenticated:
        try:
            permissions = gh.api(f'repos/{gh.repo}').get('permissions') or {}
        except (Offline, OSError, ValueError, subprocess.TimeoutExpired):
            raise Stop(NETWORK, 'could not check upstream push permission; restore GitHub access and retry submit') from None
        if not permissions.get('push'):
            return fork, False
    urls = git(ctx, 'remote', 'get-url', '--push', '--all', 'origin', check=False).splitlines()
    target = GITHUB_REMOTE.fullmatch(urls[0]) if len(urls) == 1 else None
    if not target or not repo_slug.same_repo('/'.join(target.groups()), gh.repo):
        raise Stop(USAGE, 'origin must have a single push URL pointing to the upstream repository')
    if not authenticated:
        # Check write access without requiring a separate account login or updating a remote ref.
        try:
            probe = ctx.run(['git', 'push', '--dry-run', 'origin',
                             f'HEAD:refs/heads/sr-write-check-{os.getpid()}'], cwd=ctx.repo,
                            env=dict(ctx.env, GIT_TERMINAL_PROMPT='0'), capture_output=True, text=True, timeout=15)
        except (OSError, subprocess.TimeoutExpired):
            raise Stop(NETWORK, 'upstream push permission probe did not complete; retry submit') from None
        if probe.returncode:
            return fork, False
    submit_branch(ctx)  # The internal override never enables direct pushes to upstream's default branch.
    return 'origin', True


GITHUB_REMOTE = re.compile(r'(?:https://github\.com/|git@github\.com:|ssh://git@github\.com/)'
                           r'([A-Za-z0-9-]+)/([A-Za-z0-9_.-]+?)(?:\.git)?/?', re.I)


def submit_preflight(ctx, push, internal=False):
    blockers, actions = [], []
    owner = head_repo = None
    if push:
        url = git(ctx, 'remote', 'get-url', '--push', push, check=False)
        match = GITHUB_REMOTE.fullmatch(url)
        if match:
            owner = match.group(1)
            head_repo = '/'.join(match.groups())
        else:
            blockers.append('fork push remote must name a GitHub repository')
    else:
        blockers.append('no fork remote to push to')
        actions.append(f'fork the repository on GitHub; git remote add fork https://github.com/<you>/{UPSTREAM.split("/")[-1]}.git')
    for field in ('name', 'email'):
        if not git(ctx, 'config', '--get', 'user.' + field, check=False):
            blockers.append('git author ' + field + ' is not configured')
            actions.append('git config user.' + field + ' <your-' + field + '>')
    authenticated = bool(ctx.github().gh())
    if not authenticated:
        actions.append('gh auth login (recommended for claims, API quota and automatic PR creation). Without it, '
                       'submit reads the claim list anonymously and refuses if that quota runs out; the PR itself '
                       'can still be opened from the browser PR link after a Git push')
    return dict(fork_remote=None if internal else push, fork_owner=None if internal else owner,
                head_repo=head_repo,
                push_remote=push, internal=internal, authenticated=authenticated, git_push_auth='not-checked',
                blockers=blockers, actions=actions)


def compact_origin(origin):
    """The origin findings with repeats (one helper in several units) once and the trivial ones (one-statement
    accessors) as one line of counts per source."""
    trivial = [x for x in origin if '(trivial, same as community' in x]
    listed = set(trivial)
    kept = [x for x in dict.fromkeys(origin) if x not in listed]
    if not trivial:
        return kept
    sources = Counter(x.partition(' ~ ')[2].partition(' ')[0] for x in trivial)
    return kept + [
        f'{len(trivial)} trivial bodies, same as community, not listed because the description would be too long '
        f'(`python tools/check_origin.py <unit files>` lists them): '
        + ', '.join(f'{source} {n}' for source, n in sources.most_common())]


def pr_body(ctx, task, summary, args, labels, origin, claim_numbers=()):
    template = (ctx.repo / '.github/PULL_REQUEST_TEMPLATE/function.md').read_text()
    summaries = summary if isinstance(summary, list) else [summary]
    rows = '\n'.join(f'| `{r["rva"]}` | `{r["name"]}` | {r["result"]} | `{r["reason"]}` | {r["candidate_size"]}/'
                     f'{r["target_size"]} | `{(r["code_section_sha256"] or "")[:16]}` |'
                     for one in summaries for r in one['functions'])
    reports = []
    for one in summaries:
        report = {k: one[k] for k in ('unit', 'source_revision', 'recipe', 'recipe_sha256', 'compiler',
                                      'image_sha256_pinned', 'comparator', 'contract_version')}
        report['functions'] = [{k: r[k] for k in ('rva', 'result', 'reason', 'candidate_size', 'target_size',
                                                  'coverage', 'code_section_sha256')} for r in one['functions']]
        reports.append(report)
    report = reports[0] if not isinstance(summary, list) else reports
    compact = getattr(args, 'compact_body', False)
    if compact:
        results = Counter(r['result'] for one in summaries for r in one['functions'])
        total = sum(results.values())
        rows = (f'| {total} functions | listed under "Functions this pull request holds" | '
                + ', '.join(f'{n} {result}' for result, n in sorted(results.items())) + ' | | | |')
        report = {'per_function_report': 'left out: the full table does not fit in a GitHub description',
                  'units': len(summaries), 'functions': total, 'results': dict(sorted(results.items()))}
        for key in ('recipe', 'recipe_sha256', 'compiler', 'image_sha256_pinned', 'comparator', 'contract_version'):
            seen = {json.dumps(one[key], sort_keys=True): one[key] for one in summaries}
            report[key] = [seen[k] for k in sorted(seen)]
    fields = {
        'functions_table': rows,
        'report_json': json.dumps(report, indent=1),
        'drafted_by': args.drafted_by or load_config(ctx).get('drafted_by') or 'not stated',
        'label_findings': '\n'.join(f'- {x}' for x in labels) or '- none',
        'origin_findings': '\n'.join(f'- {x}' for x in origin) or '- none',
        'tool_revision': git(ctx, 'rev-parse', '--short=12', 'HEAD', check=False) or 'unknown',
    }
    for k, v in fields.items():
        template = template.replace('{{' + k + '}}', v)
    # An open pull request holds its functions until it is merged or closed (claims.live; the bot closes one left
    # waiting on its author for 24 hours, claims.CLAIM_RULES). The title names only
    # the count and the class (submission_title), so the addresses go in a claim block that claims.parse_issue
    # reads; without it the PR would hold nothing and its claim issue would lapse under it.
    # It goes before the provenance section, inside the part submission_body marks as generated, so
    # updating an open PR (updated_body) rewrites the list along with the table.
    rvas = sorted({parse_rva(r['rva']) for one in summaries for r in one['functions']})
    if rvas:
        build = target_manifest(ctx.repo)['build_id']  # the pinned build, as data/progress.json names it
        link = ('Claim: ' + ', '.join(f'#{n}' for n in claim_numbers) + '\n\n') if claim_numbers else ''
        block = ('## Functions this pull request holds\n\n' + link +
                 f'```text\n{batch_claims.MARKER} {build}\n' + '\n'.join(f'0x{a:x}' for a in rvas) + '\n```\n')
        marker = '\n## Provenance and assistance'
        if marker in template:
            head, _, tail = template.partition(marker)
            template = head.rstrip('\n') + '\n\n' + block + marker + tail
        else:
            template = template.rstrip('\n') + '\n\n' + block
    if not compact and len(template) >= batch_claims.BODY_LIMIT:
        # GitHub refuses a description over 65,536 characters; a bulk PR keeps the counts and the holds list.
        return pr_body(ctx, task, summary, argparse.Namespace(**dict(vars(args), compact_body=True)), labels, origin,
                       claim_numbers)
    if len(template) >= batch_claims.BODY_LIMIT and compact_origin(origin) != origin:
        # The bot runs the origin check itself; a trivial body needs no declaration, so its line is the first to go.
        return pr_body(ctx, task, summary, args, labels, compact_origin(origin), claim_numbers)
    return template


TITLE_LIMIT = 100
GITHUB_BODY_LIMIT = 65536


def submission_title(functions, override=None):
    """A short PR title: the count and the family, never the address list (that is in the body).
    One function keeps its name and address; a batch of one class names the class; a mixed batch
    says only the count. `--title` replaces it with a single line of the contributor's own."""
    if override is not None:
        text = ' '.join(override.split())
        if not text or len(text) > TITLE_LIMIT or any(ch in override for ch in '\r\n'):
            raise Stop(USAGE, f'--title must be one line of 1 to {TITLE_LIMIT} characters')
        return text
    if len(functions) == 1:
        return f'Reconstruct {functions[0]["name"]} ({functions[0]["rva"]})'
    owners = {(r.get('name') or '').rpartition('::')[0] for r in functions}
    owner = owners.pop() if len(owners) == 1 else ''
    if owner and re.fullmatch(r'[A-Za-z_][A-Za-z0-9_:<>, ]*', owner) and len(owner) <= 60:
        return f'Reconstruct {len(functions)} {owner} functions'
    return f'Reconstruct {len(functions)} functions'


def select_tasks(ctx, args):
    """[(dir, task)] for the task names given, or every unsubmitted task whose unit has uncommitted
    changes with --all-dirty; one task when nothing is named, as before."""
    names = getattr(args, 'task', None) or []
    names = [names] if isinstance(names, str) else list(names)
    names.extend(getattr(args, 'named_tasks', ()))
    if getattr(args, 'all_dirty', False):
        if names:
            raise Stop(USAGE, 'name tasks or pass --all-dirty, not both')
        changed = changed_paths(ctx)
        picked = []
        for path in task_files(ctx):
            task = json.loads(path.read_text())
            contrib = task.get('contrib', {})
            if contrib.get('practice') or contrib.get('submitted'):
                continue
            if task.get('compiled') in changed or set(contrib.get('unit', [])) & changed:
                picked.append((path.parent, task))
        if not picked:
            raise Stop(USAGE, 'no task has uncommitted changes in its unit', f'{ctx.cli} start 0x<rva>')
        return picked
    if not names:
        return [load_task(ctx, None)]
    picked, loaded = [], load_tasks(ctx)
    for name in names:
        item = load_task(ctx, name, loaded=loaded)
        if all(item[0] != d for d, _t in picked):
            picked.append(item)
    return picked


def submit_task_blockers(ctx, tdir, task):
    """(blockers, last compare summary) of one task: compare current and passing, pinned compiler, not practice."""
    blockers = []
    try:
        summary = json.loads((tdir / 'last-compare.json').read_text())
    except (OSError, ValueError):
        raise Stop(USAGE, 'no comparison yet', f'{ctx.cli} compare {tdir.name}')
    from check_source_digest import fresh_closure as include_closure
    from digest_v2 import tu_digest
    try:
        digest = tu_digest(ctx.repo, include_closure(ctx.repo, task['compiled']))
        if digest != summary['source_revision']:
            blockers.append(f'{task["compiled"]}:1: the unit changed since the last compare; fix: run compare again')
    except (OSError, ValueError):
        blockers.append(f'{task["compiled"]}:1: comparison source closure cannot be resolved; '
                        'fix: repair the include findings below, then run compare again')
    try:
        import prereview
        recipe = prereview.recipe_problem(ctx.repo, (ctx.repo / task['compiled']).read_text(), summary)
        if recipe:
            blockers.append(f'{task["compiled"]}:1: {recipe}')
    except (OSError, ValueError):
        pass  # the unreadable unit is already reported by the digest check above
    if not all(r['result'] == 'pass' for r in summary['functions']):
        blockers.append(f'{task["compiled"]}:1: not every function passed the last compare; '
                        'fix: resolve the comparison failures before submitting')
    if summary['compiler'] != 'pinned':
        blockers.append(f'{task["compiled"]}:1: the last compare used a stand-in compiler, not the pinned MSVC; '
                        'fix: install the pinned compiler with setup and compare again')
    if task.get('contrib', {}).get('practice'):
        blockers.append('practice tasks re-do accepted functions and are not submitted')
    return blockers, summary


def hand_vtable_blockers(ctx, picked, base, files):
    """The bot refuses a virtual table set up by hand before any review; say it here first, where the image is.

    `picked` are the (folder, task) pairs of the submit and `files` its (status, name) rows. A check that cannot run
    blocks nothing: the bot runs it again."""
    import vtable_check
    from check_source_digest import fresh_closure as include_closure
    names, closures = {}, {}
    try:
        info, _how = resolve_exe(ctx, target_manifest(ctx.repo))
        if info is None or info['status'] != 'ok':
            return []
        image = vtable_check.Image(Path(info['path']).read_bytes())
    except (OSError, ValueError, KeyError, struct.error):
        return []
    for tdir, task in picked:
        try:
            symbols = json.loads((tdir / 'symbols.json').read_text())['symbols']
            closures[tdir] = include_closure(ctx.repo, task['compiled'])
            names[tdir] = vtable_check.hand_written(image, symbols)
        except (OSError, ValueError, KeyError, struct.error):
            continue  # the compare and digest blockers already say what is missing
    if not any(names.values()):
        return []
    fork = git(ctx, 'merge-base', base, 'HEAD', check=False) or base
    files = [(status, name) for status, name in files if name.startswith('reconstruction/')]
    texts = {name: (ctx.repo / name).read_text(errors='replace') for status, name in files
             if status != 'D' and (ctx.repo / name).is_file()}
    old = {name: git_blob(ctx, fork, name) for _status, name in files}
    old = {name: blob.decode('utf-8', 'replace') for name, blob in old.items() if blob is not None}
    return list(dict.fromkeys(line for tdir, found in names.items()
                              for line in vtable_check.findings(found, closures[tdir], texts, old)))


def submit_branch(ctx, allow_default=False):
    ref = git(ctx, 'symbolic-ref', '--quiet', 'HEAD', check=False)
    default = ref.casefold() in ('refs/heads/main', 'refs/heads/master')
    if not ref.startswith('refs/heads/') or (default and not allow_default):
        raise Stop(USAGE, 'submit requires a feature branch; main, master and detached HEAD are not submission branches',
                   'create a feature branch with git switch -c contrib/<topic> and retry')
    return ref.removeprefix('refs/heads/')


def stale_tools(ctx, up=None):
    """A blocker when this clone's tools/ is not upstream main's, else ''. Raises Offline.

    PR #3230 was opened from a clone 12 commits behind main, from before submit wrote the `Claim:` line
    (#3213), so its PR had no line and the bot held it. One API call compares the committed tools/ tree,
    and local edits under tools/ count as a difference too.
    """
    gh = ctx.github()
    remote = next((e.get('sha') for e in gh.api(f'repos/{gh.repo}/git/trees/main').get('tree') or []
                   if e.get('path') == 'tools' and e.get('type') == 'tree'), None)
    local = git(ctx, 'rev-parse', '--verify', '--quiet', 'HEAD:tools', check=False)
    edited = ctx.run(['git', 'diff', '--quiet', 'HEAD', '--', 'tools'], cwd=ctx.repo,
                     capture_output=True).returncode == 1
    if remote and local == remote and not edited:
        return ''
    if edited and remote and local == remote:
        return ('tools/ has local edits, so this submit may miss rules the PR bot applies. '
                'Revert or stash them, then run submit again: git restore --staged --worktree tools')
    update = (f'git fetch {up} main && git merge {up}/main'
              if up else f'git remote add upstream https://github.com/{gh.repo}.git && git fetch upstream main && git merge upstream/main')
    return (f'tools/ differs from {gh.repo} main' + (' (local edits under tools/)' if edited else '')
            + f', so this submit may miss rules the PR bot applies. Update, then run submit again: {update}')


def cmd_submit(ctx, args):
    branch = submit_branch(ctx, getattr(args, 'internal_allow_default_branch', False))
    if getattr(args, 'notes_only', False):
        return submit_notes(ctx, args, branch)
    picked = select_tasks(ctx, args)
    tdir, task = picked[0]
    blockers, warnings = [], []
    summaries, unit = [], []
    for tdir_i, task_i in picked:
        problems_i, summary_i = submit_task_blockers(ctx, tdir_i, task_i)
        blockers += problems_i
        summaries.append(summary_i)
        unit += [n for n in task_i['contrib']['unit'] if (ctx.repo / n).is_file() and n not in unit]
    summary = summaries[0] if len(picked) == 1 else dict(summaries[0], functions=[
        r for s_ in summaries for r in s_['functions']])
    notes = [n for n in pending_notes(ctx) if n not in unit]
    for d_, t_ in picked:
        for line in note_reminders(ctx, t_, last_results(d_)):
            ctx.say(line)
    unit = unit + notes
    up, push = upstream_remote(ctx)
    push, internal = submit_remote(ctx, push)
    if internal:
        up = push
    preflight = submit_preflight(ctx, push, internal)
    blockers += preflight['blockers']
    warnings += preflight['actions']
    base = args.base or (f'{up}/main' if up else 'origin/main')
    if ctx.run(['git', 'rev-parse', '--verify', '--quiet', base], cwd=ctx.repo, capture_output=True).returncode != 0:
        base = 'HEAD'
    # Everything the branch would bring, not only the unit: committed changes since the base plus
    # the unit as it is on disk now.
    files = submission_files(ctx, base, unit)
    details = {}
    problems = intake_problems(ctx, base, head=None, files=files, details=details)
    blockers += problems
    blockers += hand_vtable_blockers(ctx, picked, base, files)
    labels, origin = details.get('label_findings', []), details.get('origin_findings', [])
    warnings += details.get('warnings', [])
    from contrib_validation import project_reconfirmation
    reconfirmation = project_reconfirmation(ctx.repo, [n for _status, n in files])
    for item in reconfirmation:
        warnings.append(f'{item["file"]}:1: {item["rva"]}: {item["status"]}')
    claim_numbers = set()
    if not internal:
        try:
            stale = stale_tools(ctx, up=up)
            if stale:
                blockers.append(stale)
        except Offline as exc:
            hint = '' if re.search('gh auth login|quota|rate limit', str(exc)) else ' (gh auth login gives more API quota than anonymous access)'
            blockers.append(f'tools/ freshness not checked: {exc}; restore GitHub access{hint} and run submit again')
    unmatched_fns = []
    if not internal:
        fns = [f for _d, t_ in picked for f in t_['functions']]
        matched_rvas = set()
        try:
            target_build = json.loads((ctx.repo / 'builds/target.json').read_text())['build_id']
            progress = progress_io.load(ctx.repo / 'data/progress.json')
            matched_rvas = {fn['rva'] for fn in progress.get('functions') or ()
                            if fn.get('build_id') == target_build and fn.get('status') == 'matched'
                            and isinstance(fn.get('rva'), int)}
        except (OSError, ValueError, KeyError):
            matched_rvas = set()
        unmatched_fns = [f for f in fns if parse_rva(f['rva']) not in matched_rvas]
    try:
        open_items = ctx.github().open_items(refresh=True)
        me = ctx.github().user()
        own_urls = {c.get('url') for c in local_claims(ctx).values()}
        for fn in [f for _d, t_ in picked for f in t_['functions']]:
            items = [i for i in open_items.get(parse_rva(fn['rva']), []) if i['url'] not in own_urls]
            _mine, fresh, _stale = claim_state(items, me)
            if fresh and not args.ack_collision:
                blockers.append(f'another open claim or pull request names {fn["rva"]}: '
                                + ', '.join(i['url'] for i in fresh) + ' (talk to them, or pass --ack-collision)'
                                + ('' if me else '; if it is yours, give claim --github-user <your-login>'))
        # Claim first: each function needs an open claim issue of yours opened before the PR.
        # Single-function submits only need the claim to exist first; multi-function submits need it
        # at least CLAIM_MIN_AGE old so a claim and batch PR cannot be opened together.
        if not internal:
            need_age = batch_claims.effective_min_age(len({parse_rva(fn['rva']) for fn in unmatched_fns}))
            need_min = int(need_age.total_seconds() // 60)
            me_key = (me or '').casefold()
            now = datetime.now(timezone.utc)
            for fn in unmatched_fns:
                rva = parse_rva(fn['rva'])
                prior = []
                for i in open_items.get(rva, []):
                    if i.get('pull_request') or not (i.get('title') or '').startswith('claim:'):
                        continue
                    who = {a.casefold() for a in (i.get('assignees') or []) + ([i['author']] if i.get('author') else []) if a}
                    if me_key and me_key in who and now - batch_claims.stamp(i.get('created_at')) >= need_age:
                        prior.append(i)
                if not prior:
                    age_note = f' that is at least {need_min} min old' if need_min else ''
                    blockers.append(
                        f'{fn["rva"]} has no claim issue of yours{age_note}. Claim before you work '
                        f'({ctx.cli} claim {fn["rva"]}), do the work, then submit'
                        + ('; opening the claim and the PR together is refused' if need_min else '')
                        + ('' if me else '; give claim --github-user <your-login>'))
                else:
                    claim_numbers.update(i['number'] for i in prior)
    except Offline as exc:
        if internal or not unmatched_fns:
            warnings.append(f'GitHub claims not checked: {exc}')
        else:
            # Without the lookup the body would carry no `Claim: #<issue>` line, and the bot holds such a PR
            # unreviewed. Refuse rather than open it.
            hint = '' if re.search('gh auth login|quota|rate limit', str(exc)) else ' (gh auth login gives more API quota than anonymous access)'
            blockers.append(f'GitHub claims not checked: {exc}. The PR needs a `Claim: #<issue>` line, which '
                            f'cannot be written without that check; restore GitHub access{hint} and run submit again')
    body = pr_body(ctx, task, summaries if len(picked) > 1 else summary, args, labels, origin,
                   claim_numbers=sorted(claim_numbers))
    if len(body) >= batch_claims.BODY_LIMIT:
        blockers.append(f'the PR description is {len(body)} characters even without the per-function table, over the '
                        f'{batch_claims.BODY_LIMIT} allowed; fix: resolve the label and origin findings it lists')
    from contrib_publication import PR_FUNCTIONS, PR_FUNCTIONS_FROM_PR
    count = over = sum(len(t_['functions']) for _d, t_ in picked)
    if count > PR_FUNCTIONS and len({t_['compiled'] for _d, t_ in picked}) == 1:
        # As in Bot.check_size: in a PR of one unit only functions new to that unit count.
        shown = [ctx.run(['git', 'show', f'{base}:{name}'], cwd=ctx.repo, capture_output=True) for name in unit]
        old = rva_headers.claimed_rvas([s.stdout.decode('utf-8', 'replace') for s in shown if s.returncode == 0])
        over = len({int(f['rva'], 16) for _d, t_ in picked for f in t_['functions']} - old)
    if over > PR_FUNCTIONS:
        blockers.append(f'{over} functions, over the limit of {PR_FUNCTIONS} per PR; submit them in several PRs. A PR '
                        f'below #{PR_FUNCTIONS_FROM_PR} keeps the old limit: update it with git push')
    title = submission_title(summary['functions'], getattr(args, 'title', None))
    (tdir / 'pr-body.md').write_text(submission_body(body), encoding='utf-8')
    for w in warnings:
        ctx.say(f'warning: {w}')
    for b in blockers:
        ctx.say(f'BLOCKED: {b}')
    drafted = args.drafted_by or load_config(ctx).get('drafted_by') or 'not stated'
    if drafted == 'not stated':
        ctx.say('warning: no drafter is stated, so the project charts this as human or unstated. To credit the model, '
                f"give {ctx.cli} submit --drafted-by 'your name, assisted by <model>'.")
    data = {'title': title, 'body_file': str(tdir / 'pr-body.md'), 'files': unit, 'blockers': blockers,
            'warnings': warnings, 'project_reconfirmation': reconfirmation,
            'dry_run': bool(args.dry_run), 'base': base, 'preflight': preflight,
            'ci_hash': {'advisory': True, 'advice': 'For optional public hash CI, add // CI hash: <RVA> <COFF-symbol> in the first 8192 bytes of the .cpp header. Without a resolved binding CI reports no-target; green CI is not acceptance.'},
            'commit_message': f'{title}\n\nDrafted by {drafted}. Local comparator pass with the pinned recipe; '
                              'not yet confirmed by the project.'}
    ctx.say(data['ci_hash']['advice'])
    ctx.say('A local pass is not acceptance: the project re-runs the comparison on two of its own hosts and a '
            'Reviewer checks the source before the function is recorded as matched.')
    if count < SMALL_PR_FUNCTIONS:
        ctx.say(f'Hint: this PR has {count} function(s). Bigger is welcome: 50 to 200 per PR, one PR per family. '
                "Don't do it all in one go: split a family into batches of 10-15 and give each to a subagent "
                '(recipe in docs/contributor-card.md), then submit them together with `--all-dirty`.')
    return publish_submission(ctx, data, push, files, picked, branch, args)


def submit_notes(ctx, args, branch):
    from contrib_publication import auxiliary

    if args.task or getattr(args, 'named_tasks', ()) or args.all_dirty:
        raise Stop(USAGE, '--notes-only takes no tasks')
    unit = pending_notes(ctx)
    up, push = upstream_remote(ctx)
    push, internal = submit_remote(ctx, push)
    if internal:
        up = push
    base = args.base or (f'{up}/main' if up else 'origin/main')
    files = submission_files(ctx, base, unit)
    if not files or any(not auxiliary(name) for _status, name in files):
        raise Stop(USAGE, '--notes-only needs a branch containing only drafts, give-ups or lessons')
    preflight = submit_preflight(ctx, push, internal)
    blockers = preflight['blockers'] + intake_problems(ctx, base, head=None, files=files)
    for finding in blockers:
        ctx.say(f'BLOCKED: {finding}')
    title = 'Share contributor near-miss drafts and notes'
    body_file = ctx.private / 'notes-pr-body.md'
    body_file.parent.mkdir(parents=True, exist_ok=True)
    body = 'Contributor drafts and notes for future attempts.\n\n## Files\n\n'
    body_file.write_text(submission_body(body + ''.join(f'- `{name}`\n' for _, name in files)), encoding='utf-8')
    return publish_submission(ctx, dict(title=title, body_file=str(body_file), files=unit,
                                        blockers=blockers, dry_run=args.dry_run, base=base,
                                        preflight=preflight, commit_message=title), push, files, [], branch, args)


def submission_body(text):
    """Only sr owns the generated block. Keep the checklist and author notes outside it."""
    generated, separator, manual = text.partition('\n## Checklist')
    digest = hashlib.sha256(generated.encode()).hexdigest()
    return f'<!-- sr:begin {digest} -->\n{generated}\n<!-- sr:end -->\n{separator}{manual}'


def body_addresses(text):
    """Every function a generated PR section names: its table rows, and the holds list a compact body keeps."""
    rows = re.findall(r'^\|\s*`(0x[0-9a-fA-F]+)`\s*\|', text, re.M)
    held = batch_claims.parse_issue({'number': 0, 'title': '', 'body': text})['entries']
    return {parse_rva(row) for row in rows} | {start for start, _end in held}


def updated_body(ctx, previous, draft):
    """Keep edits outside the generated block, including claims, code fences and checked boxes."""
    previous = previous.replace('\r\n', '\n')
    replacement = draft.split('<!-- sr:end -->', 1)[0] + '<!-- sr:end -->'
    managed = re.compile(r'^<!-- sr:begin ([a-f0-9]{64}) -->\n(.*?)\n<!-- sr:end -->$', re.M | re.S)
    matches = list(managed.finditer(previous))
    if '<!-- sr:' in previous:
        if len(matches) != 1 or previous.count('<!-- sr:') != 2:
            raise Stop(USAGE, 'ambiguous generated PR section; check the description manually')
        section = matches[0]
        if hashlib.sha256(section[2].encode()).hexdigest() != section[1]:
            raise Stop(USAGE, 'generated PR section was edited manually; reconcile it before submitting')
    else:
        # Legacy function template: allow the table, revision and JSON to differ, but never guess
        # where a hand-edited description ends. The provenance and surrounding prose must still agree.
        template = (ctx.repo / '.github/PULL_REQUEST_TEMPLATE/function.md').read_text(encoding='utf-8')
        marker = '\n## Provenance and assistance'
        layout = template.partition(marker)[0]
        fields = re.split(r'{{(?:functions_table|tool_revision|report_json)}}', layout)
        if len(fields) != 4 or marker not in draft:
            raise Stop(USAGE, 'cannot identify the generated PR section; check the description manually')
        start, middle, code, end = map(re.escape, fields)
        provenance = marker + replacement.split(marker, 1)[1].removesuffix('\n<!-- sr:end -->')
        legacy = (r'^' + start + r'\| `0x[0-9a-fA-F]+` \| [^\n]+(?:\n\| `0x[0-9a-fA-F]+` \| [^\n]+)*'
                  + middle + r'(?:[a-f0-9]{12,40}|unknown)' + code + r'([^\x60]+)' + end + re.escape(provenance) + '$')
        matches = list(re.finditer(legacy, previous, re.M))
        if len(matches) != 1:
            raise Stop(USAGE, 'unrecognized or edited PR description; reconcile the generated section manually')
        section = matches[0]
        json.loads(section[1])
    if body_addresses(section[0]) - body_addresses(replacement):
        raise Stop(USAGE, 'this update omits functions already in the PR; repeat --task for every unit on this branch')
    merged = previous[:section.start()] + replacement + previous[section.end():]
    if len(merged) > GITHUB_BODY_LIMIT:
        raise Stop(USAGE, f'the updated PR description would be {len(merged)} characters; GitHub allows '
                   f'{GITHUB_BODY_LIMIT}. Shorten your own notes in it, then submit again')
    return merged


def submit_again(ctx, args):
    words = [flag for flag in ('--json', '--redact') if getattr(args, flag[2:], False)] + ['submit']
    words.extend(args.task)
    for name in args.named_tasks:
        words.extend(['--task', name])
    for key in ('all_dirty', 'notes_only', 'ack_collision', 'internal_allow_default_branch', 'base', 'drafted_by'):
        value = getattr(args, key)
        if value:
            words.append('--' + key.replace('_', '-'))
            if isinstance(value, str):
                words.append(value)
    rendered = shlex.join(words) if not ctx.windows else ' '.join(
        word if re.fullmatch(r'[-./\w:=]+', word) else "'" + word.replace("'", "''") + "'" for word in words)
    return f'{ctx.cli} {rendered}'


def open_submission(ctx, branch, head_repo):
    """Only update the authenticated author's exact open head in this project, targeting main."""
    gh = ctx.github()
    query = urllib.parse.urlencode({'state': 'open', 'head': f'{head_repo.split("/")[0]}:{branch}', 'per_page': 2})
    try:
        rows = gh.api(f'repos/{gh.repo}/pulls?{query}')
        if rows == []:
            return None
        if not isinstance(rows, list) or len(rows) != 1:
            raise Stop(USAGE, 'ambiguous open pull request for this branch; inspect it before submitting')
        pr = rows[0]
        head, base = pr['head'], pr['base']
        author, login = pr['user']['login'], gh.api('user')['login']
        if not (pr['state'] == 'open' and type(pr['number']) is int and pr['number'] > 0
                and isinstance(pr['title'], str) and isinstance(pr['body'], str)
                and head['ref'] == branch and repo_slug.same_repo(head['repo']['full_name'], head_repo)
                and base['ref'] == 'main' and repo_slug.same_repo(base['repo']['full_name'], gh.repo)
                and login and author.casefold() == login.casefold()):
            raise Stop(USAGE, 'open pull request author, head or base differs; use a separate feature branch')
    except (Offline, OSError, ValueError, TypeError, AttributeError, KeyError, subprocess.TimeoutExpired):
        raise Stop(NETWORK, 'could not verify the open pull request; check GitHub access and retry') from None
    return pr


# GitHub moves a pull request's head a moment after it accepts the push; until then the PR still
# reports the commit it had before. The recheck waits for that, briefly, and for nothing else.
HEAD_SETTLE_ATTEMPTS = 5
HEAD_SETTLE_SECONDS = 2


def settled_submission(ctx, branch, head_repo, before, pushed):
    """The open PR read again after the push; None when it cannot be read. While it still reports
    the pre-push head `before`, read it again; any other state is returned at once for the caller to judge."""
    for attempt in range(HEAD_SETTLE_ATTEMPTS):
        try:
            current = open_submission(ctx, branch, head_repo)
        except Stop:
            return None
        sha = current and current['head'].get('sha')
        if not current or sha == pushed or sha != before or attempt == HEAD_SETTLE_ATTEMPTS - 1:
            return current
        time.sleep(HEAD_SETTLE_SECONDS)


def committed_submission(ctx, base, unit, picked):
    """Reuse a clean, already committed feature branch only if the selected tasks account for it."""
    from contrib_publication import auxiliary

    if not picked or uncommitted(ctx, unit):
        return None  # The normal path stages the selected changes and makes a commit.
    if base == 'HEAD':
        raise Stop(USAGE, 'already committed tasks need a valid PR base; fetch it or specify --base')
    if git(ctx, 'status', '--porcelain', '--untracked-files=all'):
        raise Stop(USAGE, 'already committed tasks need a clean working tree')
    head = git(ctx, 'rev-parse', 'HEAD')
    rows = changed_files(ctx, base, head)
    changed = {path for status, path in rows if status in ('A', 'M')}
    if any(changed.isdisjoint(task['contrib']['unit']) for _, task in picked):
        raise Stop(USAGE, 'each selected task must have committed changes relative to the PR base')
    if any(path not in unit and not auxiliary(path) for _, path in rows):
        raise Stop(USAGE, 'unrelated committed changes; repeat --task for every unit on this branch')
    return head


def publish_submission(ctx, data, push, files, picked, branch, args):
    title, body_file = data['title'], data['body_file']
    unit, base, blockers, preflight = (data[k] for k in ('files', 'base', 'blockers', 'preflight'))
    internal = preflight['internal']
    refspec = f'HEAD:refs/heads/{branch}'
    head = branch if internal else f"{preflight['fork_owner']}:{branch}"
    repo = ctx.github().repo
    committed = None if blockers else committed_submission(ctx, base, unit, picked)
    pr = None
    if not blockers and preflight['authenticated']:
        pr = open_submission(ctx, branch, preflight['head_repo'])
    action = ['edit', str(pr['number'])] if pr else ['create', '--head', head]
    data['pr_action'] = action[0]
    if pr:
        data['pr_number'] = pr['number']
        merged = updated_body(ctx, pr['body'], Path(body_file).read_text(encoding='utf-8'))
        ctx.say(f"PR #{pr['number']}: replace the title and generated section; keep surrounding notes and checklist.")
    if data['dry_run']:
        plan = [f'git push --dry-run {push or "<your fork remote>"} {refspec}']
        if committed:
            plan.append(f'{ctx.cli} preflight --staged --base {base}')
        elif unit:
            plan += [f'git add {" ".join(unit)}', f'{ctx.cli} preflight --staged --base {base}',
                     f'git commit -m "{title}" -- {" ".join(unit)}']
        plan += [f'git push {push or "<your fork remote>"} {refspec}',
                 f'gh pr {" ".join(action)} --repo {repo} --title "{title}" --body-file {"-" if pr else body_file}'
                 + ('' if internal or pr else ' --draft')]  # an existing PR keeps its draft state
        for p in plan:
            ctx.say(f'would run: {p}')
        return (OK if not blockers else FAILED), dict(data, plan=plan), \
            ('fix the blockers listed' if blockers else submit_again(ctx, args))
    if blockers:
        raise Stop(FAILED, f'{len(blockers)} blocker(s); nothing committed or pushed', 'fix the blockers listed', **data)
    other = [n for n in git(ctx, 'diff', '--cached', '--name-only').splitlines() if n and n not in unit]
    if other:
        raise Stop(USAGE, 'other files are staged: ' + ', '.join(other[:5]) + '; submit commits only the unit',
                   'git restore --staged <those files>, then submit again', **data)
    # Push credentials can differ from the account used for repository permissions.
    destination = 'upstream' if internal else 'fork'
    try:
        probe = ctx.run(['git', 'push', '--dry-run', push, refspec], cwd=ctx.repo,
                        env=dict(ctx.env, GIT_TERMINAL_PROMPT='0'), capture_output=True, text=True, timeout=60)
    except (OSError, subprocess.TimeoutExpired):
        raise Stop(NETWORK, f'{destination} push preflight did not complete; nothing committed',
                   f'configure Git push credentials for the {destination}, then rerun submit', **data)
    if probe.returncode:
        raise Stop(NETWORK, f'{destination} push authentication/permission preflight failed; nothing committed',
                   f'configure Git push credentials for the {destination}, then rerun submit', **data)
    preflight['git_push_auth'] = 'passed'
    if submit_branch(ctx, allow_default=not internal) != branch:
        raise Stop(USAGE, 'branch changed during submission; retry from the original feature branch')
    if unit and not committed:
        git_with_paths(ctx, unit, 'add')
    # Validate the immutable index that will be committed, without requiring project acceptance.
    index_tree = git(ctx, 'write-tree')
    staged_problems = intake_problems(ctx, base, head=index_tree, files=files)
    if staged_problems:
        raise Stop(FAILED, 'staged submission preflight failed', 'fix the listed findings',
                   blockers=staged_problems)
    if submit_branch(ctx, allow_default=not internal) != branch:
        raise Stop(USAGE, 'branch changed during submission; check the staged files and retry')
    if committed:
        if (git(ctx, 'rev-parse', 'HEAD') != committed or index_tree != git(ctx, 'rev-parse', 'HEAD^{tree}')
                or git(ctx, 'status', '--porcelain', '--untracked-files=all')):
            raise Stop(USAGE, 'committed submission changed during preflight; check the branch and retry')
    elif unit:
        git_with_paths(ctx, unit, 'commit', '-m', data['commit_message'])
    if not push:
        raise Stop(USAGE, 'no fork remote to push to', 'fork the repository on GitHub, then '
                   f'git remote add fork https://github.com/<you>/{UPSTREAM.split("/")[-1]}.git and run submit again', **data)
    # A path-limited commit can pick up worktree edits after write-tree. Push only the
    # commit whose tree passed preflight, even if HEAD moves while Git starts the push.
    pushed = git(ctx, 'rev-parse', 'HEAD')
    if (submit_branch(ctx, allow_default=not internal) != branch
            or git(ctx, 'rev-parse', pushed + '^{tree}') != index_tree):
        raise Stop(USAGE, 'branch or committed tree changed after preflight; inspect the commit before retrying')
    git(ctx, 'push', push, f'{pushed}:refs/heads/{branch}')
    for tdir_i, task_i in picked:
        task_i['contrib']['submitted'] = branch
        (tdir_i / 'task.json').write_text(json.dumps(task_i, indent=2) + '\n')
    gh = ctx.github().gh()
    # A contributor PR opens as a draft: the bot skips drafts, so it never sees the PR before the
    # self-review is posted (docs/self-review.md). `gh pr ready` hands it over afterwards.
    draft = not internal
    if gh:
        command = [gh, 'pr', *action, '--repo', repo, '--title', title, '--body-file']
        if pr:
            current = settled_submission(ctx, branch, preflight['head_repo'], pr['head'].get('sha'), pushed)
            if (not current or current['head'].get('sha') != pushed
                    or any(current[k] != pr[k] for k in ('number', 'title', 'body'))
                    or current['user']['login'] != pr['user']['login']):
                raise Stop(NETWORK, f"branch pushed, but PR #{pr['number']} changed or could not be verified",
                           'check the PR head and description before retrying', **data)
            proc = ctx.run(command + ['-'], capture_output=True, input=merged.encode('utf-8'))
        else:  # only a new PR opens as a draft; an updated one keeps its state
            proc = ctx.run(command + [body_file] + (['--draft'] if draft else []), capture_output=True, text=True)
        if proc.returncode == 0:
            url = f"https://github.com/{repo}/pull/{pr['number']}" if pr else proc.stdout.strip().splitlines()[-1]
            opened_draft = draft and not pr
            ctx.say(f'pull request: {url}' + (' (draft until the self-review is posted)' if opened_draft else ''))
            if not draft:
                return OK, dict(data, pull_request=url), 'check feedback at the next work boundary'
            # A new head needs a ready self-review of its own, whether the PR is new or updated.
            number = pr['number'] if pr else issue_number(url)
            return OK, dict(data, pull_request=url, draft=opened_draft or bool(pr and pr.get('draft'))), (
                f'{ctx.cli} self-review {number} for the fresh-context brief; give it to a new subagent and post its '
                f'result with {ctx.cli} self-review {number} --post <file> --model <id> (a ready result marks the PR '
                'ready for review)')
    if pr:
        raise Stop(NETWORK, f"branch pushed, but updating PR #{pr['number']} failed",
                   'check the existing PR and retry its title and body update', **data)
    head = urllib.parse.quote(head, safe=':')
    link = f'https://github.com/{ctx.github().repo}/compare/main...{head}?expand=1'
    ctx.say(f'open this link and paste {body_file} as the description: {link}')
    return OK, dict(data, link=link), ('open the link and choose "Create draft pull request"; post the self-review '
                                       '(docs/self-review.md), then mark it ready for review' if draft
                                       else 'open the link and create the pull request')


# ------------------------------------------------------------------ go

def cmd_feedback(ctx, args):
    import contrib_feedback
    try:
        data = (contrib_feedback.collect_outcome(ctx.github(), args.pr) if args.pr is not None
                else ctx.github().feedback())
    except (contrib_feedback.Unavailable, OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError) as exc:
        message = str(exc) if isinstance(exc, contrib_feedback.Unavailable) else 'Feedback unavailable: check the network and gh auth status.'
        raise Stop(NETWORK, message, f'check gh auth status, then rerun {ctx.cli} feedback',
                   feedback_available=False) from None
    if args.pr is not None:
        if not ctx.as_json:
            print(ctx.scrub(json.dumps(data, indent=2)))
        return OK, data, None
    if not ctx.as_json:
        contrib_feedback.display(ctx, data)
    count = data['needs_action_prs']
    return (FAILED if count else OK), dict(data, feedback_available=True), (
        'pull the PR branch, address feedback, push fixes to the same branch, reply and resolve fixed threads'
        if count else None)


SELF_REVIEW_BLOBS = 100  # objects per GraphQL query; keeps one query well under GitHub's node limit


def _local_unit_texts(root, head, base, units, wanted, run=subprocess.run):
    """Read unit texts from local git objects via one `cat-file --batch` call, or None if unavailable."""
    if root is None:
        return None
    try:
        check = run(['git', 'cat-file', '--batch-check'], cwd=root,
                    input=f'{head}^{{commit}}\n{base}^{{commit}}\n'.encode('ascii'),
                    capture_output=True, timeout=10)
    except (OSError, subprocess.SubprocessError):
        return None
    if check.returncode:
        return None
    found = check.stdout.splitlines()
    if len(found) != 2 or not all(len(line.split()) == 3 and line.split()[1] == b'commit' for line in found):
        return None
    spec = ''.join(f'{ref}:{path}\n' for _, ref, path in wanted).encode('utf-8')
    try:
        proc = run(['git', 'cat-file', '--batch'], cwd=root,
                   input=spec, capture_output=True, timeout=30)
    except (OSError, subprocess.SubprocessError):
        return None
    if proc.returncode:
        return None
    data = proc.stdout
    pos = 0
    texts = {unit: ([], []) for unit in units}
    for unit, ref, _ in wanted:
        nl = data.find(b'\n', pos)
        if nl < 0:
            return None
        header = data[pos:nl]
        pos = nl + 1
        if header.endswith(b' missing'):
            continue
        parts = header.split()
        if len(parts) != 3:
            return None
        if parts[1] != b'blob':
            raise ValueError('unit text unavailable')
        try:
            size = int(parts[2])
        except ValueError:
            return None
        end = pos + size
        if size < 0 or end + 1 > len(data) or data[end:end + 1] != b'\n':
            return None
        raw = data[pos:end]
        pos = end + 1
        if b'\x00' in raw:
            raise ValueError('unit text unavailable')
        try:
            text = raw.decode('utf-8')
        except UnicodeDecodeError:
            raise ValueError('unit text unavailable') from None
        texts[unit][0 if ref == head else 1].append(text)
    if pos != len(data):
        return None
    return texts


def merge_base(reader, base, head, root, run):
    """The PR's merge base from GitHub, or from this clone when GitHub cannot say: GraphQL has no such field."""
    from contrib_feedback import Unavailable
    try:
        return reader.read(f'repos/{reader.repo}/compare/{base}...{head}')['merge_base_commit']['sha']
    except Unavailable:
        if not reader.rest.spent or root is None:
            raise
    def git(*argv):
        return run(['git', *argv], cwd=root, capture_output=True, text=True, timeout=30)
    # A shallow clone can hide the newest common commit and answer with an older one.
    shallow = git('rev-parse', '--is-shallow-repository')
    proc = git('merge-base', base, head)
    if shallow.returncode or shallow.stdout.strip() != 'false' or proc.returncode:
        raise Unavailable('the GitHub REST quota is used up and this clone is shallow or lacks the PR commits: git '
                          f'fetch https://github.com/{reader.repo} main (add --unshallow for a shallow clone), check '
                          'out the PR branch, then run this again')
    return proc.stdout.strip()


def self_review_expected(reader, number, pull, head, root=None, run=subprocess.run):
    """{unit: {rva: claimed on base}} for the PR's changed units, read locally when possible or from GitHub."""
    import self_review

    units = self_review.changed_units(reader.pages(f'repos/{reader.repo}/pulls/{number}/files'))
    if not units:
        return {}
    base = merge_base(reader, pull['base']['sha'], head, root, run)
    if not re.fullmatch(r'[0-9a-f]{40}', base):
        raise ValueError('invalid merge base')
    wanted = [(unit, ref, unit[:-4] + suffix) for unit in units for ref in (head, base)
              for suffix in self_review.UNIT_SUFFIXES]
    if any(not re.fullmatch(r'[A-Za-z0-9_./+-]+', path) for _, _, path in wanted):
        raise ValueError('unit path cannot be queried')
    texts = _local_unit_texts(root, head, base, units, wanted, run=run)
    if texts is None:
        owner, name = reader.repo.split('/')
        texts = {unit: ([], []) for unit in units}
        for start in range(0, len(wanted), SELF_REVIEW_BLOBS):
            chunk = wanted[start:start + SELF_REVIEW_BLOBS]
            fields = ' '.join(f'b{i}: object(expression: "{ref}:{path}") {{ ... on Blob {{ text isTruncated isBinary }} }}'
                              for i, (_, ref, path) in enumerate(chunk))
            repo = reader.graphql(f'query($owner: String!, $name: String!) {{ repository(owner: $owner, name: $name) '
                                  f'{{ {fields} }} }}', owner=owner, name=name)['repository']
            for i, (unit, ref, _) in enumerate(chunk):
                blob = repo.get(f'b{i}')
                if blob is None:
                    continue  # the unit has no such file at that revision
                if blob.get('isTruncated') or blob.get('isBinary') or blob.get('text') is None:
                    raise ValueError('unit text unavailable')
                texts[unit][0 if ref == head else 1].append(blob['text'])
    return self_review.expected_functions(texts)


def cmd_self_review(ctx, args):
    from contrib_feedback import Reader, Unavailable
    import self_review

    if args.pr < 1:
        raise Stop(USAGE, 'give a positive PR number')
    if args.model is not None and args.post is None:
        raise Stop(USAGE, '--model is only used with --post')
    try:
        body = result = None
        if args.post is not None:
            post_text = args.post.read_text(encoding='utf-8')
            # Validate format/model/syntax and scan locally before making any GitHub API call.
            body, result = self_review.build_comment(post_text, args.model)
            hits = self_review.leak_hits(body, result.head, ctx.local / 'leakgrep-private.txt')
            if hits:
                raise Stop(FAILED, 'self-review comment refused by leakgrep: ' + ', '.join(hits))
        reader = Reader(ctx.github())
        endpoint = f'repos/{reader.repo}/pulls/{args.pr}'
        pull = reader.read(endpoint)
        head = pull['head']['sha']
        if not re.fullmatch(r'[0-9a-f]{40}', head):
            raise ValueError('invalid head')
        if result is not None and result.head != head:
            raise Stop(FAILED, 'self-review head differs from the current PR head; start a new self-review')
        expected = self_review_expected(reader, args.pr, pull, head, root=ctx.repo, run=ctx.run)
        if args.post is None:
            brief = self_review.brief(reader.repo, args.pr, head, expected)
        else:
            self_review.check_coverage(body, expected)
            if reader.read(endpoint)['head']['sha'] != head:
                raise Stop(FAILED, 'PR head moved; start a new self-review')
            # REST, not `gh pr comment`: that one speaks GraphQL, which an organisation restricting
            # OAuth apps refuses whatever the token's scopes (#2161). GraphQL is only for a used-up REST quota.
            posted = ctx.run([reader.gh, 'api', '-X', 'POST', f'repos/{reader.repo}/issues/{args.pr}/comments',
                              '--input', '-', '--jq', '.html_url'], input=json.dumps({'body': body}),
                             capture_output=True, text=True, encoding='utf-8', timeout=20)
            if posted.returncode and rest_fallback.limited(posted.stderr):
                posted = ctx.run([reader.gh, 'pr', 'comment', str(args.pr), '--repo', reader.repo, '--body-file', '-'],
                                 input=body, capture_output=True, text=True, encoding='utf-8', timeout=20)
            if posted.returncode:
                said = next((line.strip() for line in (posted.stderr or '').splitlines() if line.strip()), '')
                raise Stop(NETWORK, 'could not post the self-review to GitHub'
                           + (f' ({said[:200]})' if said else ''))
    except Unavailable as exc:
        raise Stop(NETWORK, str(exc)) from None
    except self_review.FormatError as exc:
        raise Stop(USAGE, str(exc)) from None
    except (OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError):
        raise Stop(FAILED, 'could not read the self-review file or confirm GitHub PR details') from None
    data = dict(pr=args.pr, head=head, functions=sum(len(rvas) for rvas in expected.values()))
    if args.post is None:
        if not ctx.as_json:
            ctx.say(brief)
        return OK, dict(data, brief=brief), None
    url = posted.stdout.strip()
    ctx.say(f'self-review posted: {url}')
    data = dict(data, verdict=result.verdict, model=result.model, url=url)
    # `submit` opens contributor PRs as drafts so the bot waits for this review; a ready result hands it over.
    if result.verdict == 'ready' and pull.get('draft'):
        try:
            ready = ctx.run([reader.gh, 'pr', 'ready', str(args.pr), '--repo', reader.repo],
                            capture_output=True, text=True, timeout=30).returncode == 0
        except (OSError, subprocess.SubprocessError):
            ready = False
        if not ready:
            # The comment is posted; recover only the missing transition, and only for the reviewed head.
            try:
                now = reader.read(endpoint)
            except (Unavailable, OSError, ValueError, KeyError, TypeError):
                now = None
            if now is not None and now['head']['sha'] != head:
                data['ready_for_review'] = False
                return OK, data, (f'the PR head moved after the review; review the new head with {ctx.cli} '
                                  f'self-review {args.pr} before marking it ready')
            ready = now is not None and not now.get('draft')
            if not ready:
                data['ready_for_review'] = False
                return OK, data, (f'the review is posted but the PR is still a draft: check that its head is still '
                                  f'{head[:12]}, then gh pr ready {args.pr}')
        data['ready_for_review'] = True
        ctx.say('ready for review; the bot picks it up on its next pass')
    elif result.verdict != 'ready':
        return OK, data, f'fix the blocking findings, push once, then {ctx.cli} self-review {args.pr} again'
    return OK, data, None


def feedback_hint(ctx):
    """An advisory read must never prevent local work or submission while offline."""
    import contrib_feedback
    try:
        count = ctx.github().feedback()['needs_action_prs']
    except (contrib_feedback.Unavailable, OSError, ValueError, KeyError, TypeError, subprocess.SubprocessError):
        return
    if count:
        ctx.say(f'{count} PRs have unaddressed feedback, run {ctx.cli} feedback')


def cmd_go(ctx, args):
    """setup -> next -> claim -> start, stopping at the first step that needs a person."""
    setup_args = argparse.Namespace(exe=args.exe, accept_microsoft_license=args.accept_microsoft_license,
                                    no_install=False, no_sources=False, no_self_test=args.no_self_test,
                                    steamcmd=False, no_sibling=args.no_sibling, decompiler=getattr(args, 'decompiler', True),
                                    accept_winget_source_agreements=args.accept_winget_source_agreements,
                                    toolchain=getattr(args, 'toolchain', None),
                                    accept_vs2015_license=getattr(args, 'accept_vs2015_license', False))
    try:
        cmd_setup(ctx, setup_args)
    except Stop as exc:
        # Drafting can begin before the compiler is installed; the executable is needed for the pack.
        if exc.code == MISSING and exc.data.get('component') != 'decompiler' \
                and 'SkyrimSE.exe' not in exc.message and 'not the pinned' not in exc.message:
            ctx.say(f'continuing without a compiler for now: {exc.message}')
        else:
            raise
    if not args.rva:
        # Resume unfinished work instead of claiming a second function.
        tasks = [(path, json.loads(path.read_text())) for path in task_files(ctx)]
        own = [(path, t) for path, t in tasks if not t.get('contrib', {}).get('practice')]
        open_tasks = [(path, t) for path, t in own if not t['contrib'].get('submitted')]
        submitted = sum(1 for _path, t in own if t['contrib'].get('submitted'))
        if len(open_tasks) == 1 and not submitted:
            # The first function (docs/go.md step 4) ships on its own.
            path, task = open_tasks[0]
            ctx.say(f'resuming {task["task_id"]} ({task["compiled"]})')
            # A task whose last compare passed is ready to ship, not to edit;
            # submit's dry run still refuses it if the unit changed since that compare.
            try:
                last = json.loads((path.parent / 'last-compare.json').read_text())
                passed = bool(last['functions']) and all(r['result'] == 'pass' for r in last['functions'])
            except (OSError, ValueError, KeyError, TypeError):
                passed = False
            data = {'task': task['task_id'], 'unit': task['contrib']['unit'], 'resumed': True, 'passed': passed}
            if passed:
                return OK, data, (f'{ctx.cli} submit {task["task_id"]} --dry-run, then submit it and post its '
                                  'self-review (docs/go.md steps 8 and 9)')
            return OK, data, f'edit {task["compiled"]}, then {ctx.cli} compare {task["task_id"]}'
        if open_tasks:
            # A batch in progress ships as one pull request: a per-task hint would lead to a
            # single-function submit (docs/go.md steps 7 to 9).
            ids = [t['task_id'] for _path, t in open_tasks]
            ctx.say(f'resuming a batch of {len(ids)} unsubmitted tasks')
            return OK, {'tasks': ids, 'resumed': True, 'batch': True}, (
                f'{ctx.cli} compare each task until it passes (leave out what does not), then '
                f'{ctx.cli} submit --all-dirty --dry-run and submit the same selection as one PR '
                '(docs/go.md steps 7 to 9)')
        # `go` teaches the loop on one function; after a submitted function, work comes in families
        # (one claim issue and one pull request per batch, docs/go.md steps 5 to 9).
        if submitted:
            ctx.say('go claims only your first function; now pick a family and claim it as one batch')
            return OK, {'batch': True, 'submitted_tasks': submitted}, (
                f'pick a family (docs/generators.md, tools/twins/twins.py, or {ctx.cli} next --class REGEX '
                f'--count 200), then {ctx.cli} claim --list <rvas.txt> --skip-conflicts and '
                f'{ctx.cli} start <rva>...; docs/go.md steps 5 to 9')
    if args.rva:
        rva = args.rva
    else:
        _c, data, _n = cmd_next(ctx, argparse.Namespace(count=1, max_size=args.max_size))
        if not data['candidates']:
            raise Stop(OK, 'no startable function found')
        rva = data['candidates'][0]['rva']
    code, claim, claim_next = cmd_claim(ctx, argparse.Namespace(rva=rva, take_over=False, offline_ok=args.offline_ok,
                                      model=getattr(args, 'model', None), drafted_by=args.drafted_by))
    if code != OK or claim.get('claim') == 'link-only':
        links = ' '.join(claim.get('links', []))
        return (CONSENT if claim.get('claim') == 'link-only' else code), claim, (
            f'file {links}, then run {ctx.cli} claim {rva} --github-user <your-login>'
            if claim.get('claim') == 'link-only' else claim_next)
    return start(ctx, argparse.Namespace(rva=[rva], practice=False, drafted_by=args.drafted_by, area=None,
                                         no_branch=args.no_branch, recipe=None, force=False, profile=args.profile,
                                         toolchain=getattr(args, 'toolchain', None)))


# ------------------------------------------------------------------ main

def cmd_sheet(ctx, args):
    import drafter_sheet
    rva = parse_rva(args.rva)
    if args.task:
        matches = [Path(args.task)]
    else:
        matches = drafter_sheet.task_for([ctx.local / 'tasks', ctx.private / 'tasks'], rva)
    if not matches:
        raise Stop(MISSING, f'no prepared task for 0x{rva:x}', f'{ctx.cli} start 0x{rva:x} or pass --task <task-dir>')
    if len(matches) > 1:
        raise Stop(USAGE, f'multiple prepared tasks for 0x{rva:x}; pass --task', errors=[str(p) for p in matches])
    import drafter_lessons
    fn = resolve_function(ctx, inventory(ctx.repo), rva)
    tags = drafter_lessons.tags_for(ctx.repo, ctx.local, rva, fn, matches[0])
    try:
        kind = ((function_table_rows(ctx, {rva}) or {}).get(rva) or {}).get('kind')
    except (OSError, ValueError):
        kind = None
    result = drafter_sheet.render(ctx.repo, matches[0], rva, kind=kind) + 'Lesson tags: ' + (', '.join(sorted(tags)) or 'none known') + '\n'
    ctx.say(result.rstrip())
    return OK, {'sheet': result}, None


def cmd_lessons(ctx, args):
    import drafter_lessons
    rva = parse_rva(args.rva) if args.rva else None
    if rva is None and not args.tag:
        raise Stop(USAGE, 'give an RVA or at least one --tag')
    fn = resolve_function(ctx, inventory(ctx.repo), rva) if rva is not None else None
    if rva is not None and not fn and not args.task:
        raise Stop(USAGE, f'{args.rva} is not in the function inventory or published target hashes; use --task')
    tags = set(args.tag)
    if rva is not None:
        tags.update(drafter_lessons.tags_for(ctx.repo, ctx.local, rva, fn, args.task))
    result = drafter_lessons.select(ctx.repo, rva, tags, args.max_chars)
    ctx.say(result.rstrip())
    return OK, {'lessons': result, 'tags': sorted(tags)}, None


def parser():
    p = agent_advice.ArgumentParser(prog='contrib.py', description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--json', action='store_true', help='one JSON object on stdout; never prompts')
    p.add_argument('--yes', action='store_true', help='agree to package installs (never to a licence)')
    p.add_argument('--redact', action='store_true',
                   help='replace known private paths in output; use it for anything you post publicly')
    sub = p.add_subparsers(dest='command', required=True)
    s = sub.add_parser('sheet')
    s.add_argument('rva')
    s.add_argument('--task', help='prepared task directory, when more than one exists')
    s = sub.add_parser('lessons')
    s.add_argument('rva', nargs='?')
    s.add_argument('--task', help='prepared task directory')
    s.add_argument('--tag', action='append', default=[], help='additional tag from docs/lesson-tags.md; repeat as needed')
    s.add_argument('--max-chars', type=int, default=12000)
    s = sub.add_parser('doctor')
    s.add_argument('--exe')
    s = sub.add_parser('facts')
    s.add_argument('rva')
    s = sub.add_parser('callers', help='list the functions that call or jump to this one, from your own local image')
    s.add_argument('rva')
    s = sub.add_parser('decomp')
    s.add_argument('rva')
    s = sub.add_parser('feedback')
    s.add_argument('pr', nargs='?', type=int)
    s.add_argument('--json', action='store_true', default=argparse.SUPPRESS,
                   help='one JSON object on stdout; also accepted before feedback')
    s = sub.add_parser('self-review', help='print the fresh-context brief or post its result')
    s.add_argument('pr', type=int)
    s.add_argument('--post', type=Path, metavar='FILE')
    s.add_argument('--model', metavar='ID', help='exact model ID to verify against the subagent’s report')
    s.add_argument('--json', action='store_true', default=argparse.SUPPRESS, help='one JSON object on stdout')
    s = sub.add_parser('setup')
    # The hints of doctor and setup say `setup --yes`; without a default here, a --yes before setup stays set.
    s.add_argument('--yes', action='store_true', default=argparse.SUPPRESS, help='agree to package installs (never to a licence)')
    s.add_argument('--decompiler', action=argparse.BooleanOptionalAction, default=True,
                   help='recommended private Ghidra view (default on; --no-decompiler skips it)')
    s.add_argument('--exe')
    s.add_argument('--accept-microsoft-license', action='store_true',
                   help='a person has read and accepted the VS 2017 Build Tools licence')
    s.add_argument('--toolchain', help='also install the second compiler for units whose recipe names it: '
                   '`havok` (VS 2015 Update 2, recipes msvc-19.00.23918-*) or `vs2015u1` (Update 1, msvc-19.00.23506-*)')
    s.add_argument('--accept-vs2015-license', action='store_true',
                   help='a person has read and accepted the Visual Studio 2015 Community licence (for --toolchain)')
    s.add_argument('--no-install', action='store_true', help='print package commands instead of running them')
    s.add_argument('--no-sources', action='store_true')
    s.add_argument('--no-sibling', action='store_true', help='skip the optional FNV, Fallout 3 and Fallout 4 decompilation clones '
                   '(Fallout 4 alone is about 100 MB to download and 700 MB on disk)')
    s.add_argument('--no-self-test', action='store_true')
    s.add_argument('--steamcmd', action='store_true', help="also install Valve's SteamCMD")
    s.add_argument('--accept-winget-source-agreements', action='store_true',
                   help="Windows: a person has accepted the terms of winget's package source")
    s = sub.add_parser('next')
    s.add_argument('--count', type=int, default=5)
    s.add_argument('--max-size', type=int, help='maximum function size (default: 64 bytes without --class)')
    s.add_argument('--function-table', help='optional private function table derived locally from your own pinned image')
    s.add_argument('--class', dest='class_regex', metavar='REGEX',
                   help='only classes whose name matches (re.search, e.g. "^Ni"); filters before readiness is computed')
    s = sub.add_parser('claim')
    s.add_argument('rva', nargs='*')
    s.add_argument('--class', dest='classes', action='append', default=[],
                   help='claim unmatched members of a class or an exact function name; repeat to batch')
    s.add_argument('--list', dest='lists', action='append', default=[])
    s.add_argument('--range', dest='ranges', action='append', default=[])
    s.add_argument('--trim', type=int, metavar='ISSUE',
                   help='shrink your own claim issue to the RVAs given (positional or --list); the rest are released')
    s.add_argument('--take-over', action='store_true')
    s.add_argument('--skip-conflicts', action='store_true',
                   help='claim the functions nobody else holds and name the ones skipped')
    s.add_argument('--offline-ok', action='store_true')
    s.add_argument('--github-user', help='your GitHub login, when gh is not signed in')
    s.add_argument('--model', '--agent', help='actual model id or agent/tool name, recorded before claiming')
    s.add_argument('--drafted-by', help='human/agent attribution, including model if AI-assisted')
    s = sub.add_parser('release')
    s.add_argument('rva')
    s.add_argument('--reason')
    giveup.add_draft_arguments(s)
    s.add_argument('--note', help='lesson note holding the near-miss, docs/cookbook-notes/<rva>-<slug>.md')
    s = sub.add_parser('start')
    s.add_argument('--model', '--agent', help='actual model id or agent/tool name')
    s.add_argument('rva', nargs='+')
    s.add_argument('--drafted-by')
    s.add_argument('--area')
    s.add_argument('--unit', metavar='PATH', help='the unit .cpp to use: choose one when several fit, or name a new one to create it')
    s.add_argument('--class', dest='class_name', metavar='CLASS',
                   help='use this owner for members or Function<rva> placeholders (label inferred names GUESS)')
    s.add_argument('--recipe')
    s.add_argument('--toolchain', help='build the unit with a second compiler: `havok` (VS 2015 Update 2) or '
                   '`vs2015u1` (Update 1); writes its recipe on the unit\'s Recipe: line')
    s.add_argument('--deleting-cleanup', choices=('inline', 'out-of-line'),
                   help='for a scalar deleting destructor identified locally: inline complete cleanup or call out')
    s.add_argument('--practice', action='store_true', help='try an already matched function as an exercise')
    s.add_argument('--code-origin', help='truthful code/declaration origin, including any adapted sources; otherwise a '
                   'required placeholder to fill in the unit header (start never asks for it)')
    s.add_argument('--profile', choices=CONTRIB_PROFILES,
                   help='cheap (default: small card, Haiku/Luna-class) or full (full card, Sonnet-class); never changes the gate')
    s.add_argument('--no-branch', action='store_true')
    s.add_argument('--compare-only', action='store_true',
                   help='the unit is written: prepare its compare task on this branch, without the drafting hints (much faster)')
    s.add_argument('--force', action='store_true', help=argparse.SUPPRESS)
    s = sub.add_parser('compare')
    s.add_argument('task', nargs='?')
    s.add_argument('--draft', metavar='RVA', help='score the public draft for this RVA')
    s.add_argument('--dependents', action='store_true', help='also recheck accepted units that include edited source')
    s.add_argument('--no-retry', action='store_true',
                   help='skip the advisory retry of failed functions under the recipe\'s alternative flag sets')
    s = sub.add_parser('bind', help='resolve bindings for the most recent compiled candidate of a task')
    s.add_argument('task', nargs='?')
    s = sub.add_parser('note')
    s.add_argument('task', nargs='?')
    s.add_argument('--rva', help='write a note for this function even when it is not a near-miss')
    s.add_argument('--slug', help='short file-name slug (default: the function name)')
    s.add_argument('--path', help=argparse.SUPPRESS)
    s.add_argument('--force', action='store_true', help='replace an existing note')
    giveup.add_draft_arguments(s)
    s = sub.add_parser('lesson', help='write the lesson-note template for one function (a near-miss, a hard pass, a solved shape)')
    s.add_argument('rva')
    s.add_argument('--name', help='function name for the template when there is no task')
    s.add_argument('--outcome', choices=cookbook_notes.OUTCOMES, default='unsolved', help='template outcome when there is no task')
    s.add_argument('--attempts', type=int, default=0, help='attempt count for the template when there is no task')
    s.add_argument('--slug', help='short file-name slug (default: the function name)')
    s.add_argument('--force', action='store_true', help='replace an existing note')
    s = sub.add_parser('submit', allow_abbrev=False)
    s.add_argument('task', nargs='*', help='one or more task names; several make one pull request')
    s.add_argument('--task', dest='named_tasks', metavar='TASK', action='append', default=[],
                   help='repeat for every task in the PR; updates replace the title and generated section')
    s.add_argument('--internal-allow-default-branch', action='store_true', help=argparse.SUPPRESS)
    s.add_argument('--all-dirty', action='store_true',
                   help='every unsubmitted task whose unit has uncommitted changes, in one pull request')
    s.add_argument('--notes-only', action='store_true', help='submit drafts, give-ups or lessons without a matched unit')
    s.add_argument('--title', help='the PR title, one short line (default: the count and the class, '
                   'e.g. "Reconstruct 45 NiAVObject functions"; addresses stay in the body)')
    s.add_argument('--dry-run', action='store_true')
    s.add_argument('--base')
    s.add_argument('--drafted-by')
    s.add_argument('--ack-collision', action='store_true')
    s = sub.add_parser('preflight')
    s.add_argument('--verbose', action='store_true', help='show every finding')
    s.add_argument('task', nargs='*', help='one or more task names')
    s.add_argument('--all-dirty', action='store_true', help='every unsubmitted task whose unit has uncommitted changes')
    s.add_argument('--base')
    s.add_argument('--staged', action='store_true', help='check the index against the PR base, including unassigned files')
    s = sub.add_parser('intake')
    s.add_argument('--base', required=True)
    s.add_argument('--head', default='HEAD')
    s = sub.add_parser('go')
    s.add_argument('--decompiler', action=argparse.BooleanOptionalAction, default=True,
                   help='recommended private Ghidra view (default on; --no-decompiler skips it)')
    s.add_argument('--model', '--agent', help='actual model id or agent/tool name, recorded before claiming')
    s.add_argument('rva', nargs='?')
    s.add_argument('--exe')
    s.add_argument('--drafted-by')
    s.add_argument('--accept-microsoft-license', action='store_true')
    s.add_argument('--toolchain', help='also install a second compiler: `havok` (VS 2015 Update 2) or `vs2015u1` (Update 1)')
    s.add_argument('--accept-vs2015-license', action='store_true')
    s.add_argument('--accept-winget-source-agreements', action='store_true')
    s.add_argument('--no-sibling', action='store_true')
    s.add_argument('--no-self-test', action='store_true')
    s.add_argument('--no-branch', action='store_true')
    s.add_argument('--offline-ok', action='store_true')
    s.add_argument('--max-size', type=int, default=64)
    s.add_argument('--profile', choices=CONTRIB_PROFILES,
                   help='cheap (default: small card, Haiku/Luna-class) or full (full card, Sonnet-class); never changes the gate')
    return p


COMMANDS = {'sheet': cmd_sheet, 'lessons': cmd_lessons, 'doctor': cmd_doctor, 'setup': cmd_setup, 'next': cmd_next, 'claim': cmd_claim, 'release': cmd_release,
            'start': cmd_start, 'facts': cmd_facts, 'callers': cmd_callers, 'decomp': cmd_decomp, 'compare': cmd_compare, 'bind': cmd_bind,
            'note': cmd_note, 'lesson': cmd_lesson, 'submit': cmd_submit,
            'preflight': cmd_preflight, 'intake': cmd_intake, 'go': cmd_go, 'feedback': cmd_feedback,
            'self-review': cmd_self_review}


def main(argv=None, ctx=None):
    args = parser().parse_args(argv)
    ctx = ctx or Ctx(as_json=args.json, assume_yes=args.yes)
    ctx.as_json = ctx.as_json or args.json
    ctx.interactive = ctx.interactive and not ctx.as_json
    ctx.assume_yes = ctx.assume_yes or args.yes
    ctx.redact = ctx.redact or args.redact
    if getattr(args, 'exe', None):
        ctx.remember_path(args.exe, '<exe>')
    try:
        ctx.local  # Validate an explicit override before any command writes private files.
        apply_wine_env(ctx)
        if args.command in ('go', 'submit'):
            feedback_hint(ctx)
        code, data, nxt = COMMANDS[args.command](ctx, args)
        message = None
    except Stop as exc:
        code, data, nxt, message = exc.code, exc.data, exc.next_action, exc.message
        if not ctx.as_json:
            print(ctx.scrub(f'{"error" if code else "note"}: {message}'), file=sys.stderr)
            for line in data.get('steamcmd_route') or []:
                print(ctx.scrub(f'  {line}'), file=sys.stderr)
            for line in data.get('errors') or []:
                print(ctx.scrub(f'  {line}'), file=sys.stderr)
    except (OSError, ValueError, KeyError, TypeError) as exc:
        code, data, nxt, message = USAGE, {}, agent_advice.next_action(exc, 'contrib'), str(exc)
        if not ctx.as_json:
            print(ctx.scrub(f'error: {message}'), file=sys.stderr)
    if ctx.as_json:
        out = {'command': args.command, 'ok': code == OK, 'exit_code': code, 'error': message, 'next': nxt}
        out.update({k: v for k, v in (data or {}).items() if k not in out})
        out['messages'] = ctx.log
        if ctx.process_logs:
            out['logs'] = ctx.process_logs
        print(ctx.scrub(json.dumps(out, indent=2, default=str)))
    elif nxt:
        print(ctx.scrub(f'next: {nxt}'))
    return code


if __name__ == '__main__':
    raise SystemExit(main())
