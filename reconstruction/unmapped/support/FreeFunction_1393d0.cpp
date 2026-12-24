// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1393d0 Function1393d0
// Adapted bodies: none.
#include "FreeFunction_1393d0.h"

// Grow capacity by half when representable, keeping the requested minimum.
std::size_t Function1393d0(const Storage1393d0& storage, std::size_t requested)
{
    const std::size_t capacity = storage.limit - storage.first;
    constexpr auto maximum = SIZE_MAX / sizeof(*storage.first);
    if (capacity > maximum - capacity / 2)
        return requested;

    const auto grown = capacity + capacity / 2;
    if (grown < requested)
        return requested;
    return grown;
}
