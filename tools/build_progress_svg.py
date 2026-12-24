"""Render the class overview's pictures (docs/class-overview.md), docs/progress.svg and docs/progress-map.svg, from tracked data only.

Inputs: data/progress.json, data/scope.json and the match records referenced by accepted
functions. The output is deterministic and self-contained: no timestamps, scripts or images.

The picture is drawn at the width GitHub shows a README image, so its text is never scaled down,
and no text is clipped to a shape: anything that needs a label gets a row or a column of its own.

progress.svg is the matched share of each kind of code (the totals are docs/summary.svg,
tools/build_summary_svg.py). progress-map.svg is the class map: one cell per function, grouped by
area and class, with every class name written out above its cells instead of fitted inside them.

    python3 tools/build_progress_svg.py            write both pictures
    python3 tools/build_progress_svg.py --check    fail if either picture is out of date
"""
import argparse
import bisect
from collections import Counter
from html import escape
import json
import math
from pathlib import Path
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import picture_style as look  # noqa: E402
import progress_io  # noqa: E402
import record_store  # noqa: E402
from scoped_memo import memo_scope, memoized  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
OUTPUT = ROOT / 'docs/progress.svg'
MAP_OUTPUT = ROOT / 'docs/progress-map.svg'
W, PAD = 840, 36
BG = '#0b0c0d'                       # the ground of the frame, seen between the class map's cells
DONE, OPEN = '#5f94bd', '#45474a'    # an accepted cell, in the level bar's blue, and one still to do

# The bar is one measured partition of the denominator (every function except EH funclets and thunks), so each
# segment's accepted functions come from the same functions as its total (#1567 and its review): the areas of
# data/scope.json by treatment, the static initializers and teardown, and the rest of the denominator. The
# estimated game/middleware split covers other populations and is written out as text, never filled.
# `rest` is the denominator's remainder: today exactly the import thunks (a test checks it, so a new kind there
# must be named before it is drawn under this title).
SEGMENTS = (('game', 'Game code, class known'),
            ('unknown', 'Ordinary code, no class known'),
            ('middleware', 'Middleware, class known'),
            ('generated', 'Static initializers and teardown'),
            ('rest', 'Import thunks'))

# data/scope-map.json buckets: which segment an accepted function is drawn in, or none when it is outside the
# denominator (counted nowhere in the picture).
SCOPE_MAP = 'data/scope-map.json'
OUTSIDE_DENOMINATOR = {'thunk': ('thunk', 'thunks'), 'eh-funclet': ('EH funclet', 'EH funclets'),
                       'outside-text': ('function outside .text', 'functions outside .text')}
KIND_SEGMENT = {'unattributed': 'unknown', 'static-initializer': 'generated', 'teardown': 'generated',
                'import-thunk': 'rest'}


def bucket_of(scope_map):
    """rva -> bucket from the runs of data/scope-map.json, or None when the map is absent."""
    if not scope_map:
        return lambda rva: None
    starts, ids, at = [], [], 0
    for delta, index in scope_map['runs']:
        at += delta
        starts.append(at)
        ids.append(index)
    names = scope_map['buckets']

    def find(rva):
        i = bisect.bisect_right(starts, rva) - 1
        return names[ids[i]] if i >= 0 else None
    return find


def fmt(v):
    return f'{v:.1f}'.rstrip('0').rstrip('.')


def thousands(n):
    return f'{n:,}'


def megabytes(n):
    return f'{n / 1e6:.1f} MB'


def pct(part, whole):
    return f'{100 * part / whole:.1f}%' if part else '0%'


def wrap(text, width):
    """Greedy word wrap by character count; the SVG has no font metrics to measure with."""
    lines, line = [], ''
    for word in text.split():
        if line and len(line) + 1 + len(word) > width:
            lines.append(line)
            line = word
        else:
            line = f'{line} {word}'.strip()
    return lines + [line] if line else lines


