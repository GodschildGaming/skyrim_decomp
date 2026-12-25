#!/usr/bin/env python3
"""Twin generator: stamp unmatched functions from matched exemplars with the same code shape.

    twins.py index  [--config analysis.json] [--export export.txt] [--jobs 2] [--full]
    twins.py report                                   # coverage counts, strict and loose
    twins.py plan   [--level strict|loose] [--skip-names REGEX] [--skip-file F]
    twins.py stamp  [--limit N] [--jobs 4] [--redo]   # write units, compile and compare on the runner host
    twins.py status                                   # results so far, by level and reason

Everything game-derived (the index, the plan, task directories and compare output) stays under `.local/`;
the units written under reconstruction/ are this repository's own sources with placeholder names.
Only the comparator decides a pass, and a pass here is a candidate for the normal two-host review route.
A comparator pass whose string or pool constant is bound to other bytes is recorded as a failure.
Run from a repository checkout; set SR_RUNNERS_CONFIG to pick the runner host and its slot cap.
"""
import argparse
import collections
import json
from pathlib import Path
import subprocess
import sys
import time

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / 'tools'))
import local_paths  # noqa: E402
import duplicate_rva  # noqa: E402
import twin_runner as runner  # noqa: E402
import twin_select as T  # noqa: E402
import twin_shapes as shapes  # noqa: E402
import twin_unit as U  # noqa: E402


def state_dir():
    path = local_paths.local_dir(ROOT) / 'twins'
    path.mkdir(parents=True, exist_ok=True)
    return path


def private(name):
    """A file of the private store, falling back to the main checkout's copy."""
    return local_paths.local_path(ROOT, '.local/' + name)


def cmd_index(a):
    config = a.config or private('config/analysis.json')
    export = a.export or private('config/export.txt')
    shapes.build(config, export, a.table or private('analysis/functions.jsonl'), state_dir() / 'index.jsonl', jobs=a.jobs, full=a.full)


def load_index():
    index = shapes.load(state_dir() / 'index.jsonl')
    if not index:
        raise SystemExit('no index: run `twins.py index` first')
    return index


def cmd_report(a):
    index = load_index()
    progress = T.load_progress(ROOT)
    table = T.load_table(private('analysis/functions.jsonl'))
    out = {}
    for level in ('strict', 'loose'):
        out[level] = T.coverage(index, progress, table, level)
        out[level + '-contract-supported'] = T.coverage(index, progress, table, level, supported_only=True)
    print(json.dumps(out, indent=1))
    (state_dir() / 'coverage.json').write_text(json.dumps(out, indent=1))


def held_by_others():
    import contrib
    try:
        return T.held_by_others()
    except contrib.Offline as exc:
        raise SystemExit(f'claims not checked: {exc}. Without them the twins include functions other people hold; '
                         'sign in with `gh auth login` and run this again') from exc


def loose_diffs(plan):
    """Attach each loose twin's operand differences; strict twins are left to the strict plan."""
    import twin_subst as subst
    strict = state_dir() / 'plan-strict.json'
    skip = {r['rva'] for r in json.loads(strict.read_text())} if strict.exists() else set()
    rows = [r for r in plan if r['rva'] not in skip]
    config = private('config/analysis.json')
    image = shapes.open_image(config, private('config/export.txt'))
    ops = shapes.operands_of(image, sorted({r['rva'] for r in rows} | {r['exemplar'] for r in rows}))
    out = []
    for r in rows:
        diffs = shapes.diff(ops.get(r['exemplar'], []), ops.get(r['rva'], []))
        if diffs is None or not diffs:
            continue
        kinds = sorted({d[3] for d in diffs})
        row = dict(r, kinds=kinds, ndiff=len(diffs))
        if 'imm' in kinds:
            imap, why = subst.immediate_map(ops[r['exemplar']], diffs)
            if why or not imap:
                row['kinds'] = ['imm-ambiguous']
            else:
                row['imap'] = {str(k): list(v) for k, v in imap.items()}
        if 'disp' in kinds and row['kinds'] != ['imm-ambiguous']:
            row['moves'] = sorted({(d[1], d[2]) for d in diffs if d[3] == 'disp'})
        out.append(row)
    return out


