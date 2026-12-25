// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RefSlotArray_4c0d10::SetSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4c0d10 RefSlotArray_4c0d10::SetSize
// CI hash: 0x4c0d10 ?SetSize@RefSlotArray_4c0d10@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_8_o2.cpp:682
// Adapted bodies: RefSlotArray_4c0d10::SetSize.
#include "RefSlotArray_4c0d10.h"

// Empties, shrinks or grows the array; the size stays when storage cannot be had.
bool RefSlotArray_4c0d10::SetSize(std::uint32_t a_size)
{
    bool ok = true;
    if (a_size == 0) {
        Clear();
    } else if (a_size == size) {
        ok = true;
    } else if (a_size > capacity) {
        if (capacity == 0) {
            ok = Reserve(a_size);
        } else {
            ok = Grow(a_size);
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
