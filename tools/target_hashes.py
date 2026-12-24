#!/usr/bin/env python3
"""Local target-hash generation; never emits image bytes, masks or diagnostics.

CI imports only the stdlib/COFF helpers. iced-x86==1.21.0 is needed ONLY for local
linked-image reference-field extraction. This advisory format is not a comparator report.
"""
import argparse
import hashlib
import json
import re
from pathlib import Path
import struct
import sys

import claimable
import compare
import progress_io
import target_hash_store as store
from pecoff import CoffObject, PeImage, Reject, Reloc, Section

ROOT = Path(__file__).resolve().parents[1]
VERSION = 'relocation-masked-sha256-v1'
MANIFEST = 'data/target-hashes/sse-steam-1-7-104.json'
OFFERED = 'data/target-hashes/contributor-targets.json'


def digest(blob):
    return hashlib.sha256(blob).hexdigest()


def layout(section):
    # Use exactly the comparator's supported types, field width, bounds and overlap checks.
    return [(start, end, rel.kind) for start, end, rel in
            compare.check_relocation_layout(section, len(section.data), 'target-hash')]


def normalized(data, spans):
    out = bytearray(data)
    for start, end, _kind in spans:
        out[start:end] = bytes(end - start)
    return bytes(out)


def layout_hash(size, spans):
    # A commitment, NOT the mask contents. Candidate-chosen additional masks cannot match it.
    blob = b'relocation-layout-sha256-v1\0' + struct.pack('<II', size, len(spans))
    for start, end, kind in spans:
        blob += struct.pack('<IIH', start, end - start, kind)
    return digest(blob)


def section_hash(section):
    spans = layout(section)
    return dict(normalized_sha256=digest(normalized(section.data, spans)),
                layout_sha256=layout_hash(len(section.data), spans))


REL32 = 0x04


def resolve_self_references(obj, sym, section, rva):
    """`section` with its references to itself resolved, as the linker does at `rva` (#1403, #2778, #3514).

    MSVC emits a self-recursive tail call as `jmp rel32` with a REL32 relocation to the function's own
    symbol. The linked image holds the resolved displacement, and `target_section` keeps a branch that
    lands inside the function as plain bytes, so the two layouts never agreed. Only a `jmp` or `jcc rel32`
    whose relocation names the function symbol itself and lands inside the section is resolved; a call
    to itself stays a relocation on both sides, and every other byte and relocation is kept as it was.

    A switch table stands behind the code in the function's own section. Its entries and the operands that
    read it are ADDR32NB relocations to labels of that section; the linked image holds the labels' RVAs, and
    `target_section` keeps them as plain bytes. Such a relocation is resolved wherever it leads: a case that
    goes elsewhere is a byte difference, and none passes for a reference to another section.
    """
    layout(section)  # overlapping relocations are refused while all of them are still there
    keep, data = [], bytearray(section.data)
    for rel in section.relocs:
        target = obj.symbols.get(rel.symbol)
        at = rel.offset
        jump = at >= 1 and (data[at - 1] == 0xE9 or (at >= 2 and data[at - 2] == 0x0F and 0x80 <= data[at - 1] <= 0x8F))
        if rel.kind == REL32 and target is sym and jump and at + 4 <= len(data):
            lands = sym.value + struct.unpack_from('<i', data, at)[0]
            if 0 <= lands < len(data):
                struct.pack_into('<i', data, at, lands - (at + 4))
                continue
        if rel.kind == compare.ADDR32NB and target is not None and target.section == sym.section:
            address = rva + target.value + struct.unpack_from('<I', data, at)[0]
            struct.pack_into('<I', data, at, address & 0xFFFFFFFF)
            continue
        keep.append(rel)
    if len(keep) == len(section.relocs):
        return section
    out = Section(section.index, section.name, section.vsize, section.vaddr, section.raw_size, section.raw_ptr,
                  section.reloc_ptr, len(keep), section.flags)
    out.data, out.relocs = bytes(data), keep
    return out


