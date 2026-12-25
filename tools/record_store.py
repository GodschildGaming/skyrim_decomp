"""Match records, Reviewer records and unit symbol maps, stored as xz shards beside loose files.

One file per record made `reports/` about 115k files. The per-function records now live in
`reports/<build>/packs/<kind>-<shard>.xz`, each shard a sorted JSON object mapping a record's
name (its path below `reports/<build>/`) to the record's exact text. The text is kept byte for
byte, so every hash that binds a record or a symbol map still holds.

A loose file with the same name overrides the packed copy. Writers keep writing loose files and
`pack` folds them into the shards, so a tree is valid before and after packing and an unpacked
fixture tree in a test needs no pack at all.

New records stay loose until FOLD_AT of them have piled up, then all are folded at once. Git cannot
delta compressed shards, so every shard rewrite adds a whole new copy of it to the history; a loose
record adds only itself. Every reader goes through `read_bytes`, `read_text`,
`is_file` and `names`; nothing outside this module should open a record path directly.

    python3 tools/record_store.py pack [--root DIR]      fold loose records into shards
                                  [--at-least N]        only in a build with N or more of them
    python3 tools/record_store.py unpack [--root DIR]    write every record out as a loose file
    python3 tools/record_store.py verify [--root DIR]    shards are readable, entries in the right shard, LF text
    python3 tools/record_store.py dump NAME [--root DIR] print one record
"""
import argparse
from collections import OrderedDict
from concurrent.futures import ThreadPoolExecutor
import json
import lzma
import os
from pathlib import Path
import re
import subprocess
import sys

PACKS = 'packs'
MATCH = re.compile(r'0x([0-9a-f]+)\.json')
REVIEW = re.compile(r'0x([0-9a-f]+)\.review\.json')
SYMBOLS = re.compile(r'unit-symbols/([0-9a-f]{64})(\.history)?\.json')
# 0x10000 RVA ranges for the per-function kinds. Symbol maps are named by digest, so the first
# two hex digits spread them over 256 shards of a few hundred entries.
CACHE_SHARDS = 64
# Loose record files a build may hold before `fold` packs them all (issue #4888). Higher means a smaller history
# and more files in a checkout.
FOLD_AT = 20000
# A function's match and review records are read together, so a few shards at a time are enough
# when entries are visited shard by shard. A unit symbol map is named by digest, so consecutive
# entries land in unrelated shards: they get a cache that holds every one of the 256 (about 130 MB
# of text) instead of unpacking one per entry.
SYMBOL_CACHE_SHARDS = 256
# Compression lets other threads run, so shards are packed and unpacked side by side. Each packer needs about 100 MB.
WORKERS = min(8, os.cpu_count() or 1)
_cache = OrderedDict()
_symbol_cache = OrderedDict()


def _cache_of(pack):
    return (_symbol_cache, SYMBOL_CACHE_SHARDS) if Path(pack).name.startswith('sym-') else (_cache, CACHE_SHARDS)


def shard_of(name):
    """(kind, shard) for a record name below `reports/<build>/`, or None for a plain file."""
    for kind, pattern in (('review', REVIEW), ('match', MATCH), ('sym', SYMBOLS)):
        m = pattern.fullmatch(name)
        if m:
            if kind == 'sym':
                return kind, m.group(1)[:2]
            return kind, f'{int(m.group(1), 16) >> 16:03x}'
    return None


def pack_path(build_dir, name):
    found = shard_of(name)
    return None if found is None else Path(build_dir) / PACKS / f'{found[0]}-{found[1]}.xz'


def split(path):
    """(build directory, record name) when `path` is a record path, else None."""
    path = Path(path)
    for parent in path.parents:
        if parent.parent.name == 'reports':
            name = path.relative_to(parent).as_posix()
            return (parent, name) if shard_of(name) else None
    return None


def is_pack_name(name):
    """True for a path like reports/<build>/packs/<kind>-<shard>.xz."""
    return re.fullmatch(r'reports/[a-z0-9][a-z0-9-]*/packs/(?:match|review)-[0-9a-f]{3}\.xz|'
                        r'reports/[a-z0-9][a-z0-9-]*/packs/sym-[0-9a-f]{2}\.xz', name) is not None


