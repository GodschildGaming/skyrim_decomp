// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1261e00 Function1261e00
// Adapted bodies: none
#include "FreeFunction_1261e00.h"

// Finds the entry with id00 equal to a_id in g_table1261e00, falling back to element 0.
const Entry1261e00* Function1261e00(std::uint32_t a_id)
{
    std::uint32_t i = 0u;
    const Entry1261e00* entry = g_table1261e00;
    while (i < 6u) {
        if (a_id == entry->id00) {
            return entry;
        }
        ++i;
        ++entry;
    }
    return g_table1261e00;
}
