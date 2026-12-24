// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x115be0 Function115be0
// Adapted bodies: none.
#include "FreeFunction_115be0.h"

// Grow capacity by half when possible, falling back to the requested size on overflow.
std::size_t Function115be0(const Storage_115be0* storage, std::size_t requested)
{
    constexpr std::size_t maximum = SIZE_MAX / sizeof(void*);
    const std::size_t capacity = storage->limit - storage->first;
    if (capacity > maximum - capacity / 2)
        return requested;

    const auto grown = capacity + capacity / 2;
    if (grown < requested)
        return requested;
    return grown;
}
