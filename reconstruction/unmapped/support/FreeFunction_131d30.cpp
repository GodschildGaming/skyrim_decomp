// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x131d30 Function131d30
// CI hash: 0x131d30 ?Function131d30@@YA_KPEBUBuffer131d30@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_131d30.h"

// Grow capacity by half when representable and satisfy the requested minimum.
std::size_t Function131d30(const Buffer131d30* buffer, std::size_t required)
{
    const std::size_t capacity = buffer->limit - buffer->first;
    const std::size_t maximum = static_cast<std::size_t>(-1) / sizeof(Element131d30);
    if (capacity > maximum - capacity / 2)
        return required;

    const auto grown = capacity + capacity / 2;
    if (grown < required)
        return required;
    return grown;
}
