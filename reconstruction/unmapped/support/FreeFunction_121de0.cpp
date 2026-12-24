// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x121de0 Function121de0
// Adapted bodies: none.
#include "FreeFunction_121de0.h"

// Grow capacity by half when it fits and meets the requested minimum.
std::size_t Function121de0(void*, std::size_t requested)
{
    const std::size_t capacity = g_limit_121de0 - g_begin_121de0;
    const std::size_t half = capacity / 2;
    if (capacity <= SIZE_MAX / sizeof(std::uint64_t) - half) {
        const std::size_t grown = capacity + half;
        if (grown >= requested)
            return grown;
    }
    return requested;
}
