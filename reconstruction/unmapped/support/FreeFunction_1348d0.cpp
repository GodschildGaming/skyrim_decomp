// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1348d0 Function1348d0
// Adapted bodies: none.
#include "FreeFunction_1348d0.h"

// Grow capacity by half, falling back to the request if growth would overflow.
std::size_t Function1348d0(const Storage1348d0* storage, std::size_t required)
{
    const std::size_t capacity = storage->limit - storage->first;
    const std::size_t half = capacity / 2;
    if (capacity <= static_cast<std::size_t>(-1) / sizeof(void*) - half) {
        const std::size_t grown = capacity + half;
        if (grown >= required)
            return grown;
    }
    return required;
}
