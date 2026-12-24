// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x135290 Function135290
// Adapted bodies: none.
#include "FreeFunction_135290.h"

// Grow capacity by half when possible, respecting the requested minimum.
std::size_t Function135290(const Storage135290* storage, std::size_t required)
{
    const std::size_t capacity = storage->limit - storage->first;
    const auto extra = capacity / 2;
    if (capacity > SIZE_MAX / sizeof(std::uint64_t) - extra)
        return required;

    const auto grown = capacity + extra;
    if (grown < required)
        return required;
    return grown;
}
