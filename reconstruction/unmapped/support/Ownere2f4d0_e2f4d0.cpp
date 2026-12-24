// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe2f4d0 Ownere2f4d0::FindFirstNotMatching
// Adapted bodies: none.
// CI hash: 0xe2f4d0 ?FindFirstNotMatching@Ownere2f4d0@@QEAA_J_J0PEBIP6AHPEAXI@Z@Z
#include "Ownere2f4d0_e2f4d0.h"

// Binary search over items between the indices a_first (included) and a_last (excluded): returns the index
// of the first element in that range for which a_compare returns 0 when given that element and the key; returns
// a_last when there is none.
std::int64_t Ownere2f4d0::FindFirstNotMatching(std::int64_t a_first, std::int64_t a_last, const std::uint32_t* a_key, CompareFn a_compare)
{
    std::int64_t remaining = a_last - a_first;
    while (remaining > 0) {
        const std::int64_t half = remaining >> 1;
        if (a_compare(At(a_first + half), *a_key) != 0) {
            a_first += half + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return a_first;
}
