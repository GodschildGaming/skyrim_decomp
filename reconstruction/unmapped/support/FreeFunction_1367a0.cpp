// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1367a0 Function1367a0
// Adapted bodies: none.
#include "FreeFunction_1367a0.h"

// Grow capacity by half when representable and sufficient for the request.
std::size_t Function1367a0(const Buffer_1367a0* buffer, std::size_t required)
{
    const std::size_t capacity = buffer->limit - buffer->first;
    const auto extra = capacity / 2;
    if (capacity <= SIZE_MAX / sizeof(void*) - extra) {
        const auto grown = capacity + extra;
        if (grown >= required)
            return grown;
    }
    return required;
}
