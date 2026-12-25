// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1568e90, Array1568e90::Find, data, unk08, size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// An array of pointers whose element class is not known.
class Array1568e90
{
public:
    // The second argument arrives in a register the function never reads.
    bool Find(const void* a_item, std::uint32_t, std::uint32_t& a_index) const;  // compared: 0x1568e90

    void** data;          // 00
    std::uint64_t unk08;  // 08
    std::uint32_t size;   // 10
};
static_assert(offsetof(Array1568e90, size) == 0x10, "size offset");
