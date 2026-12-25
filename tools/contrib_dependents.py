"""Recheck accepted functions in units that include edited reconstruction source."""
from concurrent.futures import ThreadPoolExecutor
from contextlib import contextmanager
from pathlib import Path
import shutil
import subprocess
import tarfile
import tempfile
import time

from check_source_digest import include_closure, source_digest_cache
from contrib_validation import accepted_records


def checkout_is(ctx, head):
    """True when `head` is the checkout's own commit and its reconstruction/ holds exactly that tree.

    Then copying the tree out (minutes for the whole folder) is not needed. `git status` alone does not
    prove it: an ignored file is not listed, and a tracked file marked assume-unchanged or skip-worktree
    is not compared, yet include resolution would read either in place.
    """
    def run(*argv):
        done = subprocess.run(['git', *argv], cwd=ctx.repo, capture_output=True, text=True)
        return done.stdout.strip() if done.returncode == 0 else None
    wanted = run('rev-parse', '--verify', '--quiet', f'{head}^{{commit}}')
    if wanted is None or wanted != run('rev-parse', '--verify', 'HEAD^{commit}'):
        return False
    if run('status', '--porcelain', '--untracked-files=all', '--', 'reconstruction') != '':
        return False
    if run('ls-files', '--others', '--ignored', '--exclude-standard', '--directory', '--', 'reconstruction') != '':
        return False
    # `ls-files -v` tags an assume-unchanged file in lower case and a skip-worktree one with S.
    tags = run('ls-files', '-v', '--', 'reconstruction')
    return tags is not None and not any(line[:1].islower() or line[:1] == 'S' for line in tags.splitlines())


@contextmanager
def source_tree(ctx, head, work):
    from sparse_checkouts import active
    from contrib import git

    if not active(ctx.repo) and (head is None or checkout_is(ctx, head)):
        yield ctx.repo
        return
    root = work / 'source'
    root.mkdir()
    # Read the immutable index tree, including files omitted by a sparse working checkout.
    revision = head or git(ctx, 'write-tree')
    # stderr goes to a file: an undrained pipe can fill while stdout is still being read, and then
    # neither git nor tarfile moves (#2123).
    with tempfile.TemporaryFile() as errors:
        with subprocess.Popen(['git', 'archive', revision, 'reconstruction'], cwd=ctx.repo,
                              stdout=subprocess.PIPE, stderr=errors) as proc:
            unreadable = None
            try:
                with tarfile.open(fileobj=proc.stdout, mode='r|') as archive:
                    archive.extractall(root, filter='data')
            except tarfile.ReadError as exc:
                # Usually git printed no archive (a bad revision, say); its own message below says why.
                unreadable = exc
            failed = proc.wait()
        if unreadable and not failed:
            raise unreadable
        if failed:
            errors.seek(0)
            tail = errors.read()[-400:].decode('utf-8', 'replace').strip()
            raise ValueError('could not read reconstruction from the index tree' + (f': {tail}' if tail else ''))
    if head is None:
        # The index supplies omitted sparse files. The actual working edits take precedence.
        unstaged = git(ctx, 'diff', '--name-only', '--no-renames', '-z', '--', 'reconstruction/')
        untracked = git(ctx, 'ls-files', '-z', '--others', '--exclude-standard', '--', 'reconstruction/')
        for name in (set(unstaged.split('\0')) | set(untracked.split('\0'))) - {''}:
            target = root / name
            source = ctx.repo / name
            target.unlink(missing_ok=True)
            if source.is_file():
                target.parent.mkdir(parents=True, exist_ok=True)
                shutil.copyfile(source, target, follow_symlinks=False)
    yield root


def affected_units(root, records, changes):
    """The accepted closures provide candidates; resolve their edited closures with the match gate."""
    from ci_target_hash_check import include_candidates

    changed = set(changes)
    additions = {name for name, status in changes.items() if status == 'A'}
    # A new path can change include resolution even if it was absent from the accepted closure.
    new_includers = include_candidates(root, additions) if additions else set()
    units = {}
    for fn, record in records:
        source = record['source']
        unit = source['compiled']
        affected = changed.intersection(source['translation_unit']) - {unit}
        if affected or unit in new_includers or unit in changed:
            refs, old_paths = units.setdefault(unit, ([], set()))
            refs.append((fn, record))
            old_paths.update(affected)
    with source_digest_cache():
        for unit, (refs, old_paths) in units.items():
            try:
                closure = include_closure(root, unit)
            except (OSError, ValueError):
                if causes := old_paths or (additions if unit in new_includers else set()):
                    yield unit, refs, sorted(causes), None
                continue
            if causes := (changed.intersection(closure) - {unit}) | old_paths:
                yield unit, refs, sorted(causes), closure


