// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SmallItemArray_122eff0::SetSize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x122eff0 SmallItemArray_122eff0::SetSize
// CI hash: 0x122eff0 ?SetSize@SmallItemArray_122eff0@@QEAA_NI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_a_o2.cpp:1042
// Adapted bodies: SmallItemArray_122eff0::SetSize.
#include "SmallItemArray_122eff0.h"

// Empties, shrinks or grows the array; the size stays when storage cannot be had.
bool SmallItemArray_122eff0::SetSize(std::uint32_t a_size)
{
    bool ok = true;
    if (a_size == 0) {
        Clear();
    } else if (a_size == size) {
        ok = true;
    } else if (a_size > Capacity()) {
        if (Capacity() == 0) {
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
