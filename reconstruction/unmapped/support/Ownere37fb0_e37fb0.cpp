// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe37fb0 Ownere37fb0::Functione37fb0
// Adapted bodies: none.
// CI hash: 0xe37fb0 ?Functione37fb0@Ownere37fb0@@QEAA_J_J0PEB_KP6AHPEAX_K@Z@Z
#include "Ownere37fb0_e37fb0.h"

// Halves the range of element pointers from index a_first up to but not including a_last: when the comparison for the
// middle element is non-zero the search goes on after it, otherwise before it. Returns the index where the range
// ends up. The key is read again before each call.
std::int64_t Ownere37fb0::Functione37fb0(std::int64_t a_first, std::int64_t a_last, const std::uint64_t* a_key,
    CompareFunction a_compare)
{
    std::int64_t first = a_first;
    std::int64_t remaining = a_last - a_first;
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
