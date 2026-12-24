// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14961d0 Sorter14961d0::Function14961d0
// CI hash: 0x14961d0 ?Function14961d0@Sorter14961d0@@QEAAXPEAUItem14961d0@@I@Z
// Adapted bodies: none.
#include "Sorter14961d0.h"

// Sorts the items; fewer than two need no sorting.
void Sorter14961d0::Function14961d0(Item14961d0* a_items, std::uint32_t a_count)
{
    if (a_count > 1) {
        SortRange_1495940(a_items, a_count);
    }
}
