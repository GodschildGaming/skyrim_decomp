// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp, same change); the callee and the item type from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14961f0 Sorter14961f0::Function14961f0
// CI hash: 0x14961f0 ?Function14961f0@Sorter14961f0@@QEAAXPEAUItem14961f0@@I@Z
// Adapted bodies: the compared body, from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp).
#include "Sorter14961f0.h"

// Sorts the items; fewer than two need no sorting.
void Sorter14961f0::Function14961f0(Item14961f0* a_items, std::uint32_t a_count)
{
    if (a_count > 1) {
        SortRange_1495ca0(a_items, a_count);
    }
}
