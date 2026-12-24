// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11ad10 Function11ad10
// Adapted bodies: none.
#include "FreeFunction_11ad10.h"

// Grow capacity by half when it fits and meets the requested minimum.
std::uint64_t Function11ad10(const Buffer_11ad10* buffer, std::uint64_t required)
{
    constexpr std::uint64_t maximum = UINT64_MAX / sizeof(std::uint64_t);
    const std::uint64_t capacity = buffer->limit - buffer->first;
    if (capacity > maximum - capacity / 2)
        return required;

    const auto grown = capacity + capacity / 2;
    if (grown < required)
        return required;
    return grown;
}
