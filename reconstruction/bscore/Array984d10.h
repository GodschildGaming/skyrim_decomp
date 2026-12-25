// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the statements follow the twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp); element, offsets and callees are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// Array984d10, Element984d10: GUESS(low) STANDIN; the element type is not known, only its size and the destructor of its part
// Array984d10::RemoveRange, RemoveElements_ce0980: GUESS(low)
// data, capacity, unk0C, size, unk00, part08, unk18, a_index, a_count, a_size, a_data, a_first, a_last, a_after, a_stride: GUESS(low)
#pragma once

#include "PairArray_58eb10.h"
#include <cstddef>
#include <cstdint>

// Moves the elements behind a removed range down over it.
void RemoveElements_ce0980(void* a_size, void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_after, std::uint32_t a_stride);  // callee at 0xce0980

struct Element984d10
{
    std::uint64_t unk00;   // 00
    Part10d6a0    part08;  // 08
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(Element984d10) == 0x20, "the step between two elements");

// A heap array.
class Array984d10
{
public:
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x984d10

    Element984d10* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(offsetof(Array984d10, size) == 0x10, "size offset");
