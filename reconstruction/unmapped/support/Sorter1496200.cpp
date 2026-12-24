// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp, same change); the callee and the item type from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1496200 Sorter1496200::Function1496200
// CI hash: 0x1496200 ?Function1496200@Sorter1496200@@QEAAXPEAPEAUItem1496200@@I@Z
// Adapted bodies: the compared body, from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp).
#include "Sorter1496200.h"

// Sorts the items; fewer than two need no sorting.
void Sorter1496200::Function1496200(Item1496200** a_items, std::uint32_t a_count)
{
    if (a_count > 1) {
        SortRange_1495e20(a_items, a_count);
    }
}
