// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130140 Function130140
// CI hash: 0x130140 ?Function130140@@YA_KPEBUStorage_130140@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_130140.h"

// Grow capacity by half when possible, falling back to the minimum on overflow.
std::size_t Function130140(const Storage_130140* storage, std::size_t minimum)
{
    const std::size_t capacity = storage->limit - storage->first;
    const std::size_t extra = capacity / 2;
    if (capacity > SIZE_MAX / sizeof(*storage->first) - extra)
        return minimum;

    const std::size_t grown = capacity + extra;
    if (grown < minimum)
        return minimum;
    return grown;
}