def load(root):
    progress = progress_io.load(root / 'data/progress.json')
    scope = json.loads((root / 'data/scope.json').read_text())
    path = root / SCOPE_MAP
    scope['map'] = json.loads(path.read_text()) if path.is_file() else None
    return progress, scope


def unit_in(text):
    """(area, class) of the unit a match record names."""
    try:
        record = json.loads(text)
        parts = record['source']['compiled'].split('/')
        if parts[0] == 'reconstruction' and len(parts) > 2:
            # A second unit of a split class is `<Class>_<lowest rva>`; it counts for the class.
            return parts[1], re.sub(r'_[0-9a-f]{3,8}$', '', parts[-1].rsplit('.', 1)[0])
    except (AttributeError, KeyError, TypeError, ValueError):
        pass
    return 'unknown', None


def units_of(fns, root):
    """(area, class) of each accepted function's unit, in the order given, read from the match records in bulk.

    Inside a `memo_scope` a record is read once, however many pictures ask for it.
    """
    found = memoized(('units_of', str(root)), dict)  # filled here only
    missing = {fn['report'] for fn in fns if fn.get('report')} - found.keys()
    found.update((path, unit_in(text)) for path, text in record_store.read_many(root, missing))
    return [found.get(fn.get('report'), ('unknown', None)) for fn in fns]


TRACKED_MAP = object()


def tracked_map(root):
    path = Path(root) / SCOPE_MAP
    return json.loads(path.read_text()) if path.is_file() else None


def stats(progress, root, scope_map=TRACKED_MAP):
    """Counts the pictures and the site draw. Each function is placed by its scope bucket (data/scope-map.json,
    read from `root` unless given): `*_in` counts only functions inside the measured denominator, `by_bucket` /
    `bytes_by_bucket` split accepted ones and `mapped_*` the others. Without a map every function counts as
    ordinary code with no class known. Every caller gets the same counts, so the site and the README agree."""
    if scope_map is TRACKED_MAP:
        scope_map = tracked_map(root)
    fns = progress['functions']
    counts = Counter(fn['status'] for fn in fns)
    matched = [fn for fn in fns if fn['status'] == 'matched']
    units = units_of(matched, root)
    find = bucket_of(scope_map)
    bucket = {fn['rva']: find(fn['rva']) or 'unattributed' for fn in fns}
    inside = [fn for fn in matched if bucket[fn['rva']] not in OUTSIDE_DENOMINATOR]
    mapped = [fn for fn in fns if fn['status'] != 'matched']
    return dict(counts=counts, matched=len(matched), matched_bytes=sum(fn['size'] for fn in matched),
                named=sum(1 for fn in matched if fn.get('named') is True),
                matched_in=len(inside), matched_in_bytes=sum(fn['size'] for fn in inside),
                named_in=sum(1 for fn in inside if fn.get('named') is True),
                mapped_in=sum(1 for fn in mapped if bucket[fn['rva']] not in OUTSIDE_DENOMINATOR),
                outside=Counter(bucket[fn['rva']] for fn in matched if bucket[fn['rva']] in OUTSIDE_DENOMINATOR),
                by_bucket=Counter(bucket[fn['rva']] for fn in matched),
                by_area=Counter(area_of(bucket[fn['rva']]) for fn in matched),
                mapped_scope=scope_map is not None,
                bytes_by_bucket=_bytes_by(matched, bucket),
                mapped_by_bucket=Counter(bucket[fn['rva']] for fn in mapped),
                mapped_bytes_by_bucket=_bytes_by(mapped, bucket),
                tracked=len(fns), areas=Counter(a for a, _ in units), classes=Counter(c for _, c in units if c))


def _bytes_by(fns, bucket):
    out = Counter()
    for fn in fns:
        out[bucket[fn['rva']]] += fn['size']
    return out


def area_of(bucket):
    """The area or kind of a bucket; a class the class map names is `<area>/<class>`."""
    return bucket.split('/', 1)[0]


