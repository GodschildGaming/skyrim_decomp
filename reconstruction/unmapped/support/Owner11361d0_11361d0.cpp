// Source exposure: mixed (the pinned image listing; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11361d0 Owner11361d0::Function11361d0
// Adapted bodies: none.
// CI hash: 0x11361d0 ?Function11361d0@Owner11361d0@@QEAAPEAUEntry11361d0@@PEAPEAU2@PEBGPEAG@Z
#include "Owner11361d0_11361d0.h"

// Takes the last index out of the list of free ones, first growing the pool when the list is empty. Hands the index
// back through a_index and returns the entry it stands for.
Entry11361d0* Owner11361d0::Function11361d0(Entry11361d0** a_held, const std::uint16_t* a_heldIndex, std::uint16_t* a_index)
{
    if (freeIndices._size == 0) {
        Callee1137fa0(static_cast<std::uint16_t>(entries._size + kGrowStep), a_held, a_heldIndex);
    }
    *a_index = LastOf(freeIndices);
    --freeIndices._size;
    return &entries._data[*a_index];
}
