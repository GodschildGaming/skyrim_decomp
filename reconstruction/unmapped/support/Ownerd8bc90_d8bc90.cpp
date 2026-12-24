// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd8bc90 Ownerd8bc90::Functiond8bc90
// Adapted bodies: none.
// CI hash: 0xd8bc90 ?Functiond8bc90@Ownerd8bc90@@QEAA_JPEAXP6AH00@Z@Z
#include "Ownerd8bc90_d8bc90.h"

// Binary search over the sorted items: returns the position of the first item for which the comparison, given the item and the key, returns 0 (the count when there is none).
std::int64_t Ownerd8bc90::Functiond8bc90(void* a_key, Compared8bc90 a_compare)
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        if (a_compare(items + (first + half) * kItemSized8bc90, a_key) != 0) {
            first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
