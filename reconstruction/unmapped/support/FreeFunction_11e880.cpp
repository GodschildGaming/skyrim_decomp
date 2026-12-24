// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11e880 Function11e880
// Adapted bodies: none.
#include "FreeFunction_11e880.h"

// Grow capacity by half when it fits and honor the requested minimum.
std::size_t Function11e880(const Range_11e880* range, std::size_t requested)
{
    const std::size_t capacity = range->limit - range->begin;
    const std::size_t half = capacity / 2;
    if (capacity <= SIZE_MAX / sizeof(void*) - half) {
        const auto grown = capacity + half;
        if (grown >= requested)
            return grown;
    }
    return requested;
}
