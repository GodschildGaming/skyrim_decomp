// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1381c0 Function1381c0
// Adapted bodies: none.
#include "FreeFunction_1381c0.h"

// Grow capacity by half, falling back to the request on overflow or shortfall.
std::size_t Function1381c0(const Buffer_1381c0* buffer, std::size_t required)
{
    const std::size_t capacity = buffer->limit - buffer->first;
    const std::size_t extra = capacity / 2;
    if (capacity <= SIZE_MAX / sizeof(*buffer->first) - extra)
    {
        const std::size_t grown = capacity + extra;
        if (grown >= required)
            return grown;
    }
    return required;
}
