// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: WideVector_c464c0::Set.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc464c0 WideVector_c464c0::Set
// CI hash: 0xc464c0 ?Set@WideVector_c464c0@@QEAAXPEBMH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_9_o2.cpp:10
// Adapted bodies: WideVector_c464c0::Set.
// CrashLogger lists 0xc464c0 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "WideVector_c464c0.h"

// Makes room for exactly as many numbers as there are and copies them.
void WideVector_c464c0::Set(const float* a_source, std::int32_t a_count)
{
    Resize(a_count, a_count);
    if (a_count > 0) {
        CopyWide_c464c0(data, a_source, a_count);
    }
}
