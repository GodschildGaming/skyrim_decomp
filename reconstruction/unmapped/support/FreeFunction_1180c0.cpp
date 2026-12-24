// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1180c0 Function1180c0
// CI hash: 0x1180c0 ?Function1180c0@@YA_KPEBUStorage1180c0@@_K@Z
// Adapted bodies: none.
#include "FreeFunction_1180c0.h"

// Grow capacity by half when possible, otherwise use the requested size.
std::size_t Function1180c0(const Storage1180c0* storage, std::size_t required)
{
    constexpr std::size_t maximum = SIZE_MAX / sizeof(std::uint64_t);
    const std::size_t capacity = storage->limit - storage->begin;
    if (capacity > maximum - capacity / 2)
        return required;

    const auto grown = capacity + capacity / 2;
    if (grown < required)
        return required;
    return grown;
}
