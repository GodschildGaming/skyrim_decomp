// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd598a0 Ownerd598a0::FindFirstNotMatching
// Adapted bodies: none.
// CI hash: 0xd598a0 ?FindFirstNotMatching@Ownerd598a0@@QEAA_JPEBIP6AHIPEAX@Z@Z
#include "Ownerd598a0_d598a0.h"

// Binary search over items: returns the index of the first element, counted from 0, for which a_compare
// does not return 0 when given the key and that element; returns count when there is none.
std::int64_t Ownerd598a0::FindFirstNotMatching(const std::uint32_t* a_key, CompareFn a_compare)
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        if (a_compare(*a_key, At(first + half)) != 0) {
            remaining = half;
        } else {
            first += half + 1;
            remaining -= half + 1;
        }
    }
    return first;
}