def expand_payload(name, payload):
    """(virtual path, text) for every entry of a shard blob, so scanners judge each record itself."""
    entries = json.loads(lzma.decompress(payload).decode())
    build = name.rsplit('/', 2)[0]
    out = []
    for entry, text in entries.items():
        if not isinstance(text, str) or shard_of(entry) is None or \
                f'{build}/{PACKS}/{"-".join(shard_of(entry))}.xz' != name:
            raise ValueError(f'{name}: entry {entry!r} does not belong in this shard')
        out.append((f'{build}/{entry}', text))
    return out


def encode(entries):
    text = json.dumps(dict(sorted(entries.items())), separators=(',', ':'), ensure_ascii=False)
    # Fixed preset and no check variation keep a repack of unchanged entries byte-identical.
    return lzma.compress(text.encode(), format=lzma.FORMAT_XZ, check=lzma.CHECK_CRC32, preset=6)


def _unpack(pack):
    return lzma.decompress(Path(pack).read_bytes())


def load_shard(path, unpack=_unpack):
    """Entries of one shard, cached while the file is unchanged. `unpack` gives the text of a shard not in the cache."""
    path = Path(path)
    try:
        st = path.stat()
    except FileNotFoundError:
        return {}
    stamp = (st.st_mtime_ns, st.st_size, st.st_ino)
    cache, limit = _cache_of(path)
    hit = cache.get(path)
    if hit is not None and hit[0] == stamp:
        cache.move_to_end(path)
        return hit[1]
    entries = json.loads(unpack(path).decode())
    cache[path] = (stamp, entries)
    while len(cache) > limit:
        cache.popitem(last=False)
    return entries


def shard_key(path):
    """Sort key that puts the records of one shard next to each other; plain files sort first."""
    found = split(path)
    return ('', '') if found is None else (str(pack_path(*found)), found[1])


def read_bytes(path):
    path = Path(path)
    try:
        return path.read_bytes()
    except FileNotFoundError:
        found = split(path)
        if found is not None:
            text = load_shard(pack_path(*found)).get(found[1])
            if text is not None:
                return text.encode()
        raise


def read_text(path):
    return read_bytes(path).decode()


def is_file(path):
    path = Path(path)
    if path.is_file():
        return True
    found = split(path)
    return found is not None and found[1] in load_shard(pack_path(*found))


exists = is_file


def read_many(root, paths):
    """Yield (path, text) for each of the root-relative record `paths` that exists, shard by shard, not in input order.

    The same answers as `is_file` and `read_text` one at a time. For a large part of the store that way costs
    several file-system calls per record, and unpacks a shard again whenever the order comes back to it.
    """
    root = Path(root)
    packed, loose = {}, {}
    for path in paths:
        parts = path.split('/')
        found = shard_of(parts[2]) if len(parts) == 3 and parts[0] == 'reports' else None
        if found is not None:
            folder = root / parts[0] / parts[1]
            if parts[1] not in loose:
                loose[parts[1]] = {e.name for e in os.scandir(folder)} if folder.is_dir() else set()
            if parts[2] not in loose[parts[1]]:
                packed.setdefault((folder, *found), []).append((path, parts[2]))
                continue
        if is_file(root / path):
            yield path, read_text(root / path)
    shards = [(pack_path(folder, members[0][1]), members) for (folder, *_shard), members in packed.items()]
    with ThreadPoolExecutor(WORKERS) as pool:
        for start in range(0, len(shards), WORKERS):  # a few at a time: the unpacked store is large
            some = shards[start:start + WORKERS]
            texts = {pack: pool.submit(_unpack, pack) for pack, _ in some if pack not in _cache_of(pack)[0]}
            for pack, members in some:
                ahead = texts.get(pack)
                entries = load_shard(pack, (lambda _, ahead=ahead: ahead.result()) if ahead else _unpack)
                for path, name in members:
                    if name in entries:
                        yield path, entries[name]


def names(build_dir, kind=None):
    """Sorted record names of a build, loose and packed, optionally one of match/review/history/sym."""
    build_dir = Path(build_dir)
    out = set()
    packs = build_dir / PACKS
    if packs.is_dir():
        for pack in packs.glob('*.xz'):
            out.update(load_shard(pack))
    if build_dir.is_dir():
        for entry in build_dir.iterdir():
            if shard_of(entry.name):
                out.add(entry.name)
        symbols = build_dir / 'unit-symbols'
        if symbols.is_dir():
            out.update(f'unit-symbols/{entry.name}' for entry in symbols.iterdir()
                       if shard_of(f'unit-symbols/{entry.name}'))
    return sorted(n for n in out if kind is None or _kind(n) == kind)


