// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through hkReferencedObjectInlineView.h; a declaration adapted from a Fallout: New Vegas decompilation through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaaed20 hkOstream_aaed20::hkOstream_aaed20
// CI hash: 0xaaed20 ??0hkOstream_aaed20@@QEAA@PEAXHUhkBool@@@Z
// Adapted bodies: none.
#include "hkOstream_aaed20.h"

// Creates a stream over a new writer for the given memory block.
hkOstream_aaed20::hkOstream_aaed20(void* a_memory, std::int32_t a_size, hkBool a_flag)
{
    writer = new hkBufferedStreamWriter(a_memory, a_size, a_flag);
}