def switch_entries(data, rva, at):
    """The entries of the switch table at offset `at` of a function's bytes, [] when none stands there (#3514).

    MSVC writes the table behind the function's code: aligned dwords, each the RVA of a place in the function.
    One such dword can be chance, so a table has two at least.
    """
    entries = []
    while not (rva + at) & 3 and at + 4 <= len(data):
        entry = struct.unpack_from('<I', data, at)[0]
        if not rva <= entry < rva + len(data):
            break
        entries.append(entry)
        at += 4
    return entries if len(entries) > 1 else []


def followed_fields(code, rva, tls_size, cases):
    """The fields that only the value of a register tells from plain numbers: the offsets of those that hold a
    thread-local variable's offset in the TLS section (SECREL), and {offset: RVA} of those that hold the RVA of
    what is read through the image base (ADDR32NB).

    `code` is [(instruction, constant offsets)] in address order, `cases` maps the address of a switch's jump to
    the addresses of its cases. `gs:[58h]` is the thread's table of TLS blocks, so whatever is read from it by
    index is a block, and a constant added to a block is such an offset (#3983). The compiler loads that constant
    and the block apart from each other and on more than one path, so the registers are followed along the control
    flow, not down the listing. Per register the state is 'table', 'slot' (address of a table entry), 'block',
    'image' (the image base), or the set of immediate fields its value may come from. Where paths meet, the sets
    are joined, a register known on one path only stays known, and of two different kinds the first one found
    stays. So a register may be taken for a block on a path where it is none. The image base is stricter: it has
    to be in the register on every path. Values kept on the stack are not followed.
    """
    from iced_x86 import FlowControl, InstructionInfoFactory, Mnemonic, OpAccess, OpKind, Register, RegisterExt
    full, width = RegisterExt.full_register, RegisterExt.size
    volatile = (Register.RAX, Register.RCX, Register.RDX, Register.R8, Register.R9, Register.R10, Register.R11)
    writes = {OpAccess.WRITE, OpAccess.COND_WRITE, OpAccess.READ_WRITE, OpAccess.READ_COND_WRITE}
    calls = (FlowControl.CALL, FlowControl.INDIRECT_CALL)
    info = InstructionInfoFactory()
    found, entry, by_ip = set(), {}, {ins.ip: (ins, fields) for ins, fields in code}

    def after(ins, fields, state):
        """The register state after `ins`; adds the fields it proves to `found`."""
        if ins.mnemonic == Mnemonic.NOP:
            return state  # padding: its memory operand is no access and has no field
        offset = ins.ip - rva
        memory = any(ins.op_kind(k) == OpKind.MEMORY for k in range(ins.op_count))
        base, index = full(ins.memory_base), full(ins.memory_index)
        dest = full(ins.op0_register) if ins.op_count and ins.op0_kind == OpKind.REGISTER else None
        source = full(ins.op1_register) if ins.op_count > 1 and ins.op1_kind == OpKind.REGISTER else None
        plain = memory and ins.segment_prefix == Register.NONE and not ins.is_ip_rel_memory_operand

        def loaded(reg):
            held = state.get(reg)
            return held if isinstance(held, frozenset) else frozenset()
        bare = plain and ins.memory_displacement == 0
        entry_address = bare and index != Register.NONE and ins.memory_index_scale == 8 and state.get(base) == 'table'
        block_operand = entry_address or (bare and index == Register.NONE and state.get(base) == 'slot')
        if plain and state.get(base) == 'block' and index == Register.NONE:
            if fields.displacement_size == 4 and 0 <= ins.memory_displacement < tls_size:
                found.add(offset + fields.displacement_offset)
        elif bare and index != Register.NONE and ins.memory_index_scale == 1:
            for held, other in ((base, index), (index, base)):
                if state.get(held) == 'block':
                    found.update(loaded(other))
        if ins.mnemonic == Mnemonic.ADD and dest is not None:
            if state.get(dest) == 'block':
                if fields.immediate_size == 4 and 0 <= ins.immediate(1) < tls_size:
                    found.add(offset + fields.immediate_offset)
                found.update(loaded(source))
            elif state.get(source) == 'block' or block_operand:
                found.update(loaded(dest))

        new = None
        size = width(ins.op0_register) if dest is not None else 0
        if ins.mnemonic == Mnemonic.MOV and dest is not None:
            if (memory and ins.memory_segment == Register.GS and base == Register.NONE and index == Register.NONE
                    and ins.memory_displacement == 0x58 and size == 8):
                new = 'table'
            elif block_operand and size == 8:
                new = 'block'
            elif source is not None and (size == 8 or size == 4 and loaded(source)):
                new = state.get(source)
            elif (ins.op1_kind == OpKind.IMMEDIATE32 and fields.immediate_size == 4
                    and 0 <= ins.immediate32 < tls_size):
                new = frozenset((offset + fields.immediate_offset,))
        elif ins.mnemonic == Mnemonic.LEA and entry_address and size == 8:
            new = 'slot'
        elif (ins.mnemonic == Mnemonic.LEA and ins.is_ip_rel_memory_operand and ins.ip_rel_memory_address == 0
                and size == 8):
            new = 'image'
        out = dict(state)
        for used in info.info(ins).used_registers():
            if used.access in writes:
                out.pop(full(used.register), None)
        if ins.flow_control in calls:  # a callee keeps the non-volatile registers
            for reg in volatile:
                out.pop(reg, None)
        if new:
            out[dest] = new
        return out

    def meet(ip, state):
        """Merge `state` into what is known at `ip`; True when that instruction must be looked at again."""
        if ip not in entry:
            entry[ip] = dict(state)
            return True
        known, changed = entry[ip], False
        for reg in [reg for reg, value in known.items() if value == 'image' and state.get(reg) != 'image']:
            del known[reg]
            changed = True
        for reg, value in state.items():
            if value == 'image':  # needed on every path, so one path adds nothing
                continue
            old = known.get(reg)
            both = isinstance(old, frozenset) and isinstance(value, frozenset)
            merged = value if old is None else old | value if both else old
            if merged != old:
                known[reg], changed = merged, True
        return changed

    for first, _fields in code:  # code that no followed path reaches starts with nothing known
        if first.ip in entry or first.mnemonic == Mnemonic.NOP:  # padding behind a jump is never run
            continue
        entry[first.ip] = {}
        work = [first.ip]
        while work:
            ins, fields = by_ip[work.pop()]
            state = after(ins, fields, entry[ins.ip])
            following = []
            if ins.flow_control in (FlowControl.NEXT, FlowControl.CONDITIONAL_BRANCH, *calls):
                following.append(ins.next_ip)
            if ins.flow_control in (FlowControl.CONDITIONAL_BRANCH, FlowControl.UNCONDITIONAL_BRANCH):
                following.append(ins.near_branch_target)
            following += cases.get(ins.ip, ())
            work += [ip for ip in following if ip in by_ip and meet(ip, state)]
    images = {}
    for ins, fields in code:
        held = [entry.get(ins.ip, {}).get(full(reg)) for reg in (ins.memory_base, ins.memory_index)]
        if 'image' in held and fields.displacement_size == 4 and 0 < ins.memory_displacement < 1 << 31:
            images[ins.ip - rva + fields.displacement_offset] = ins.memory_displacement
    return found, images


