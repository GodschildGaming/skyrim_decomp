// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10efd0 Function10efd0
// Adapted bodies: none.
#include "FreeFunction_10efd0.h"

// Grow capacity by half when representable and honor the requested minimum.
std::size_t Function10efd0(const Range_10efd0* range, std::size_t requested)
{
    constexpr auto maximum = static_cast<std::size_t>(-1) / sizeof(Entry_10efd0);
    const std::size_t capacity = range->limit - range->first;
    if (capacity > maximum - capacity / 2)
        return requested;

    const auto grown = capacity + capacity / 2;
    if (grown < requested)
        return requested;
    return grown;
}
