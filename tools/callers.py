"""Direct callers of a function, found in the reader's own local image (`contrib.py callers`, #4004).

Every `call rel32`, `jmp rel32` and `jcc rel32` whose target is the function is a site. The same bytes can occur
inside another instruction or in data, so a site counts only when decoding its function from the start reaches it.
Calls through a pointer (a vtable, a callback) name no target in the code and are not found.
The output holds addresses, counts and public names only, no bytes.
"""
import bisect
import re
import struct

BRANCH = re.compile(rb'[\xe8\xe9]|\x0f(?=[\x80-\x8f])')
EXECUTABLE = 0x20000000  # IMAGE_SCN_MEM_EXECUTE


def branch_sites(data, base, target):
    """RVAs at which the bytes of a rel32 branch to `target` stand; `base` is the RVA of data[0]."""
    out = []
    for found in BRANCH.finditer(data):
        at = found.start()
        field = at + (2 if data[at] == 0x0F else 1)
        if field + 4 <= len(data) and base + field + 4 + struct.unpack_from('<i', data, field)[0] == target:
            out.append(base + at)
    return out


class Ranges:
    """Which (start, end) range holds an address; the ranges do not overlap."""

    def __init__(self, ranges):
        self.ranges = sorted(set(ranges))
        self.starts = [start for start, _end in self.ranges]

    def holding(self, rva):
        at = bisect.bisect_right(self.starts, rva) - 1
        return self.ranges[at] if at >= 0 and rva < self.ranges[at][1] else None


def is_instruction(data, base, start, end, site):
    """Whether decoding from `start` reaches an instruction that starts at `site`."""
    import x64
    at = start
    while at < site:
        try:
            at += x64.decode(data, at - base, at, min(end - base, len(data))).length
        except x64.DecodeError:
            return False
    return at == site


def chain_start(image, begin, info):
    """The start of the function that an unwind entry belongs to: a split-off part is chained to it."""
    from pecoff import Reject, UNW_FLAG_CHAININFO, unwind_header
    for _step in range(32):
        try:
            flags, length = unwind_header(image.read(info, 4, 'unwind info')[1], 'unwind info')
            if not flags & UNW_FLAG_CHAININFO:
                break
            begin, _end, info = struct.unpack('<III', image.read(info + length, 12, 'chained entry')[1])
        except Reject:
            break
    return begin


def find(image, target, functions):
    """(callers, unconfirmed): [{'rva', 'calls', 'jumps'}] by function start, and the sites not confirmed as code.

    `functions` is {rva: size}. A site in no known function belongs to the function its unwind entry is chained to.
    """
    known = Ranges((rva, rva + size) for rva, size in functions.items())
    entries = {(begin, end): info for begin, end, info in image.runtime_functions()}
    unwind = Ranges(entries)
    callers, unconfirmed = {}, []
    for section in image.sections:
        if not section.flags & EXECUTABLE or not section.raw_size:
            continue
        size = min(section.raw_size, section.vsize or section.raw_size)
        _section, data = image.read(section.vaddr, size, 'code section')
        for site in branch_sites(data, section.vaddr, target):
            function, part = known.holding(site), unwind.holding(site)
            code = part or function
            if code is None or not is_instruction(data, section.vaddr, *code, site):
                unconfirmed.append(site)
                continue
            if function is None:
                start = chain_start(image, part[0], entries[part])
                function = known.holding(start) or (start, None)
            row = callers.setdefault(function[0], {'calls': 0, 'jumps': 0})
            row['calls' if data[site - section.vaddr] == 0xE8 else 'jumps'] += 1
    return [{'rva': rva, **row} for rva, row in sorted(callers.items())], unconfirmed
