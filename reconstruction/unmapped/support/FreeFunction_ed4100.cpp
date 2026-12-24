// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed4100 Functioned4100
// Adapted bodies: none.
#include "FreeFunction_ed4100.h"

// Test whether the left unsigned three-word key is at least the right key.
bool Functioned4100(const Keyed4100* left, const Keyed4100* right)
{
    if (left->high < right->high)
        return false;
    if (left->high == right->high) {
        const auto a = (std::uint64_t(left->middle) << 32) | left->low;
        const auto b = (std::uint64_t(right->middle) << 32) | right->low;
        return a >= b;
    }
    return true;
}
