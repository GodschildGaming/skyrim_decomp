// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1302d0 Function1302d0
// CI hash: 0x1302d0 ?Function1302d0@@YA_KPEBUStorage1302d0@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_1302d0.h"

// Grow capacity by half when the result fits and covers the request.
std::size_t Function1302d0(const Storage1302d0* storage, std::size_t required)
{
    const std::size_t capacity = storage->limit - storage->first;
    if (capacity <= SIZE_MAX / sizeof(*storage->first) - capacity / 2) {
        const auto grown = capacity + capacity / 2;
        if (grown >= required)
            return grown;
    }
    return required;
}