def segment_of(bucket, scope):
    """The bar segment a bucket's functions are drawn in, or None outside the denominator.

    Areas go by their data/scope.json treatment; a bucket the scope does not know is drawn in `rest`, the
    denominator's remainder, so nothing is counted against a population it is not part of."""
    area = area_of(bucket)
    if area in OUTSIDE_DENOMINATOR:
        return None
    if area in KIND_SEGMENT:
        return KIND_SEGMENT[area]
    treatment = {b['id']: b['treatment'] for b in scope['areas']['blocks']}.get(area)
    return {'game': 'game', 'library': 'middleware'}.get(treatment, 'rest')


def segments(scope, st=None):
    """The bar's segments, in SEGMENTS order: id, title, fill, functions, bytes (one measured partition of the
    denominator), and the accepted and mapped functions and bytes of the buckets drawn in it (zero without stats).
    """
    den = scope['denominators']['functions_excluding_funclets_and_thunks']
    blocks = scope['areas']['blocks']
    cats = {c['id']: c for c in scope['categories']}

    def total(items):
        return sum(i['functions'] for i in items), sum(i['bytes'] for i in items)
    sizes = {'game': total([b for b in blocks if b['treatment'] == 'game' and b['id'] != 'unattributed']),
             'unknown': total([b for b in blocks if b['id'] == 'unattributed']),
             'middleware': total([b for b in blocks if b['treatment'] == 'library']),
             'generated': total([cats[k] for k in ('init', 'teardown') if k in cats])}
    sizes['rest'] = (den['functions'] - sum(f for f, _ in sizes.values()), den['bytes'] - sum(b for _, b in sizes.values()))
    st = st or {}

    def inside(counter, seg):
        return sum(n for b, n in (counter or {}).items() if segment_of(b, scope) == seg)
    return [dict(id=seg, title=title, functions=sizes[seg][0], bytes=sizes[seg][1],
                 accepted=inside(st.get('by_bucket'), seg), accepted_bytes=inside(st.get('bytes_by_bucket'), seg),
                 mapped=inside(st.get('mapped_by_bucket'), seg), mapped_bytes=inside(st.get('mapped_bytes_by_bucket'), seg))
            for seg, title in SEGMENTS]


def estimate_line(scope):
    """The scope categories as text: the estimated game/middleware split covers other populations than the
    bar's measured segments, so it is named, not drawn."""
    return 'Scope categories: ' + ' · '.join(estimate_items(scope))


def estimate_items(scope):
    return [f'{c["label"]} {thousands(c["functions"])}{" est." if c["basis"] == "estimated" else ""}'
            for c in sorted(scope['categories'], key=lambda c: -c['bytes'])]


def estimate_lines(scope, width):
    """estimate_line wrapped between categories, never inside one, so a count stays beside its label."""
    lines, line = [], 'Scope categories:'
    for item in estimate_items(scope):
        joined = f'{line} {item}' if line.endswith(':') else f'{line} · {item}'
        if len(joined) > width and not line.endswith(':'):
            lines.append(line + ' ·')
            line = item
        else:
            line = joined
    return lines + [line]


def share(part, whole):
    """A whole-number percentage for a row label; '<1%' rather than a misleading 0% for a small nonzero part."""
    if not whole:
        return '–'
    p = 100 * part / whole
    return '<1%' if 0 < p < 1 else f'{p:.0f}%'


# Columns of the per-row table: label, bar, percentage, counts.
LABEL_X, BAR_X, BAR_W, PCT_X, COUNT_X = 48, 300, 310, 662, 792
ROW_SHARE_NOTE = '% of that row’s functions matched'


