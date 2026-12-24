// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117e50 Function117e50
// CI hash: 0x117e50 ?Function117e50@@YA_KPEBURange117e50@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_117e50.h"

// Grow capacity by half, using the required size on overflow or insufficient growth.
std::uint64_t Function117e50(const Range117e50* range, std::uint64_t required)
{
    constexpr std::uint64_t maximum = UINT64_MAX / sizeof(Entry117e50);
    const std::uint64_t capacity = range->limit - range->first;
    const auto extra = capacity / 2;
    if (capacity <= maximum - extra) {
        const auto grown = capacity + extra;
        if (grown >= required)
            return grown;
    }
    return required;
}
