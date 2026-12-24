// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x136630 Function136630
// Adapted bodies: none.
#include "FreeFunction_136630.h"

// Grow capacity by half when possible, respecting the requested minimum.
std::size_t Function136630(const Buffer136630* buffer, std::size_t minimum)
{
    const std::size_t capacity = buffer->limit - buffer->begin;
    const auto half = capacity / 2;
    if (capacity > static_cast<std::size_t>(-1) / sizeof(unsigned) - half)
        return minimum;

    const auto grown = capacity + half;
    if (grown < minimum)
        return minimum;
    return grown;
}
