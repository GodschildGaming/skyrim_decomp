// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x117250 Function117250
// Adapted bodies: none.
#include "FreeFunction_117250.h"

// Grow pointer capacity by half when possible, otherwise use the requested size.
std::size_t Function117250(const Storage117250* storage, std::size_t requested)
{
    constexpr auto maximum = SIZE_MAX / sizeof(void*);
    const std::size_t capacity = storage->limit - storage->first;
    if (capacity <= maximum - capacity / 2) {
        const auto grown = capacity + capacity / 2;
        if (grown >= requested)
            return grown;
    }
    return requested;
}
