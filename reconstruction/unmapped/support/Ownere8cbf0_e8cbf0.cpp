// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe8cbf0 Ownere8cbf0::Function
// Adapted bodies: none.
// CI hash: 0xe8cbf0 ?Function@Ownere8cbf0@@QEAA_JPEB_KP6A_N_K1@Z@Z
#include "Ownere8cbf0_e8cbf0.h"

// Binary search over the items: finds the first position at which the callback returns true for the key value and the item value, and returns it.
// The callback is not called when the count is zero or less.
std::int64_t Ownere8cbf0::Function(const std::uint64_t* key, bool (*compare)(std::uint64_t key, std::uint64_t item))
{
    std::int64_t first = 0;
    std::int64_t remaining = count;
    while (remaining > 0) {
        std::int64_t half = remaining >> 1;
        std::uint64_t item = items[first + half];
        if (compare(*key, item)) {
            remaining = half;
        } else {
            first += half + 1;
            remaining -= half + 1;
        }
    }
    return first;
}
