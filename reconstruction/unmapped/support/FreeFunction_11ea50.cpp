// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ea50 Function11ea50
// Adapted bodies: none.
#include "FreeFunction_11ea50.h"

// Grow capacity by half unless the request is larger or growth would overflow.
std::size_t Function11ea50(const Buffer_11ea50* buffer, std::size_t requested)
{
    const std::size_t capacity = buffer->limit - buffer->first;
    const auto extra = capacity / 2;
    if (capacity <= SIZE_MAX / sizeof(*buffer->first) - extra) {
        const auto grown = capacity + extra;
        if (grown >= requested)
            return grown;
    }
    return requested;
}