def target_section(data, rva, tls_size=None):
    """Infer link-dependent REL32, TLS SECREL and image-relative ADDR32NB fields from the linked image.

    A linked PE has no original COFF relocation table. These inferred fields are advisory;
    other relocation shapes and linker transformations can use a private, checked override.
    No other immediates, register operands, internal branches or padding are erased.
    `followed_fields` finds the thread-local and the image-relative fields.

    ADDR32NB (#2778): MSVC reads a global table as `lea r, [rip+__ImageBase]` followed by
    `[r + index*scale + disp32]`, where disp32 is the table's RVA. A register is taken to hold the
    image base from a rip-relative `lea` of address 0 until it is written, or until a call when it is
    volatile, on every path; a positive disp32 of a memory operand with it as base or index is such a field.

    A switch table is read the same way but stands behind the code, inside the function's range (#3514).
    The code ends where the first such table starts. The tables stay exact bytes, and so does the operand
    that reads one: neither is a field, and `resolve_self_references` gives the candidate the same bytes.
    """
    from iced_x86 import Decoder, FlowControl, Mnemonic, OpKind, Register
    decoder = Decoder(64, data, ip=rva)
    relocs = []
    code = []
    follow = False
    end, places, table, jumps = len(data), set(), None, {}

    for ins in decoder:
        offset = ins.ip - rva
        if offset >= end:
            break
        if ins.is_invalid or offset + ins.len > end:
            raise ValueError('unsupported target instruction')
        fields = decoder.get_constant_offsets(ins)
        memory = any(ins.op_kind(k) == OpKind.MEMORY for k in range(ins.op_count))
        code.append((ins, fields))
        follow = follow or memory and ins.memory_segment == Register.GS
        if ins.is_ip_rel_memory_operand:
            if ins.memory_base != Register.RIP or fields.displacement_size != 4:
                raise ValueError('unsupported IP-relative field')
            tail = ins.len - fields.displacement_offset - 4
            kind = next((k for k, v in compare.REL32_TAIL.items() if v == tail), None)
            if kind is None:
                raise ValueError('unsupported REL32 tail')
            relocs.append(Reloc(offset + fields.displacement_offset, 0, kind))
            follow = follow or ins.mnemonic == Mnemonic.LEA and ins.ip_rel_memory_address == 0
        elif memory and fields.displacement_size == 4:
            at = ins.memory_displacement - rva
            if offset + ins.len <= at < len(data):
                places.add(at)
                if switch_entries(data, rva, at):
                    end, table = min(end, at), at
        if ins.flow_control == FlowControl.INDIRECT_BRANCH and table is not None:
            jumps[ins.ip], table = table, None
        if ins.op_count and ins.op0_kind == OpKind.NEAR_BRANCH64:
            if (ins.flow_control == FlowControl.CALL
                    or not rva <= ins.near_branch_target < rva + len(data)):
                if fields.immediate_size != 4:
                    raise ValueError('unsupported external branch')
                relocs.append(Reloc(offset + fields.immediate_offset, 0, 0x04))
    # A field would hide which table a rip-relative operand names.
    if any(ins.is_ip_rel_memory_operand and end <= ins.ip_rel_memory_address - rva < len(data) for ins, _ in code):
        raise ValueError('unsupported switch table reference')
    if follow:
        stops = [*sorted(places), len(data)]  # a table ends where the next one starts
        cases = {jump: switch_entries(data[:next(stop for stop in stops if stop > at)], rva, at)
                 for jump, at in jumps.items()}
        secrel, images = followed_fields(code, rva, 1 << 31 if tls_size is None else tls_size, cases)
        relocs.extend(Reloc(field, 0, compare.SECREL) for field in secrel)
        for field, address in images.items():
            if not rva <= address < rva + len(data):
                relocs.append(Reloc(field, 0, compare.ADDR32NB))
            elif address < rva + end:  # what was read as code holds data, and fields found in it may be wrong
                raise ValueError('unsupported data in the code')
    sec = Section(1, '.text', 0, 0, 0, 0, 0, 0, 0)
    sec.data, sec.relocs = data, sorted(relocs, key=lambda r: r.offset)
    layout(sec)
    return sec