def _kind(name):
    if REVIEW.fullmatch(name):
        return 'review'
    if MATCH.fullmatch(name):
        return 'match'
    return 'history' if name.endswith('.history.json') else 'symbols'


def build_dirs(root):
    reports = Path(root) / 'reports'
    return sorted(p for p in reports.iterdir() if p.is_dir()) if reports.is_dir() else []


def remove(path):
    """Delete a record from the loose files and from its shard."""
    path = Path(path)
    path.unlink(missing_ok=True)
    found = split(path)
    if found is None:
        return
    pack = pack_path(*found)
    entries = dict(load_shard(pack))
    if entries.pop(found[1], None) is not None:
        _write_pack(pack, entries)


def loose_text(path):
    """A loose record's text with LF line ends: git does not normalise what is inside a shard, and Python on Windows
    writes CRLF unless told otherwise."""
    return path.read_bytes().decode().replace('\r\n', '\n')


def _write_file(pack, entries):
    if entries:
        # A Windows bot stored 104 records with CRLF on 2026-12-23; a pack is put right when it is next written.
        entries = {name: text.replace('\r\n', '\n') for name, text in entries.items()}
        pack.parent.mkdir(parents=True, exist_ok=True)
        tmp = pack.with_name(pack.name + '.tmp')
        tmp.write_bytes(encode(entries))
        os.replace(tmp, pack)
    else:
        pack.unlink(missing_ok=True)


def _write_pack(pack, entries):
    pack = Path(pack)
    _write_file(pack, entries)
    _cache_of(pack)[0].pop(pack, None)


def loose_records(build_dir):
    """{record name: path} of the loose record files of one build."""
    build_dir = Path(build_dir)
    loose = {}
    for entry in build_dir.iterdir() if build_dir.is_dir() else []:
        if shard_of(entry.name) and entry.is_file():
            loose[entry.name] = entry
    symbols = build_dir / 'unit-symbols'
    for entry in symbols.iterdir() if symbols.is_dir() else []:
        name = f'unit-symbols/{entry.name}'
        if shard_of(name) and entry.is_file():
            loose[name] = entry
    return loose


def pack_build(build_dir, keep_loose=False):
    """Fold the loose records of one build into its shards; returns (records, shards touched)."""
    build_dir = Path(build_dir)
    loose = loose_records(build_dir)
    symbols = build_dir / 'unit-symbols'
    groups = {}
    for name, entry in loose.items():
        groups.setdefault(pack_path(build_dir, name), {})[name] = entry
    for pack, files in groups.items():
        entries = dict(load_shard(pack))
        for name, entry in files.items():
            entries[name] = loose_text(entry)
        _write_pack(pack, entries)
    if not keep_loose:
        for entry in loose.values():
            entry.unlink()
        if symbols.is_dir() and not any(symbols.iterdir()):
            symbols.rmdir()
    return len(loose), len(groups)


def _fold_pack(build, pack, group):
    """Fold the loose files of one shard. Runs beside the other shards of `fold`, so it leaves the shared cache alone."""
    entries = json.loads(_unpack(pack).decode()) if pack.is_file() else {}
    changed, done = False, []
    for name in dict.fromkeys(group):
        loose = build / name
        if loose.is_file():
            text = loose_text(loose)
            if entries.get(name) != text:
                entries[name] = text
                changed = True
            done.append(loose)
    if changed:
        _write_file(pack, entries)
    for loose in done:  # only once the shard holds them
        loose.unlink()


def tracked_reports(root):
    """Repo-relative paths under reports/ that git has in its index, or None outside a git checkout."""
    done = subprocess.run(['git', '-C', str(root), 'ls-files', '-z', '--', 'reports'], capture_output=True)
    return None if done.returncode else set(done.stdout.decode().split('\0'))


