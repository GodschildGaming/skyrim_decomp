// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac1050 Ownerac1050::TotalSize
// Adapted bodies: none.
// CI hash: 0xac1050 ?TotalSize@Ownerac1050@@QEAA_JXZ
#include "Ownerac1050_ac1050.h"

// Adds up the size member of every item in the array and returns the total.
std::int64_t Ownerac1050::TotalSize()
{
    std::int64_t total = 0;
    for (std::int32_t i = 0; i < count; ++i) {
        total += items[i]->size10;
    }
    return total;
}