def load_manifest(root):
    manifest = json.loads((root / MANIFEST).read_text())
    target = json.loads((root / 'builds/target.json').read_text())
    if (manifest['schema'] != 1 or manifest['normalization_version'] != VERSION
            or manifest['build_id'] != target['build_id']
            or manifest['image_sha256'] != target['image_sha256']
            or manifest['comparator_sha256'] != compare.comparator_source_sha256()
            or manifest['normalizer_sha256'] != digest((root / 'tools/target_hashes.py').read_bytes())
            or manifest['offered_inventory_sha256'] != digest((root / OFFERED).read_bytes())
            or manifest['compiler_pins_sha256'] != digest((root / 'tools/verifier/pinned.sha256').read_bytes())
            or any(digest((root / name).read_bytes()) != value
                   for name, value in manifest['recipe_sha256'].items())):
        raise ValueError('stale target-hash manifest')
    rows = []
    for shard in manifest['shards']:
        if not store.SHARD.fullmatch(shard['path']) or not compare.is_hash(shard['sha256']):
            raise ValueError('invalid target-hash shard')
        blob = (root / shard['path']).read_bytes()
        if digest(blob) != shard['sha256']:
            raise ValueError('target-hash shard digest differs')
        if store.is_binary(blob) != shard['path'].endswith('.thb'):
            raise ValueError('invalid target-hash shard contents')
        if not store.is_binary(blob) and set(json.loads(blob)) != {'functions'}:
            raise ValueError('invalid target-hash shard contents')
        part = store.rows(blob)
        if len(part) != shard['count']:
            raise ValueError('invalid target-hash shard contents')
        rows.extend(part)
    if len(rows) != manifest['function_count']:
        raise ValueError('target-hash count differs')
    manifest['functions'] = rows
    seen = set()
    for row in rows:
        if set(row) != {'rva', 'size', 'normalized_sha256', 'layout_sha256', 'extraction'}:
            raise ValueError('unexpected target-hash fields')
        if row['rva'] in seen or type(row['rva']) is not int or row['rva'] < 0:
            raise ValueError('duplicate or invalid target identity')
        seen.add(row['rva'])
        if type(row['size']) is not int or row['size'] <= 0:
            raise ValueError('invalid target size')
        for key in ('normalized_sha256', 'layout_sha256'):
            if not compare.is_hash(row[key]):
                raise ValueError('invalid target hash')
    return manifest


