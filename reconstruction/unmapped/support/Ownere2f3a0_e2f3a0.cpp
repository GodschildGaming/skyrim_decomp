// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe2f3a0 Ownere2f3a0::Functione2f3a0
// Adapted bodies: none.
// CI hash: 0xe2f3a0 ?Functione2f3a0@Ownere2f3a0@@QEAA_JPEBIP6AHPEAXI@Z@Z
#include "Ownere2f3a0_e2f3a0.h"

// Halves the range of the first count08 element pointers: when the comparison for the middle element is non-zero the
// search goes on after it, otherwise before it. Returns the index where the range ends up. The key is read again
// before each call.
std::int64_t Ownere2f3a0::Functione2f3a0(const std::uint32_t* a_key, CompareFunction a_compare)
{
    std::int64_t first = 0;
    std::int64_t remaining = count08;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        const std::int64_t middle = half + first;
        void* const element = elements00[middle];
        if (a_compare(element, *a_key)) {
            first = middle + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
