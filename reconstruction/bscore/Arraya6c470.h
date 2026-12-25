// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the statements follow the twin 0x59eb40 (reconstruction/unmapped/support/Function_59eb40.cpp); element, offsets and callees are read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// Arraya6c470, Elementa6c470: GUESS(low) STANDIN; the element type is not known, only its size and the destructor of its part
// Arraya6c470::RemoveRange, RemoveElements_ce0980: GUESS(low)
// data, capacity, unk0C, size, part00, a_index, a_count, a_size, a_data, a_first, a_last, a_after, a_stride: GUESS(low)
#pragma once

#include "PairArray_58eb10.h"
#include <cstddef>
#include <cstdint>

// Moves the elements behind a removed range down over it.
void RemoveElements_ce0980(void* a_size, void* a_data, std::uint32_t a_first, std::uint32_t a_last, std::uint32_t a_after, std::uint32_t a_stride);  // callee at 0xce0980

struct Elementa6c470
{
    Part125ad10 part00;  // 00
};
static_assert(sizeof(Elementa6c470) == 0x28, "the step between two elements");

// A heap array.
class Arraya6c470
{
public:
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0xa6c470

    Elementa6c470* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(offsetof(Arraya6c470, size) == 0x10, "size offset");