def fold(root, rel_names):
    """Settle the record files among repo-relative `rel_names` for a commit.

    While a build holds fewer than FOLD_AT loose records they are committed as they are. At FOLD_AT every
    loose record of that build goes into its shard. In a git checkout only the named and the tracked
    records count and are folded: an untracked stray that nothing recorded stays where it is. Returns the paths to commit: names that are not
    records, loose files that stay, shards, and tracked loose files that were removed. A loose file that
    equals its packed copy is dropped without touching the shard, so re-recording identical evidence
    leaves the tree unchanged.
    """
    root = Path(root)
    out, groups = [], {}
    for rel in rel_names:
        found = split(root / rel)
        if found is None:
            out.append(rel)
        else:
            groups.setdefault(found[0], {})[found[1]] = rel
    index = tracked_reports(root) if groups else None
    tracked = index or set()
    for build, named in groups.items():
        loose = loose_records(build)
        ours = {n: p.relative_to(root).as_posix() for n, p in loose.items()}
        if index is not None:
            ours = {n: rel for n, rel in ours.items() if n in named or rel in index}
        flush = len(ours) >= FOLD_AT
        folded = {**named, **(ours if flush else {})}
        by_pack = {}
        for name in folded:
            by_pack.setdefault(pack_path(build, name), []).append(name)
        if flush:
            with ThreadPoolExecutor(WORKERS) as pool:
                jobs = [pool.submit(_fold_pack, build, pack, group) for pack, group in by_pack.items()]
            for pack in by_pack:
                _cache_of(pack)[0].pop(pack, None)
            for job in jobs:
                job.result()  # raises what went wrong
        else:
            for pack, group in by_pack.items():
                packed = load_shard(pack)
                for name in group:
                    path = build / name
                    if not path.is_file():
                        continue
                    text = loose_text(path)
                    if packed.get(name) == text:
                        path.unlink()
                    else:
                        path.write_bytes(text.encode())  # the hashes that bind a record are of LF text
        for pack, group in by_pack.items():
            left = [name for name in group if (build / name).is_file()]
            out.extend(folded[name] for name in left)
            gone = [name for name in group if name not in left]
            out.extend(folded[name] for name in gone if folded[name] in tracked)
            if gone and pack.is_file():
                out.append(pack.relative_to(root).as_posix())
    return list(dict.fromkeys(out))


def unpack_build(build_dir):
    build_dir = Path(build_dir)
    count = 0
    for pack in sorted((build_dir / PACKS).glob('*.xz')):
        for name, text in load_shard(pack).items():
            out = build_dir / name
            out.parent.mkdir(parents=True, exist_ok=True)
            out.write_bytes(text.encode())
            count += 1
        pack.unlink()
    return count


def verify_build(build_dir):
    """Problems: unreadable shards, entries in the wrong shard, entries that are not LF text."""
    build_dir = Path(build_dir)
    problems = []
    for pack in sorted((build_dir / PACKS).glob('*.xz')):
        try:
            entries = load_shard(pack)
        except (OSError, ValueError, lzma.LZMAError) as exc:
            problems.append(f'{pack.name}: unreadable ({exc})')
            continue
        for name, text in entries.items():
            if pack_path(build_dir, name) != pack:
                problems.append(f'{pack.name}: {name} belongs in another shard')
            elif not isinstance(text, str):
                problems.append(f'{pack.name}: {name} is not text')
            elif '\r' in text:
                problems.append(f'{pack.name}: {name} has Windows line ends')
    return problems


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('command', choices=['pack', 'unpack', 'verify', 'dump'])
    ap.add_argument('name', nargs='?')
    ap.add_argument('--at-least', type=int, default=0)
    ap.add_argument('--root', type=Path, default=Path(__file__).resolve().parent.parent)
    args = ap.parse_args(argv)
    if args.command == 'dump':
        if not args.name:
            ap.error('dump needs a record name or path')
        sys.stdout.write(read_text(args.root / args.name))
        return 0
    bad = False
    for build in build_dirs(args.root):
        if args.command == 'pack':
            if len(loose_records(build)) >= args.at_least:
                print(f'{build.name}: packed {pack_build(build)[0]} loose records')
        elif args.command == 'unpack':
            print(f'{build.name}: unpacked {unpack_build(build)} records')
        else:
            problems = verify_build(build)
            bad |= bool(problems)
            print('\n'.join(problems) or f'{build.name}: ok')
    return 1 if bad else 0


if __name__ == '__main__':
    sys.exit(main())
