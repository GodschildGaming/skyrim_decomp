// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe2f430 Functione2f430
// Adapted bodies: none.
#include "FreeFunction_e2f430.h"

// Find the first element that does not precede the search key.
long long Functione2f430(const Rangee2f430* range, const float* key, Predicatee2f430 before)
{
    long long first = 0;
    long long remaining = range->count;
    while (remaining > 0) {
        const auto half = remaining >> 1;
        const auto middle = first + half;
        if (before(range->data[middle], *key)) {
            first = middle + 1;
            remaining -= half + 1;
        } else {
            remaining = half;
        }
    }
    return first;
}
