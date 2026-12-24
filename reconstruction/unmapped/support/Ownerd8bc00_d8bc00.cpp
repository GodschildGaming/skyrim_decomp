// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd8bc00 Ownerd8bc00::LowerBound
// Adapted bodies: none.
// CI hash: 0xd8bc00 ?LowerBound@Ownerd8bc00@@QEBA_JAEBIP6AHPEBXI@Z@Z
#include "Ownerd8bc00_d8bc00.h"

// guess: binary search over the elements; returns the index of the first element for which the predicate gives zero (the count when there is none).
std::int64_t Ownerd8bc00::LowerBound(const std::uint32_t& a_key, Compared8bc00 a_before) const
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        std::int64_t half = remaining >> 1;
        if (a_before(data + (first + half) * kElementSized8bc00, a_key) != 0) {
            first = first + half + 1;
            remaining = remaining - (half + 1);
        } else {
            remaining = half;
        }
    }
    return first;
}