def prefetch_objects(ctx, root, jobs, work, build_id):
    """Fetch compile results through the configured Windows PC batch transport."""
    import pipeline
    import runners

    objects = {}
    try:
        config = runners.load(ctx.env.get('SR_RUNNERS_CONFIG'))
        if not config:
            return {}
        names = [name for name, host in config['hosts'].items()
                 if host['backend'] == 'ssh' and host['loader'] == 'native']
        if not names:
            return {}
        preferred = config.get('compare_prefer') or names
        config = dict(config, compare_prefer=[n for n in preferred if n in names])
        forced = ctx.env.get('SR_COMPARE_HOST')
        if forced and forced not in names:
            return {}
        name, warnings = runners.choose_compare(config, ctx.env)
        for warning in warnings:
            ctx.say('dependent recheck: ' + warning)
        if name is None:
            return {}
        host = runners.with_image(config['hosts'][name])
        worker = runners.BatchHost(host)
        size = host['batch']
        for start in range(0, len(jobs), size):
            batch, outputs, by_id = [], {}, {}
            for index, (unit, recipe, closure) in enumerate(jobs[start:start + size], start):
                tid = f'dependent-{index}'
                files = {path: ctx.repo / path for path in pipeline.TOOL_FILES}
                files.update({path: root / path for path in (*closure, recipe)})
                # An empty function list makes the batch compile and validate includes only.
                task = dict(task_id=tid, build_id=build_id, compiled=unit, recipe=recipe,
                            symbols_repo=None, functions=[])
                batch.append((task, files))
                outputs[tid] = work / 'pc' / tid
                by_id[tid] = unit
            for tid, result in worker.run(batch, work / 'prefetch', outputs).items():
                if isinstance(result, tuple):
                    code, dest, _facts = result
                    if code in (3, 4):
                        objects[by_id[tid]] = (None, 'compile or include check failed')
                    elif code == 0 and (dest / 'candidate.obj').is_file():
                        objects[by_id[tid]] = (dest / 'candidate.obj', None)
        ctx.say(f'dependent recheck: Windows PC prefetched {len(objects)} of {len(jobs)} unit(s)')
        return objects
    except (runners.RunnerError, OSError, ValueError, subprocess.SubprocessError):
        ctx.say('dependent recheck: Windows PC prefetch unavailable; using the local compiler')
        return objects


