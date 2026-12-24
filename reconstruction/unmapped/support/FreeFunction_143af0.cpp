// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x143af0 Function143af0
// CI hash: 0x143af0 ?Function143af0@@YA_KPEBUBuffer143af0@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_143af0.h"

// Grow capacity by half when representable and satisfy the requested minimum.
std::size_t Function143af0(const Buffer143af0* buffer, std::size_t required)
{
    const std::size_t capacity = buffer->limit - buffer->first;
    const std::size_t maximum = static_cast<std::size_t>(-1) / sizeof(Element143af0);
    if (capacity > maximum - capacity / 2)
        return required;

    const auto grown = capacity + capacity / 2;
    if (grown < required)
        return required;
    return grown;
}