def work_rows(scope, st):
    """(label, accepted, mapped, functions, indented) per row of the "where" table: each segment of the measured
    partition, with the game code broken into its areas just under it."""
    rows = []
    by_area, mapped_area = Counter(), Counter()
    for counter, out in ((st.get('by_bucket') or {}, by_area), (st.get('mapped_by_bucket') or {}, mapped_area)):
        for bucket, n in counter.items():
            out[area_of(bucket)] += n
    named = sorted((b for b in scope['areas']['blocks'] if b['treatment'] == 'game' and b['id'] != 'unattributed'),
                   key=lambda b: (-b['functions'], b['id']))
    for g in segments(scope, st):
        if not g['functions']:
            continue
        rows.append((g['title'], g['accepted'], g['mapped'], g['functions'], False))
        if g['id'] == 'game':
            rows += [(b['label'], by_area[b['id']], mapped_area[b['id']], b['functions'], True) for b in named]
    return rows


def where_table(rows, y):
    """One framed bar per row; returns the drawing and the y below it."""
    out = []
    for label, accepted, _mapped, functions, indented in rows:
        h, x, cls = (18, LABEL_X + 18, 'h') if indented else (22, LABEL_X, 'n')
        base = y + h - 4
        out.append(f'<text x="{x}" y="{base}" class="{cls}">{escape(label)}</text>'
                   + look.bar(BAR_X, y, BAR_W, h, accepted, functions)
                   + f'<text x="{PCT_X}" y="{base}" class="{cls} e">{share(accepted, functions)}</text>'
                   f'<text x="{COUNT_X}" y="{base}" class="h e">{thousands(accepted)} / {thousands(functions)}</text>')
        y += h + (8 if indented else 12)
    return ''.join(out), y


CELL = 4          # smallest cell pitch; a tile is never so small that its cells would be finer
TILE_H = 24       # height of a class tile: room for one label line
TILE_GAP = 2
NAME_PX = 7.4     # generous per-character width of the 15 px condensed label font; nothing is clipped to a tile


