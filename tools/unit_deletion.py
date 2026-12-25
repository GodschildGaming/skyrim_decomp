"""When may a PR delete a reconstruction unit file without orphaning an accepted function?

Shared by the bot and the CI hash job so both give the same answer. A unit is deleted by removing its
`.h` and/or `.cpp`; its declared functions must each be unaccepted, or accepted with a record that
binds a different unit which still exists. Any accepted record that binds the deleted unit itself is
refused even if no header names it, because the record would point at a file that is gone.

An unaccepted function can still carry the record of an earlier attempt. tools/check.py reads that record too, so
main would fail once the unit is gone. A maintainer first puts such a function back to a plain mapped entry:

    python3 tools/unit_deletion.py release 0x<rva> [0x<rva> ...]
"""
import argparse
from datetime import datetime, timezone
import json
import lzma
from pathlib import Path
import sys

import progress_io
import record_store
from rva_headers import claimed_rvas

ROOT = Path(__file__).resolve().parents[1]


def stem_of(name):
    return name.rsplit('.', 1)[0]


def problems(root, deleted, read_base, exists, read_file=None, moved=()):
    """[message] for deleted unit files (repo paths) that would orphan an accepted function; [] when safe.

    `root` holds data/progress.json and the records as on the trusted base. `read_base(path)` returns the
    base text of a unit file or None; `exists(path)` says whether a path is still present after the PR.
    `read_file(path)` returns the text of the inventory or a record, or None to read it from `root`; a PR that
    carries its own records passes its head's, so records rebound to a unit that stays are not orphans.
    `moved` holds RVAs to leave out because their record is about to be rewritten for another unit. The CI job passes
    what the PR's other units define, since nothing is judged yet; the bot passes what it accepted (`refuse_orphans`).
    """
    root = Path(root)
    stems = sorted({stem_of(n) for n in deleted})
    if not stems:
        return []
    def load(path):
        text = read_file(path) if read_file else None
        return text if text is not None else record_store.read_text(root / path)
    inventory = progress_io.loads(load('data/progress.json'))['functions']
    accepted, unaccepted, unread = {}, {}, []
    # In address order: a record shard holds one address range, so each is unpacked once.
    for fn in sorted((fn for fn in inventory if fn.get('report')), key=lambda fn: fn['rva']):
        try:
            source = json.loads(load(fn['report'])).get('source') or {}
        except (OSError, ValueError, lzma.LZMAError):
            unread.append(fn['rva'])
            continue
        (accepted if fn.get('status') == 'matched' else unaccepted)[fn['rva']] = source.get('compiled')
    out = []
    if unread:
        # A record that cannot be read may bind a deleted unit, so silence here would let its deletion through.
        out.append(f'{len(unread)} match record(s) could not be read, for example of 0x{unread[0]:x}; '
                   'if your branch is up to date with main, ask a maintainer')
    for stem in stems:
        cpp = stem + '.cpp'
        texts = [t for t in (read_base(stem + e) for e in ('.h', '.cpp')) if t is not None]
        declared = claimed_rvas(texts)
        gone = not exists(cpp)  # a deleted header alone leaves the file that the records name
        for rva, compiled in sorted(accepted.items()):
            if rva in moved:
                continue
            if compiled == cpp and gone:
                out.append(f'{stem}: accepted function 0x{rva:x} is bound by its record to this unit, so '
                           'deleting it would orphan the record; re-bind or re-accept it in another unit first')
            elif rva in declared and compiled and compiled != cpp and not exists(compiled):
                out.append(f'{stem}: accepted function 0x{rva:x} is bound to {compiled}, which does not '
                           'exist after this PR')
        for rva in sorted(rva for rva, compiled in unaccepted.items() if compiled == cpp and gone and rva not in moved):
            out.append(f'{stem}: 0x{rva:x} is not accepted but keeps an old match record that names this unit, so '
                       'main would fail its check once the unit is gone; ask a maintainer to run '
                       f'`python3 tools/unit_deletion.py release 0x{rva:x}` in a separate PR, then update your '
                       'branch from main')
    return out


def release(root, rvas, when=None):
    """Turn unaccepted functions that keep an old record into plain mapped entries, and remove the record.

    The entry is then like that of any function claimed without one (`claimable.entry`), and the bot fills it in when
    it accepts a replacement. Returns the changed repo paths.
    """
    import build_progress_svg
    import claimable
    import record
    root = Path(root)
    data = progress_io.load(root / record.PROGRESS)
    index = {fn['rva']: i for i, fn in enumerate(data['functions'])}
    entries = {}
    for rva in rvas:
        fn = data['functions'][index[rva]] if rva in index else None
        if fn is None or fn['status'] == 'matched' or not fn.get('report'):
            raise ValueError(f'0x{rva:x} is not an unaccepted function with a match record')
        entries[rva] = fn
    index_file = root / record.build_index.INDEX
    lines = index_file.read_text(encoding='utf-8').splitlines() if index_file.is_file() else None
    for rva, fn in entries.items():
        key = f'| `{fn["build_id"]}` / `0x{rva:x}` / {fn["size"]} |'
        if lines is not None and sum(key in line for line in lines) != 1:
            raise ValueError(f'{record.build_index.INDEX} has no single line for 0x{rva:x}; nothing was changed')
    changed, records = [], []
    tracked = record_store.tracked_reports(root) or set()
    for rva, fn in entries.items():
        record_store.remove(root / fn['report'])
        pack = record_store.pack_path(*record_store.split(root / fn['report']))
        records += [fn['report'], pack.relative_to(root).as_posix()]
        new = claimable.entry(fn['build_id'], rva, fn['size'])
        data['functions'][index[rva]] = new
        entries[rva] = new
    data['updated_at'] = (when or datetime.now(timezone.utc)).strftime('%Y-%m-%dT%H:%M:%SZ')
    progress_io.write(root / record.PROGRESS, data)
    changed.append(record.PROGRESS)
    if record._patch_index(root, list(entries.values())):
        changed.append(record.build_index.INDEX)
    if (root / 'data/scope.json').is_file():
        for name, render in (('docs/progress.svg', build_progress_svg.render),
                             ('docs/progress-map.svg', build_progress_svg.render_map)):
            (root / name).write_text(render(root), encoding='utf-8', newline='\n')
            changed.append(name)
    # A loose record is listed only when its deletion is one git can stage, and so is a shard that is now gone.
    changed += [name for name in records if name in tracked or (root / name).is_file()]
    return sorted(set(changed))


def rva_arg(text):
    return int(text, 16)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('command', choices=['release'])
    parser.add_argument('rva', nargs='+', type=rva_arg)
    parser.add_argument('--root', type=Path, default=ROOT)
    args = parser.parse_args(argv)
    try:
        print('\n'.join(release(args.root, args.rva)))
    except ValueError as exc:
        print(f'REFUSED: {exc}', file=sys.stderr)
        return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