class _MsvcNameScanner:
    """Minimal MSVC x64 decorated-name scanner that records U/V (struct/class) UDT tag indices."""

    _SIMPLE_PRIMS = frozenset('XCDEFGHIJKMNO')
    _CC_CHARS = frozenset('ABCDEFGHI')

    def __init__(self, s):
        self.s = s
        self.n = len(s)
        self.pos = 0
        self.tags = set()
        self.returns = None  # (start, end) of the return type
        self.has_function_pointer = False
        self.params = []  # (start, end) of each parameter of the function itself

    def _peek(self):
        return self.s[self.pos] if self.pos < self.n else ''

    def _eat(self, ch):
        if self._peek() != ch:
            return False
        self.pos += 1
        return True

    def _parse_ident(self):
        start = self.pos
        while self.pos < self.n and (self.s[self.pos].isalnum() or self.s[self.pos] == '_'):
            self.pos += 1
        return self.pos > start and self._eat('@')

    def _parse_template_args(self):
        while self.pos < self.n:
            if self._eat('@'):
                return True
            ch = self._peek()
            if ch == '$':
                # Non-type template argument (e.g. $0<encoded-int>, $H, etc.).
                self.pos += 1
                if self._peek() == '0':
                    self.pos += 1
                    if self._peek() == '?':
                        self.pos += 1
                    if self._peek().isdigit():
                        self.pos += 1
                    else:
                        while self.pos < self.n and self.s[self.pos] != '@':
                            self.pos += 1
                        if not self._eat('@'):
                            return False
                else:
                    return False
            elif not self._parse_type():
                return False
        return False

    def _parse_name_part(self):
        if self.s.startswith('?$', self.pos):
            self.pos += 2
            return self._parse_ident() and self._parse_template_args()
        if self._peek() == '?':
            # Special name (ctor ?0, dtor ?1, operator ?2..?_ etc.).
            self.pos += 1
            if self.pos >= self.n:
                return False
            if self.s[self.pos] == '_':
                self.pos += 2
            else:
                self.pos += 1
            return True
        if self._peek().isdigit():
            # Name backreference (0-9).
            self.pos += 1
            return True
        return self._parse_ident()

    def _parse_qual_name(self):
        if not self._parse_name_part():
            return False
        while self.pos < self.n:
            if self._eat('@'):
                return True
            if not self._parse_name_part():
                return False
        return False

    def _parse_func_props(self):
        # Calling-convention / access / cv-qualifier encoding for MSVC x64 functions.
        ch = self._peek()
        if ch in ('Y', 'S'):
            self.pos += 1
            return self._peek() in self._CC_CHARS and self._eat(self._peek())
        if ch in ('A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L',
                  'M', 'N', 'O', 'P', 'Q', 'R', 'U', 'V', 'W'):
            self.pos += 1
            # Optional 64-bit __ptr64 marker 'E', optional unaligned 'F', optional __restrict 'I'.
            if self._peek() == 'E':
                self.pos += 1
            if self._peek() == 'F':
                self.pos += 1
            if self._peek() == 'I':
                self.pos += 1
            # cv-qualifier for `this` (A..D).
            if self._peek() not in ('A', 'B', 'C', 'D'):
                return False
            self.pos += 1
            return self._peek() in self._CC_CHARS and self._eat(self._peek())
        return False

    def _parse_type(self):
        if self.pos >= self.n:
            return False
        ch = self.s[self.pos]
        if ch in ('U', 'V'):
            self.tags.add(self.pos)
            self.pos += 1
            return self._parse_qual_name()
        if ch == 'T':
            self.pos += 1
            return self._parse_qual_name()
        if ch == 'W':
            self.pos += 1
            if self._peek() not in '01234567':
                return False
            self.pos += 1
            return self._parse_qual_name()
        if self.s.startswith('$$Q', self.pos):
            self.pos += 3
            if self._peek() == 'E':
                self.pos += 1
            if self._peek() == 'I':
                self.pos += 1
            if self._peek() not in ('A', 'B', 'C', 'D'):
                return False
            self.pos += 1
            return self._parse_type()
        if ch in ('P', 'Q', 'R', 'S', 'A', 'B'):
            self.pos += 1
            if self._peek() == '6':
                # Function pointer: P6<cc><ret><params>@Z
                self.has_function_pointer = True
                self.pos += 1
                if self._peek() not in self._CC_CHARS:
                    return False
                self.pos += 1
                return self._parse_type() and self._parse_params()
            if self._peek() == 'E':
                self.pos += 1
            if self._peek() == 'F':
                self.pos += 1
            if self._peek() == 'I':
                self.pos += 1
            if self._peek() not in ('A', 'B', 'C', 'D'):
                return False
            self.pos += 1
            return self._parse_type()
        if ch.isdigit():
            self.pos += 1
            return True
        if ch == '_':
            self.pos += 2
            return self.pos <= self.n
        if ch in self._SIMPLE_PRIMS:
            self.pos += 1
            return True
        return False

    def _parse_params(self, spans=None):
        if self._eat('X'):
            return self._eat('Z')
        while self.pos < self.n:
            if self._eat('@'):
                return self._eat('Z')
            if self._eat('Z'):
                return True
            start = self.pos
            if not self._parse_type():
                return False
            if spans is not None:
                spans.append((start, self.pos))
        return False

    def parse_function(self):
        if not self._eat('?'):
            return None
        if not self._parse_qual_name():
            return None
        if not self._parse_func_props():
            return None
        # Constructors/destructors omit the return type and start params after '@'.
        if not self._eat('@'):
            start = self.pos
            if not self._parse_type():
                return None
            self.returns = (start, self.pos)
        if not self._parse_params(self.params):
            return None
        return self.tags if self.pos == self.n else None


def _udt_tag_positions(symbol):
    """Return the set of `U`/`V` UDT type-tag indices in an MSVC x64 function symbol, or None if unparseable."""
    return _MsvcNameScanner(symbol).parse_function()


def _is_keyword_only_variant(old_symbol, new_symbol):
    """True when two MSVC decorated names differ only in `class` (`V`) vs `struct` (`U`) type tags."""
    if len(old_symbol) != len(new_symbol) or old_symbol == new_symbol:
        return False
    diffs = [i for i, (a, b) in enumerate(zip(old_symbol, new_symbol)) if a != b]
    if not all({old_symbol[i], new_symbol[i]} == {'U', 'V'} for i in diffs):
        return False
    tags = _udt_tag_positions(old_symbol)
    if tags is None:
        return False
    return all(i in tags for i in diffs)


