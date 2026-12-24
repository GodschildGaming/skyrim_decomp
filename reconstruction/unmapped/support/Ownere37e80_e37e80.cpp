// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe37e80 Ownere37e80::Functione37e80
// Adapted bodies: none.
// CI hash: 0xe37e80 ?Functione37e80@Ownere37e80@@QEAA_JPEAPEAUKeye37e80@@P6AHPEAUIteme37e80@@PEAU2@@Z@Z
#include "Ownere37e80_e37e80.h"

// Binary search over the sorted item pointers: returns the position of the first item for which the comparison, given the item and the key read through the pointer, returns 0 (the count when there is none).
std::int64_t Ownere37e80::Functione37e80(Keye37e80** a_key, Comparee37e80 a_compare)
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        Iteme37e80* const item = items[first + half];
        if (a_compare(item, *a_key) != 0) {
            first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