def cmd_plan(a):
    index = load_index()
    table = T.load_table(private('analysis/functions.jsonl'))
    held = held_by_others()
    skip = {int(x, 16) for x in Path(a.skip_file).read_text().split()} if a.skip_file else set()
    names = None
    if a.community_names:
        from twin_names import Names
        metadata_path = private('analysis/table-meta.json')
        metadata = json.loads(metadata_path.read_text(encoding='utf-8')) if metadata_path.is_file() else {}
        target = json.loads((ROOT / 'builds/target.json').read_text(encoding='utf-8'))
        inputs = metadata.get('inputs', {})
        if metadata.get('build_id') != T.BUILD or inputs.get('image_sha256') != target['image_sha256']:
            inputs = {}
        names = Names(ROOT, table, inputs)
    planner = T.Planner(ROOT, index, table, held, skip=skip, skip_names=a.skip_names, level=a.level, names=names)
    plan, stats = planner.run(probe=not a.no_probe)
    if a.supported_only:
        plan = [r for r in plan if table[r['rva']]['v2'] == 'supported']
    if a.level == 'loose':
        plan = loose_diffs(plan)
    (state_dir() / ('plan-%s.json' % a.level)).write_text(json.dumps(plan))
    for k, v in sorted(stats.items()):
        print('%6d  %s' % (v, k))
    print('planned %d twins of %d exemplars' % (len(plan), len({r['exemplar'] for r in plan})))


def load_results(path):
    out = {}
    if path.exists():
        for line in path.read_text().splitlines():
            row = json.loads(line)
            out[row['rva']] = row
    return out


def tracked_rvas(root):
    proc = subprocess.run(['git', 'grep', '--cached', '-I', '-E', '--no-color', '-e',
                           r'^// 0x[0-9a-fA-F]+ ', '--', 'reconstruction/*.cpp'],
                          cwd=root, capture_output=True, text=True)
    if proc.returncode not in (0, 1):
        proc.check_returncode()
    return {int(match[1], 16) for line in proc.stdout.splitlines()
            if (match := duplicate_rva.MARKER.match(line.partition(':')[2]))}


def cmd_stamp(a):
    import contrib
    index = load_index()
    plan = json.loads((state_dir() / ('plan-%s.json' % a.level)).read_text())
    results_path = state_dir() / ('results-%s.jsonl' % a.level)
    results = load_results(results_path)
    todo = [r for r in plan if a.redo or r['rva'] not in results]
    if a.only:
        wanted = {int(x, 16) for x in Path(a.only).read_text().split()}
        todo = [r for r in todo if r['rva'] in wanted]
    # A plan ages: a function someone claimed after `plan` ran must not be generated.
    held = held_by_others()
    kept = [r for r in todo if r['rva'] not in held]
    if len(kept) < len(todo):
        print('left out %d twins another contributor holds' % (len(todo) - len(kept)))
    todo = kept[:a.limit] if a.limit else kept
    tracked = set(subprocess.run(['git', 'ls-files', 'reconstruction'], cwd=ROOT,
                                 capture_output=True, text=True, check=True).stdout.splitlines())
    claimed = tracked_rvas(ROOT)
    ctx = contrib.Ctx()
    exe = contrib.require_exe(ctx, contrib.target_manifest(ctx.repo))['path']
    image = Path(exe).read_bytes()
    symbols = (json.loads(contrib.symbol_map_path(ROOT, T.BUILD).read_text(encoding='utf-8'))['symbols']
               if a.retarget_callees else None)
    tasks = ctx.local / 'tasks'
    planner = T.Planner(ROOT, index, {}, held, level=a.level)
    headers = {}
    built = {}
    log = results_path.open('a')

    def record(row):
        results[row['rva']] = row
        log.write(json.dumps(row) + '\n')
        log.flush()

    pending = []
    for row in todo:
        rva = row['rva']
        ex = planner.exemplar(row['exemplar'])
        if isinstance(ex, U.Unsupported):
            record({'rva': rva, 'exemplar': row['exemplar'], 'status': 'unsupported', 'reason': ex.reason})
            continue
        try:
            twin = U.build(ROOT, ex, rva)
            if 'moves' in row or 'community_name' in row:
                if ex.rva not in headers:
                    headers[ex.rva] = U.included_headers(ROOT, ex)
            if a.level == 'loose':
                if 'imap' not in row and 'moves' not in row:
                    raise U.Unsupported('loose-' + '+'.join(row.get('kinds', ['?'])))
                if 'imap' in row:
                    U.apply_constants(twin, {int(k): tuple(v) for k, v in row['imap'].items()})
                    U.mark_loose(twin, 'constants')
                if 'moves' in row:
                    U.apply_layout(twin, [tuple(m) for m in row['moves']], headers=headers[ex.rva])
                    U.mark_loose(twin, 'member offsets')
            if 'community_name' in row:
                import twin_names
                twin_names.apply(twin, row['community_name'], headers[ex.rva])
            if symbols is not None and a.level == 'strict':
                import twin_callees
                members = twin_callees.changed_members(index[ex.rva], index[rva], symbols)
                if members:
                    twin_callees.retarget(twin, members)
        except U.Unsupported as exc:
            record({'rva': rva, 'exemplar': row['exemplar'], 'status': 'unsupported', 'reason': exc.reason})
            continue
        except Exception as exc:  # noqa: BLE001
            record({'rva': rva, 'exemplar': row['exemplar'], 'status': 'unsupported', 'reason': 'error:' + type(exc).__name__})
            continue
        clash = [rel for rel in twin.files if 'reconstruction/' + rel in tracked]
        if clash or rva in claimed:
            record({'rva': rva, 'exemplar': row['exemplar'], 'status': 'unsupported', 'reason': 'unit-exists'})
            continue
        if any((ROOT / 'reconstruction' / path).exists()
               and (ROOT / 'reconstruction' / path).read_text(encoding='utf-8') != text
               for path, text in twin.files.items()):
            record({'rva': rva, 'exemplar': row['exemplar'], 'status': 'unsupported', 'reason': 'unit-path-conflict'})
            continue
        runner.write_twin(ROOT, twin)
        claimed.add(rva)
        tdir = runner.make_task(ctx, image, twin, row['size'], tasks)
        built[tdir.name] = (row, twin)
        pending.append(tdir)
    print('written %d units; comparing on the runner host with %d jobs' % (len(pending), a.jobs), flush=True)

    def done(name, res):
        row, twin = built[name]
        if a.convert_this and res['reason'] == 'compile-failed':
            import twin_this
            for _ in range(2):
                if not twin_this.repair(twin.files, twin_this.latest_log(tasks / name)):
                    break
                runner.write_twin(ROOT, twin)
                res = runner.attempt(ROOT, tasks / name)
                if res['reason'] != 'compile-failed':
                    break
        if res['status'] == 'pass' and runner.literal_mismatches(tasks / name, image):
            res = dict(res, status='fail', reason='literal-value-mismatch')
        rec = {'rva': row['rva'], 'exemplar': row['exemplar'], 'level': a.level, 'mode': row['mode'], 'stem': twin.stem,
               'status': res['status'], 'reason': res['reason'], 'sizes': res['sizes']}
        if 'source_revision' in res:
            rec['source_revision'] = res['source_revision']
        record(rec)
        print('0x%x %s %s' % (row['rva'], res['status'], res['reason']), flush=True)
        if res['status'] != 'pass':
            (state_dir() / 'logs').mkdir(exist_ok=True)
            (state_dir() / 'logs' / ('%x.txt' % row['rva'])).write_text(res['output'][-6000:])
            for path in twin.files:
                (ROOT / 'reconstruction' / path).unlink()

    runner.run_many(ROOT, pending, jobs=a.jobs, on_result=done)
    cmd_status(a)


