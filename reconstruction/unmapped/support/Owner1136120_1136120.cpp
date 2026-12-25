// Source exposure: mixed (the pinned image listing; the included bshavok/hkArray.h, which carries CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1136120 Owner1136120::Function1136120
// Adapted bodies: none.
// CI hash: 0x1136120 ?Function1136120@Owner1136120@@QEAAPEAUEntry1136120@@PEAPEAU2@PEBGPEAG@Z
#include "Owner1136120_1136120.h"

// Takes the last index out of the list of free ones, first growing the pool when the list is empty. Hands the index
// back through a_index and returns the entry it stands for.
Entry1136120* Owner1136120::Function1136120(Entry1136120** a_held, const std::uint16_t* a_heldIndex, std::uint16_t* a_index)
{
    if (freeIndices._size == 0) {
        Callee1137d80(static_cast<std::uint16_t>(entries._size + kGrowStep), a_held, a_heldIndex);
    }
    *a_index = LastOf(freeIndices);
    --freeIndices._size;
    return &entries._data[*a_index];
}