_PLAIN_TYPES = _MsvcNameScanner._SIMPLE_PRIMS | {'_J', '_K', '_N', '_W'}  # void, bool, integers, floats


def _is_return_type_only_variant(old_symbol, new_symbol):
    """True when two MSVC decorated names differ only in the return type, plain on both sides (#4487).

    Pointers, references and class types are not plain: they stay a blocked symbol change.
    A conversion operator (`??B`) is excluded: its return type is its name.
    """
    if old_symbol.startswith('??B') or new_symbol.startswith('??B'):
        return False
    parts = []
    for symbol in (old_symbol, new_symbol):
        scanner = _MsvcNameScanner(symbol)
        if scanner.parse_function() is None or scanner.returns is None:
            return False
        start, end = scanner.returns
        parts.append((symbol[:start], symbol[start:end], symbol[end:]))
    (head, old, tail), (new_head, new, new_tail) = parts
    return head == new_head and tail == new_tail and old != new and {old, new} <= _PLAIN_TYPES


def _is_added_parameters_variant(old_symbol, new_symbol):
    """True when the new name only has more trailing parameters than the old one (#4699).

    Added parameters are plain types, pointers or references: none that the callee would have to destroy.
    """
    found = []
    nested = False  # a function pointer's own parameters are numbered too, so `seen` below cannot resolve a digit
    for symbol in (old_symbol, new_symbol):
        scanner = _MsvcNameScanner(symbol)
        if scanner.parse_function() is None:
            return False
        params = [symbol[start:end] for start, end in scanner.params]
        start = scanner.params[0][0] if params else len(symbol) - 2  # no parameters: 'XZ'
        if symbol[start + sum(map(len, params)):] != ('@Z' if params else 'XZ'):
            return False  # variadic
        nested = nested or scanner.has_function_pointer
        found.append((symbol[:start], params))
    (head, old), (new_head, new) = found
    if head != new_head or len(new) <= len(old) or new[:len(old)] != old:
        return False
    # A digit repeats an earlier parameter type that is longer than one letter, counted in order.
    seen = [p for p in new if len(p) > 1 and not p.isdigit()]
    for param in new[len(old):]:
        if param.isdigit():
            if nested or int(param) >= len(seen):
                return False
            param = seen[int(param)]
        if param not in _PLAIN_TYPES - {'X'} and param[0] not in 'PQRSA':
            return False
    return True


def _is_allowed_symbol_change(old_symbol, new_symbol):
    """A recorded symbol of an accepted function may move this way, if the bytes still match."""
    return (_is_keyword_only_variant(old_symbol, new_symbol) or _is_return_type_only_variant(old_symbol, new_symbol)
            or _is_added_parameters_variant(old_symbol, new_symbol))


def _moved_symbol_match(blob, symbol, target, hashes, recorded=()):
    """The one code-section symbol that is an allowed change of `symbol` and still hash-matches, else None.

    `recorded` symbols belong to the unit's accepted functions already and are no candidates.
    """
    from pecoff import CoffObject, Reject, SCN_CNT_CODE, STORAGE_EXTERNAL
    try:
        obj = CoffObject(blob)
        matches = []
        for sym in obj.symbols.values():
            if sym.section <= 0 or sym.section > len(obj.sections) or sym.storage != STORAGE_EXTERNAL:
                continue
            if not (obj.section(sym.section).flags & SCN_CNT_CODE):
                continue
            if sym.name not in recorded and _is_allowed_symbol_change(symbol, sym.name):
                matches.append(sym.name)
        # An unrelated overload can be an allowed change too; only the bytes tell them apart.
        matches = [name for name in matches if hashes.candidate(blob, name, target) == 'hash-match']
    except (ValueError, Reject):
        return None
    return matches[0] if len(matches) == 1 else None


