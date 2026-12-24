// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe46e80 Ownere46e80::Functione46e80
// Adapted bodies: none.
// CI hash: 0xe46e80 ?Functione46e80@Ownere46e80@@QEAA_J_J0PEAXP6AH11@Z@Z
#include "Ownere46e80_e46e80.h"

// Binary search over the sorted items from a_first up to a_last: returns the position of the first item for which the comparison, given the item and the key, returns 0 (a_last when there is none).
std::int64_t Ownere46e80::Functione46e80(std::int64_t a_first, std::int64_t a_last, void* a_key, Comparee46e80 a_compare)
{
    std::int64_t remaining = a_last - a_first;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        if (a_compare(items + (a_first + half) * kItemSizee46e80, a_key) != 0) {
            a_first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return a_first;
}