def tile(key, x, y, w, h, n, done, label):
    """One class: a w*h rectangle divided into n cells, the first `done` of them blue, with the label
    written over the cells. Cells are solid rectangles under a grid of background-coloured lines, so a
    tile costs a handful of elements whatever n is."""
    # Rows are chosen for near-square cells with few empty places in the last row.
    def cost(rows):
        cols = -(-n // rows)
        return 3 * (rows * cols - n) / n + abs(math.log((w / cols) / (h / rows)))
    rows = min(range(1, max(1, int(h // CELL)) + 1), key=cost)
    cols = -(-n // rows)
    cw, ch = w / cols, h / rows

    def fill(count, color):
        full, rest = divmod(count, cols)
        out = ''
        if full:
            out += f'<rect x="{fmt(x)}" y="{fmt(y)}" width="{fmt(w)}" height="{fmt(full * ch)}" fill="{color}"/>'
        if rest:
            out += f'<rect x="{fmt(x)}" y="{fmt(y + full * ch)}" width="{fmt(rest * cw)}" height="{fmt(ch)}" fill="{color}"/>'
        return out

    grid = (f'<pattern id="g{key}" x="{fmt(x)}" y="{fmt(y)}" width="{cw:.3f}" height="{ch:.3f}" patternUnits="userSpaceOnUse">'
            f'<path d="M{cw - 0.5:.3f} 0V{ch:.3f}M0 {ch - 0.5:.3f}H{cw:.3f}" stroke="{BG}" stroke-width="1"/></pattern>'
            f'<rect x="{fmt(x)}" y="{fmt(y)}" width="{fmt(w)}" height="{fmt(h)}" fill="url(#g{key})"/>')
    text = f'<text x="{fmt(x + 5)}" y="{fmt(y + 16.5)}" class="bl">{escape(label)}</text>'
    return fill(n, OPEN) + fill(done, DONE) + grid + text


def flow(items, width):
    """Pack (min_width, payload) items into rows left to right; rows that are mostly full are
    stretched to the full width so the tiles form a wall. Returns [[(x_offset, w, payload)]]."""
    rows, row, used = [], [], 0
    for min_w, payload in items:
        if row and used + TILE_GAP + min_w > width:
            rows.append(row)
            row, used = [], 0
        used += (TILE_GAP if row else 0) + min_w
        row.append((min_w, payload))
    if row:
        rows.append(row)
    out = []
    for row in rows:
        free = width - TILE_GAP * (len(row) - 1)
        total = sum(w for w, _ in row)
        scale = free / total if total >= 0.6 * free else 1
        placed, x = [], 0
        for w, payload in row:
            placed.append((x, w * scale, payload))
            x += w * scale + TILE_GAP
        out.append(placed)
    return out


def map_areas(scope, st):
    """In-scope areas with a known class, largest first and the catch-all area last; each class
    carries how many of its functions are accepted.

    With data/scope-map.json a function counts for the class its own entry belongs to, and the unnamed classes
    of an area share one tile with their accepted count. Without the map a class is read from the unit file's
    name, which misses most accepted functions, and the shared tile shows none."""
    by = st.get('by_bucket') or {}
    out = []
    for b in scope['areas']['blocks']:
        if b['treatment'] != 'game' or not b['classes']:
            continue
        def done(c):
            n = by.get(f'{b["id"]}/{c["name"]}', 0) if st.get('mapped_scope') else st['classes'].get(c['name'], 0)
            return min(n, c['functions'])
        classes = [dict(name=c['name'], functions=c['functions'], done=done(c))
                   for c in sorted(b['classes'], key=lambda c: (-c['functions'], c['name'])) if c['functions'] > 0]
        other = dict(b['other_classes']) if b.get('other_classes') else None
        if other:
            other['done'] = min(by.get(b['id'], 0), other['functions']) if st.get('mapped_scope') else 0
        out.append(dict(id=b['id'], label=b['label'], functions=b['functions'], classes=classes, other=other))
    return sorted(out, key=lambda a: (a['id'] == 'other', -a['functions'], a['id']))


def render_map(root=ROOT):
    progress, scope = load(root)
    st = stats(progress, root, scope['map'])
    build = progress['target_build_id']
    areas = map_areas(scope, st)
    pop = scope['areas']['population']
    drawn = sum(a['functions'] for a in areas)
    shown = sum(c['done'] for a in areas for c in a['classes']) + sum((a['other'] or {}).get('done', 0) for a in areas)
    inner = W - 2 * PAD
    body = [f'<style>.bl{{font-size:15px;fill:{look.WHITE};stroke:{BG};stroke-width:3px;paint-order:stroke;stroke-linejoin:round;'
            'white-space:pre}</style>',
            f'<text x="{W // 2}" y="84" class="h m">Skyrim Special Edition · build {escape(build)}</text>',
            f'<text x="{PAD}" y="114" class="h">One cell is one function, whatever its size. In-scope code with a known class: '
            f'{thousands(drawn)} of {thousands(pop["functions"])} functions (measured).</text>',
            f'<rect x="{PAD}" y="125" width="11" height="11" fill="{DONE}"/>'
            f'<text x="{PAD + 18}" y="136" class="h">accepted byte match; {thousands(shown)} of the {thousands(st["matched"])} accepted functions are in a '
            f'class drawn here</text>']
    y = 176
    key = 0
    for a in areas:
        body.append(f'<text x="{PAD}" y="{y}" class="n">{escape(a["label"])}</text>'
                    f'<text x="{W - PAD}" y="{y}" class="h e">{thousands(a["functions"])} functions</text>')
        y += 10
        items = []
        for c in a['classes']:
            label = f'{c["name"]}  {thousands(c["done"])}/{thousands(c["functions"])}' if c['done'] else c['name']
            min_w = max(len(label) * NAME_PX + 10, c['functions'] * CELL * CELL / TILE_H)
            items.append((min(min_w, inner), (label, c)))
        for row in flow(items, inner):
            for dx, w, (label, c) in row:
                body.append(tile(key, PAD + dx, y, w, TILE_H, c['functions'], c['done'], label))
                key += 1
            y += TILE_H + TILE_GAP
        other = a['other']
        if other and other['functions'] > 0:
            h = max(TILE_H, CELL * -(-other['functions'] // (inner // CELL)))
            done = other.get('done', 0)
            count = f'{thousands(done)}/{thousands(other["functions"])}' if done else thousands(other['functions'])
            body.append(tile(key, PAD, y, inner, h, other['functions'], done,
                             f'{thousands(other["classes"])} other classes  {count}'))
            key += 1
            y += h + TILE_GAP
        y += 34

    not_classed = next((b['functions'] for b in scope['areas']['blocks'] if b['id'] == 'unattributed'), 0)
    library = sum(b['functions'] for b in scope['areas']['blocks'] if b['treatment'] == 'library')
    body.append(f'<text x="{PAD}" y="{y}" class="h">Not drawn: {thousands(not_classed)} functions with no known class and '
                f'{thousands(library)} in library code · generated from tracked data · no game data</text>')
    return look.framed(y + 21, f'Class map of the Skyrim Special Edition byte-matching reconstruction, build {build}', 'Class map', body)


def area_rows(scope, st):
    """(label, accepted, functions) per area of ordinary code: the in-scope areas by size, then the code with
    no known class, then the middleware areas as one row.

    The population is the measured area of data/scope.json and the accepted count comes from each accepted
    function's own bucket (data/scope-map.json), so a row is the whole area, not only the functions someone
    tracked. The earlier panel counted only the inventory's few hundred mapped functions as "remaining".
    """
    by = st.get('by_area') or {}
    blocks = scope['areas']['blocks']
    named = sorted((b for b in blocks if b['treatment'] == 'game' and b['id'] != 'unattributed'),
                   key=lambda b: (-b['functions'], b['id']))
    rows = [(b['label'], min(by.get(b['id'], 0), b['functions']), b['functions']) for b in named]
    rows += [(b['label'], min(by.get(b['id'], 0), b['functions']), b['functions'])
             for b in blocks if b['id'] == 'unattributed']
    middleware = [b for b in blocks if b['treatment'] == 'library']
    if middleware:
        rows.append((dict(SEGMENTS)['middleware'], sum(min(by.get(b['id'], 0), b['functions']) for b in middleware),
                     sum(b['functions'] for b in middleware)))
    return rows


def render(root=ROOT):
    progress, scope = load(root)
    st = stats(progress, root, scope['map'])
    # The totals are in docs/summary.svg only, so the two pictures can never disagree about them.
    table, y = where_table(work_rows(scope, st), 104)
    notes = estimate_lines(scope, 112) + ['est. = estimate; the other counts are measured on the pinned build']
    body = [f'<text class="h m" x="{W // 2}" y="84">{ROW_SHARE_NOTE}</text>', table,
            f'<path d="M36 {y + 4}H{W - 36}" stroke="{look.FAINT}"/>']
    body += [f'<text class="h" x="{LABEL_X}" y="{y + 30 + 21 * i}">{escape(line)}</text>' for i, line in enumerate(notes)]
    return look.framed(y + 30 + 21 * len(notes), f'Matched functions by kind of code, build {progress["target_build_id"]}',
                       'Matched by kind of code', body)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument('--check', action='store_true', help='fail when a picture is out of date')
    args = ap.parse_args(argv)
    with memo_scope():
        pictures = ((OUTPUT, render()), (MAP_OUTPUT, render_map()))
    if args.check:
        stale = [path.relative_to(ROOT) for path, svg in pictures if not path.exists() or path.read_text(encoding='utf-8') != svg]
        if stale:
            print(f'FAIL: {", ".join(map(str, stale))} out of date; run python3 tools/build_progress_svg.py', file=sys.stderr)
            return 1
        print('PASS: progress pictures are current')
        return 0
    for path, svg in pictures:
        path.write_text(svg, encoding='utf-8', newline='\n')
        print(f'Wrote {path} ({len(svg.encode()):,} bytes)')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
