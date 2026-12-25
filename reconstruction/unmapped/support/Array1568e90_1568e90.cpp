// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin named below; the index output comes from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1568e90 Array1568e90::Find
// CI hash: 0x1568e90 ?Find@Array1568e90@@QEBA_NPEBXIAEAI@Z
// Adapted bodies: the compared body, from its twin 0x78a270 (reconstruction/unmapped/support/Obj78a270.cpp).
#include "Array1568e90_1568e90.h"

// Writes the index of the first element equal to a_item, or 0xFFFFFFFF; tells whether there was one.
bool Array1568e90::Find(const void* a_item, std::uint32_t, std::uint32_t& a_index) const
{
    std::uint32_t result = 0xFFFFFFFFu;
    for (std::uint32_t i = 0; i < size && result == 0xFFFFFFFFu; ++i) {
        if (data[i] == a_item) {
            result = i;
        }
    }
    a_index = result;
    return result != 0xFFFFFFFFu;
}