def cmd_status(a):
    results = load_results(state_dir() / ('results-%s.jsonl' % a.level))
    c = collections.Counter((r['status'], r.get('reason')) for r in results.values())
    by = collections.Counter(r['status'] for r in results.values())
    print('results:', dict(by))
    for (s, why), n in c.most_common(25):
        print('%5d  %s %s' % (n, s, why))


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest='cmd', required=True)
    s = sub.add_parser('index')
    s.add_argument('--config')
    s.add_argument('--export')
    s.add_argument('--table')
    s.add_argument('--jobs', type=int, default=2)
    s.add_argument('--full', action='store_true')
    s.set_defaults(f=cmd_index)
    sub.add_parser('report').set_defaults(f=cmd_report)
    s = sub.add_parser('plan')
    s.add_argument('--level', choices=('strict', 'loose'), default='strict')
    s.add_argument('--skip-names', help='regex over the inventory name; matching functions are skipped')
    s.add_argument('--skip-file', help='file of RVAs (hex, whitespace separated) to skip')
    s.add_argument('--supported-only', action='store_true', help='contract-v2 verdict supported only')
    s.add_argument('--community-names', action='store_true', help='use validated build-specific CrashLogger names')
    s.add_argument('--no-probe', action='store_true')
    s.set_defaults(f=cmd_plan)
    s = sub.add_parser('stamp')
    s.add_argument('--level', choices=('strict', 'loose'), default='strict')
    s.add_argument('--limit', type=int)
    s.add_argument('--jobs', type=int, default=4)
    s.add_argument('--redo', action='store_true')
    s.add_argument('--retarget-callees', action='store_true', help='try distinct direct callees for strict relocation twins')
    s.add_argument('--convert-this', action='store_true', help='read `this` as the real class where the compiler rejects the stand-in')
    s.add_argument('--only', help='file of RVAs (hex) to run')
    s.set_defaults(f=cmd_stamp)
    s = sub.add_parser('status')
    s.add_argument('--level', choices=('strict', 'loose'), default='strict')
    s.set_defaults(f=cmd_status)
    a = p.parse_args()
    a.f(a)


if __name__ == '__main__':
    main()
