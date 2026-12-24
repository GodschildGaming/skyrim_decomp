// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe75d90 Functione75d90
// Adapted bodies: none.
#include "FreeFunction_e75d90.h"

// Find the first record that does not precede the search key.
std::int64_t Functione75d90(const Range_e75d90* range, const unsigned* key, Before_e75d90 before)
{
    std::int64_t first = 0;
    auto count = range->count;
    while (count > 0) {
        auto half = count >> 1;
        auto middle = first + half;
        if (before(&range->data[middle], *key)) {
            first = middle + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}
