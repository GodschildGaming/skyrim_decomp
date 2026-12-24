"""One-function internal tasks for the compiler-generated static initialisers and teardowns.

The ordinary task and the legacy comparator know external symbols only, and the helpers
(`??__E...@@YAXXZ`, `??__F...@@YAXXZ`, `??__F...@?...@YAXXZ`) are COFF static. verification.md (tier 1, item 1) admits them
through compare_internal, which pins the symbol by a selector and names every local symbol by a
scoped key. The PR bot and `contrib.py compare` share this module so that a helper is found, bound and
keyed the same way on every path.

A helper's task is its own directory or task file: `attempt` turns automatic binding off for any task
that holds an internal function, so a unit's external functions must stay in the task that binds them.
"""
import json
from pathlib import Path
import struct
import sys

HERE = Path(__file__).resolve().parent
for _path in (HERE, HERE / 'verifier'):
    if str(_path) not in sys.path:
        sys.path.insert(0, str(_path))

import bind  # noqa: E402
import compare_internal  # noqa: E402
from pecoff import STORAGE_EXTERNAL, STORAGE_STATIC, SYM_UNDEFINED, CoffObject, Reject  # noqa: E402

# Byte offset of the symbol-table pointer in a COFF header, and of the storage class in a symbol record.
SYMTAB_POINTER = 8
STORAGE_OFFSET = 16
RECORD_SIZE = 18
FRAME_HANDLER = '__CxxFrameHandler3'


def _admitted(obj, name):
    """The (symbol, section) of an admitted static helper named `name`, or None."""
    # Imported here: ci_target_hash_check pulls in contrib, which imports this module on its own paths.
    from ci_target_hash_check import static_helper
    try:
        return static_helper(obj, name)
    except Reject:
        return None


def find(repo, task_dir, task, fn, obj_blob):
    """(symbol, selector) of the admitted static helper that function `fn` of `task` is, or None.

    The unit's own `// CI hash: 0x<rva> <symbol>` line (or a private bind hint) names it. Without one,
    the object's single helper of the function's size stands in, so an unambiguous unit needs no line;
    two helpers of one size (an atexit registration and a teardown are both twelve bytes) are never guessed.
    """
    from static_helper_name import STATIC_HELPER
    obj = CoffObject(obj_blob)
    rva = bind.parse_rva(fn['rva'])
    hints = {**bind.unit_hints(repo, dict(task, functions=[fn])), **bind.load_hints(task_dir)}
    named = sorted(name for name, at in hints.items() if at == rva)
    elsewhere = {name for name, at in hints.items() if at != rva}
    if not named:
        named = sorted({s.name for s in obj.symbols.values()
                        if s.section > 0 and s.name not in elsewhere and STATIC_HELPER.fullmatch(s.name)
                        and _size(obj, s.name) == bind.parse_rva(fn['size'])})
        if len(named) != 1:
            return None
    for name in named:
        found = _admitted(obj, name)
        if found is not None:
            return name, compare_internal.selector(obj, found[0])
    return None


def _size(obj, name):
    found = _admitted(obj, name)
    return len(found[1].data) if found else None


def as_external(blob, index):
    """The object with symbol record `index` marked external, so bind (which reads external functions
    only) resolves and binds the helper like any function. Used for binding; never compared."""
    pointer = struct.unpack_from('<I', blob, SYMTAB_POINTER)[0]
    patched = bytearray(blob)
    patched[pointer + index * RECORD_SIZE + STORAGE_OFFSET] = STORAGE_EXTERNAL
    return bytes(patched)


def binding_config(repo, task_dir, image=None):
    """{"image", "objdump"} for name binding: the verifier config, with the image `attempt` would use.

    A config that names no image takes the local runner host's (pipeline.binding_image), as `attempt` does:
    bound without an image, a helper loses references and reads as "no symbol". With no image anywhere the
    config is returned as it is; `attempt` refuses such a host before it compiles. A caller that already has
    its image passes it as `image`, and no runners config is looked up.
    """
    import pipeline
    import runners
    config = {}
    for root in (Path(task_dir).parent.parent, Path(repo) / '.local'):
        path = root / 'verifier' / 'config.json'
        if path.is_file():
            config = json.loads(path.read_text())
            break
    if image:
        return dict(config, image=image)
    if config.get('image'):
        return config
    try:
        return pipeline.binding_image(task_dir, config, runners.for_attempt(), repo=repo)[0]
    except (pipeline.PipelineError, runners.RunnerError):
        return config


