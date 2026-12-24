// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe46df0 Ownere46df0::Functione46df0
// Adapted bodies: none.
// CI hash: 0xe46df0 ?Functione46df0@Ownere46df0@@QEAA_JPEAXP6AH00@Z@Z
#include "Ownere46df0_e46df0.h"

// Binary search over the sorted items: returns the position of the first item for which the comparison, given the item and the key, returns 0 (the count when there is none).
std::int64_t Ownere46df0::Functione46df0(void* a_key, Comparee46df0 a_compare)
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        if (a_compare(items + (first + half) * kItemSizee46df0, a_key) != 0) {
            first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