def candidate(blob, symbol, target):
    if target.get('extraction') == 'unmasked-unsupported':
        return 'no-target'
    obj = CoffObject(blob)
    sym, section = compare.find_function(obj, symbol)
    if len(section.data) != target['size']:
        return 'mismatch'
    got = section_hash(resolve_self_references(obj, sym, section, target.get('rva', 0)))
    # A different relocation layout is not comparable with this target extraction.
    if got['layout_sha256'] != target['layout_sha256']:
        return 'no-target'
    return 'hash-match' if got['normalized_sha256'] == target['normalized_sha256'] else 'mismatch'


def generate(root, image_path, overrides=None):
    target = json.loads((root / 'builds/target.json').read_text())
    image_bytes = image_path.read_bytes()
    if target['status'] != 'pinned' or digest(image_bytes) != target['image_sha256']:
        raise ValueError('image is not the pinned target')
    image = PeImage(image_bytes)
    tls_start, tls_end, _index = image.tls_template() if image.tls_dir[0] else (0, 0, None)
    inventory_bytes = (root / 'data/progress.json').read_bytes()
    inventory = progress_io.loads(inventory_bytes)
    offered_bytes = (root / OFFERED).read_bytes()  # binds the parts by their digests
    offered = claimable.sharded_json(root, OFFERED, 'functions')
    if offered['build_id'] != target['build_id'] or offered['unresolved_rvas']:
        raise ValueError('offered target identity or boundary unresolved')
    functions = {f['rva']: f for f in inventory['functions']}
    for entry in offered['functions']:
        if entry['rva'] not in functions:
            functions[entry['rva']] = dict(entry, build_id=target['build_id'])
    rows, unsupported = [], []
    overrides = overrides or {}
    for fn in sorted(functions.values(), key=lambda f: f['rva']):
        if fn['build_id'] != target['build_id'] or fn['size'] <= 0:
            raise ValueError('inventory identity invalid')
        data = image.read(fn['rva'], fn['size'], 'target hash')[1]
        try:
            sec = target_section(data, fn['rva'], tls_end - tls_start)
            extraction = 'linked-reference-inference'
        except ValueError:
            # Preserve exact bytes for unsupported instruction streams. Such rows are available
            # only to zero-relocation candidates; this is not a claim that a mask is known.
            sec = Section(1, '.text', 0, 0, 0, 0, 0, 0, 0)
            sec.data = data
            extraction = 'unmasked-unsupported'
            unsupported.append(fn['rva'])
        if str(fn['rva']) in overrides:
            sec.relocs = [Reloc(offset, 0, kind) for offset, kind in overrides[str(fn['rva'])]]
            extraction = 'local-comparator-layout'
        rows.append(dict(rva=fn['rva'], size=fn['size'], **section_hash(sec), extraction=extraction))
    return dict(schema=1, build_id=target['build_id'], image_sha256=target['image_sha256'],
                normalization_version=VERSION, hash_algorithm='SHA-256',
                comparator_sha256=compare.comparator_source_sha256(),
                normalizer_sha256=digest((root / 'tools/target_hashes.py').read_bytes()),
                inventory_sha256=digest(inventory_bytes),
                offered_inventory_sha256=digest(offered_bytes),
                compiler_pins_sha256=digest((root / 'tools/verifier/pinned.sha256').read_bytes()),
                recipe_sha256={p.relative_to(root).as_posix(): digest(p.read_bytes())
                               for p in sorted((root / 'reconstruction/recipes').glob('*.json'))},
                functions=rows,
                acceptance='not-evaluated'), unsupported


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--image', type=Path, required=True)
    p.add_argument('--out', type=Path, default=ROOT / MANIFEST)
    p.add_argument('--private-layouts', type=Path, help='local comparator-checked relocation offsets/types')
    a = p.parse_args(argv)
    a.out = a.out.resolve()
    try:
        overrides = json.loads(a.private_layouts.read_text()) if a.private_layouts else None
        report, unsupported = generate(ROOT, a.image, overrides)
        a.out.parent.mkdir(parents=True, exist_ok=True)
        rows = report.pop('functions')
        shards = []
        groups = {}
        for row in rows:
            groups.setdefault(store.shard_index(row['rva']), []).append(row)
        for index in sorted(groups):
            path = a.out.with_name(store.shard_name(a.out.stem, index))
            blob = store.encode(groups[index])
            path.write_bytes(blob)
            shards.append(dict(path=path.relative_to(ROOT).as_posix(), sha256=digest(blob), count=len(groups[index])))
        # A shard of an earlier layout that no longer belongs to the manifest would be published as a stray file.
        kept = {(ROOT / s['path']).resolve() for s in shards}
        for stale in a.out.parent.glob(a.out.stem + '-part-*'):
            if stale.resolve() not in kept:
                stale.unlink()
        report.update(shards=shards, function_count=len(rows))
        a.out.write_text(json.dumps(report, indent=2) + '\n', encoding='utf-8', newline='\n')  # LF on Windows too
        print(json.dumps(dict(hashes=len(rows), unsupported=len(unsupported),
                              normalization_version=VERSION, acceptance='not-evaluated')))
    except (ValueError, OSError, KeyError, Reject, ImportError) as exc:
        print(json.dumps(dict(error=type(exc).__name__, acceptance='not-evaluated')))
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
