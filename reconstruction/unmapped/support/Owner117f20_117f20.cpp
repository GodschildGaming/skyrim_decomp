// Source exposure: mixed (the pinned image listing; the included FreeFunction_1186a0.h, which names the community and sibling sources it draws on).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the body follows repository unit 0x1186a0, which is the same copy as a function that is passed the allocator.
// 0x117f20 Owner117f20::CopyRange
// Adapted bodies: Owner117f20::CopyRange, after Function1186a0, from repository unit 0x1186a0
// CI hash: 0x117f20 ?CopyRange@Owner117f20@@QEAAPEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@PEBV2@0PEAV2@@Z
#include "Owner117f20_117f20.h"

// Copies the strings from a_first up to a_last into raw storage at a_dest and returns the end of the copies. When a copy
// fails, the ones made so far are destroyed again.
BSString* Owner117f20::CopyRange(const BSString* a_first, const BSString* a_last, BSString* a_dest)
{
    Backout1186a0 backout(a_dest, allocator);
    for (; a_first != a_last; ++a_first) {
        backout.Append(*a_first);
    }
    return backout.Release();
}