def compare_units(ctx, root, work, units, manifest):
    from contrib import Stop, apply_wine_env, check_toolchain, compile_unit, DEFAULT_RECIPE, unit_recipe
    from pecoff import Reject
    import target_hashes as hashes

    targets = {row['rva']: row for row in manifest['functions']}
    recipes, failures = {}, {}
    jobs = []
    for unit, _refs, _causes, closure in units:
        if closure is None:
            failures[unit] = 'include closure failed'
            continue
        try:
            recipe = unit_recipe(root, unit, DEFAULT_RECIPE)
            if hashes.digest((root / recipe).read_bytes()) != manifest['recipe_sha256'].get(recipe):
                raise ValueError('recipe pin differs')
        except (OSError, Stop, ValueError):
            failures[unit] = 'published recipe unavailable'
            continue
        recipes[unit] = recipe
        jobs.append((unit, recipe, closure))
    prefetched = prefetch_objects(ctx, root, jobs, work, manifest['build_id']) if jobs else {}
    local_recipes = {recipe for unit, recipe in recipes.items() if unit not in prefetched}
    if local_recipes:
        apply_wine_env(ctx)
    tools = {recipe: check_toolchain(ctx, recipe=recipe) for recipe in sorted(local_recipes)}

    def check(job):
        index, (unit, refs, causes, _closure) = job
        failure, lacking = failures.get(unit), None
        if failure is None:
            try:
                if unit in prefetched:
                    obj, failure = prefetched[unit]
                else:
                    recipe = recipes[unit]
                    obj = compile_unit(ctx, root, unit, recipe, work / str(index), tools[recipe])['object']
                blob = obj.read_bytes() if obj is not None else None
            except (OSError, Stop, ValueError) as exc:
                lacking = getattr(exc, 'data', {}).get('toolset')
                failure = f'toolset {lacking} not installed' if lacking else 'compile or include check failed'
        rows = []
        recorded = {run['report'].get('function', {}).get('symbol')
                    for _fn, record in refs for run in (record.get('runs') or [])[:1]}
        for fn, record in refs:
            rva = fn['rva']
            row = dict(rva=hex(rva), name=fn.get('name'), unit=unit, includes=causes,
                       result='not-checked' if lacking else 'mismatch')
            if failure:
                row['reason'] = failure
            else:
                target = targets.get(rva)
                runs = record.get('runs') or []
                report = runs[0]['report'] if runs else {}
                symbol = report.get('function', {}).get('symbol')
                if not target or target['extraction'] == 'unmasked-unsupported' or not symbol \
                        or report.get('contract_version') != 2:
                    row.update(result='unavailable', reason='published target or binding unavailable')
                else:
                    try:
                        verdict = hashes.candidate(blob, symbol, target)
                    except (ValueError, Reject) as exc:
                        alt = (_moved_symbol_match(blob, symbol, target, hashes, recorded)
                               if isinstance(exc, Reject) and exc.reason == 'function-symbol-missing'
                               else None)
                        if alt is not None:
                            row.update(result='hash-match', re_recorded=True, old_symbol=symbol, new_symbol=alt,
                                       reason='symbol changed (keyword, return type or added parameters); bytes match')
                        else:
                            row['reason'] = 'accepted symbol or object layout changed'
                    else:
                        if verdict == 'hash-match':
                            row['result'] = verdict
                        else:
                            row['reason'] = ('relocation layout changed' if verdict == 'no-target'
                                             else 'published hash mismatch')
            rows.append(row)
        return rows

    with ThreadPoolExecutor(max_workers=4) as pool:
        return [row for rows in pool.map(check, enumerate(units)) for row in rows]


def recheck(ctx, files, head):
    from target_hashes import load_manifest

    changes = {name: status for status, name in files if name.startswith('reconstruction/')
               and Path(name).suffix in ('.h', '.hpp', '.inl', '.inc', '.cpp')}
    started = time.monotonic()
    units, rows = [], []
    if changes:
        records = accepted_records(ctx.repo)
        if records:
            ctx.private.mkdir(parents=True, exist_ok=True)
            with tempfile.TemporaryDirectory(prefix='dependents-', dir=ctx.private) as directory:
                work = Path(directory)
                with source_tree(ctx, head, work) as root:
                    units = list(affected_units(root, records, changes))
                    if units:
                        rows = compare_units(ctx, root, work, units, load_manifest(ctx.repo))
    elapsed = round(time.monotonic() - started, 2)
    matched = sum(row['result'] == 'hash-match' for row in rows)
    re_recorded = [row for row in rows if row.get('re_recorded')]
    summary = (f'dependent recheck: {len(units)} unit(s), {len(rows)} function(s), '
               f'{matched} hash match(es) in {elapsed:.2f} s')
    if re_recorded:
        summary += f' ({len(re_recorded)} re-recorded symbol(s))'
    ctx.say(summary)
    for row in re_recorded:
        ctx.say(f'dependent recheck re-recorded {row["rva"]} {row.get("name") or ""} in {row["unit"]}: '
                f'{row["old_symbol"]} -> {row["new_symbol"]} (name in PR description per #2266)')
    return dict(units=len(units), seconds=elapsed, functions=rows)
