// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp, same change); the callee and the item type from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14961e0 Sorter14961e0::Function14961e0
// CI hash: 0x14961e0 ?Function14961e0@Sorter14961e0@@QEAAXPEAUItem14961e0@@I@Z
// Adapted bodies: the compared body, from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp).
#include "Sorter14961e0.h"

// Sorts the items; fewer than two need no sorting.
void Sorter14961e0::Function14961e0(Item14961e0* a_items, std::uint32_t a_count)
{
    if (a_count > 1) {
        SortRange_1495ad0(a_items, a_count);
    }
}
