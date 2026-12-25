// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkPointerMapStorage, GetWithDefault, Insert, elements, numElements, hashMod: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// A hash map of 64-bit keys and values.
class hkPointerMapStorage
{
public:
    std::uint64_t GetWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;                    // callee at 0xaa6960
    void          Insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C
};
