// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138c80 Function138c80
// CI hash: 0x138c80 ?Function138c80@@YA_KPEBUStorage138c80@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_138c80.h"

// Grow capacity by half when possible and honor the requested minimum.
std::uint64_t Function138c80(const Storage138c80* storage, std::uint64_t requested)
{
    const std::uint64_t capacity = storage->limit - storage->first;
    const auto half = capacity / 2;
    if (capacity > UINT64_MAX / sizeof(*storage->first) - half)
        return requested;

    const auto grown = capacity + half;
    if (grown < requested)
        return requested;
    return grown;
}
