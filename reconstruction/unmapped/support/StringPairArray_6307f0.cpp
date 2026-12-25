// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StringPairArray_6307f0::SetSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6307f0 StringPairArray_6307f0::SetSize
// CI hash: 0x6307f0 ?SetSize@StringPairArray_6307f0@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_d_o2.cpp:212
// Adapted bodies: StringPairArray_6307f0::SetSize.
#include "StringPairArray_6307f0.h"

// Empties, shrinks or grows the array; the size stays when storage cannot be had.
bool StringPairArray_6307f0::SetSize(std::uint32_t a_size)
{
    bool ok = true;
    if (a_size == 0) {
        Clear();
    } else if (a_size == size) {
        ok = true;
    } else if (a_size > capacity) {
        if (capacity == 0) {
            ok = ReserveStorage(a_size, sizeof(StringPair_6307f0));
        } else {
            ok = GrowStorage(a_size, size, 0, 0, sizeof(StringPair_6307f0));
        }
        if (ok) {
            ConstructItems(size, a_size - size);
        }
    } else if (a_size < size) {
        DestructItems(a_size, size - a_size);
    } else {
        ConstructItems(size, a_size - size);
    }
    if (ok) {
        size = a_size;
    }
    return ok;
}
