// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PickResults_f1fc40::SortResults.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf1fc40 PickResults_f1fc40::SortResults
// CI hash: 0xf1fc40 ?SortResults@PickResults_f1fc40@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:660
// Adapted bodies: PickResults_f1fc40::SortResults.
#include "PickResults_f1fc40.h"

// Puts the nearest record first by exchanging pairs that are out of order.
void PickResults_f1fc40::SortResults()
{
    for (std::uint32_t i = 0; i < validResults; i++) {
        PickRecord_f1fc40* nearest = GetAt(i);
        for (std::uint32_t j = i + 1; j < validResults; j++) {
            PickRecord_f1fc40* const other = GetAt(j);
            if (nearest->distance > other->distance) {
                SetAt(j, nearest);
                SetAt(i, other);
                nearest = other;
            }
        }
    }
}