def frame_handler(repo, build_id, obj):
    """{name: entry} of the C++ frame handler from the build's committed symbol map, {} when `obj` does not use it.

    Only unwind info names the handler, and bind reads code references, so it neither binds the handler nor
    lists it as unbound. The family generators take it from the same map. A map without it raises KeyError:
    contrib reads a ValueError or OSError from here as "not a static helper" and would hide the cause.
    """
    if not any(s.name == FRAME_HANDLER and s.section == SYM_UNDEFINED for s in obj.symbols.values()):
        return {}
    name = f'reports/{build_id}/symbol-map.json'
    path = Path(repo) / name
    symbols = json.loads(path.read_text())['symbols'] if path.is_file() else {}
    if FRAME_HANDLER not in symbols:
        raise KeyError(f'{name} does not name {FRAME_HANDLER}, which the static helper\'s object needs')
    return {FRAME_HANDLER: symbols[FRAME_HANDLER]}


def build(repo, task, fn, symbol, obj_blob, dest, revision, config, hints_from=None):
    """Write `dest/task.json` (schema 2, one internal function) and its private `dest/symbols.json`.

    Names are bound by bind.py on a copy of the object where the helper is external; every entry that
    names a static symbol of the object is then re-keyed to its scoped key, which is how the internal
    comparator looks local names up. Returns the bind report plus `selector` and `map_key`.
    """
    obj = CoffObject(obj_blob)
    found = _admitted(obj, symbol)
    if found is None:
        raise ValueError(f'{symbol} is not an admitted static helper of the object')
    helper = found[0]
    selector = compare_internal.selector(obj, helper)
    compare_internal.check_selector(selector)
    handler = frame_handler(repo, task['build_id'], obj)
    dest = Path(dest)
    dest.mkdir(parents=True, exist_ok=True)
    one = dict(fn, symbol=symbol)
    (dest / 'task.json').write_text(json.dumps(
        dict(task, task_id=task.get('task_id', dest.name), functions=[one], symbols='symbols.json'), indent=2) + '\n')
    (dest / 'symbols.json').write_text(json.dumps(
        {'schema': 1, 'build_id': task['build_id'], 'symbols': {}, 'folds': []}, indent=2) + '\n')
    hints = bind._raw_hints(hints_from) if hints_from is not None and Path(hints_from).is_dir() else {}
    hints[symbol] = hex(bind.parse_rva(fn['rva']))
    (dest / bind.HINTS).write_text(json.dumps(hints, indent=1) + '\n')
    bound_object = dest / 'bind-object.obj'
    bound_object.write_bytes(as_external(obj_blob, helper.index))
    report = bind.bind(dest, bound_object, config.get('image'), config.get('objdump'), repo=repo)
    smap = json.loads((dest / 'symbols.json').read_text())
    statics = {}
    for sym in obj.symbols.values():
        if sym.storage == STORAGE_STATIC and sym.section > 0:
            statics.setdefault(sym.name, []).append(sym)
    scoped = {}
    for name, entry in smap['symbols'].items():
        if name not in statics:
            scoped[name] = entry
            continue
        if len(statics[name]) != 1:
            raise ValueError(f'{name} names several static symbols of the object')
        scoped[compare_internal.local_key(revision, task['compiled'], name,
                                          compare_internal.selector(obj, statics[name][0]))] = entry
    smap['symbols'] = {**scoped, **handler}
    (dest / 'symbols.json').write_text(json.dumps(smap, indent=2) + '\n')
    final = json.loads((dest / 'task.json').read_text())
    final['task_schema'] = 2
    final['functions'] = [dict(f, symbol=symbol, internal_selector=selector) for f in final['functions']]
    (dest / 'task.json').write_text(json.dumps(final, indent=2) + '\n')
    bound_object.unlink()
    map_key = compare_internal.local_key(revision, task['compiled'], symbol, selector)
    return dict(report, selector=selector, map_key=map_key)


def freeze_map(repo, task_dir):
    """Publish the private map of an internal one-function task as an immutable unit map and point the
    task at it, as bind.py --unit-maps does for ordinary tasks (it cannot, since the helper is not
    an external function). A map already published and present stays as it is."""
    import symbol_map
    import hashlib
    task_dir = Path(task_dir)
    path = task_dir / 'task.json'
    task = json.loads(path.read_text())
    private = json.loads((task_dir / 'symbols.json').read_text())
    payload = {'schema': 1, 'build_id': task['build_id'], 'symbols': private['symbols'], 'folds': [],
               '_provenance': {'entries': [bind.provenance_entry(n, e, {}) for n, e in private['symbols'].items()],
                               'note': 'Unit reference namespace from the task and candidate object'}}
    digest = hashlib.sha256(symbol_map.serialize(payload)).hexdigest()
    name = f"reports/{task['build_id']}/unit-symbols/{digest}.json"
    from sparse_checkouts import ensure
    ensure(repo, [name])
    symbol_map.create(repo, name, payload)
    task['symbols'] = name
    path.write_text(json.dumps(task, indent=2) + '\n')
    return task


def is_internal(task):
    return any('internal_selector' in fn for fn in task.get('functions', ()))
