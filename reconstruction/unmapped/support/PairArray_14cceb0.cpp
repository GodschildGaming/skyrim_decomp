// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PairArray_14cceb0::Erase.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14cceb0 PairArray_14cceb0::Erase
// CI hash: 0x14cceb0 ?Erase@PairArray_14cceb0@@QEAA?AUPairIterator_14cceb0@@U2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_b_o2.cpp:394
// Adapted bodies: PairArray_14cceb0::Erase.
#include "PairArray_14cceb0.h"

// Moves the later items down by one; an array that ends up empty gives a null place.
PairIterator_14cceb0 PairArray_14cceb0::Erase(PairIterator_14cceb0 a_place)
{
    const std::uint32_t index = IndexOf(a_place);
    RemoveRange(index, 1);
    if (size == 0) {
        return PairIterator_14cceb0(nullptr);
    }
    return PairIterator_14cceb0(items + index);
}
