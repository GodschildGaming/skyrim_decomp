// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ArrayTail_ce0ab0::InsertSlot, ArrayTail_ce0ab0, ArrayMemory_ce0ab0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// size, Allocate, Reallocate, a_memory, a_data, a_capacity, a_index, a_elementSize, inserted, index, data, bytes: GUESS(low); opens a slot for one element in an array, growing it when full
#pragma once

#include <cstdint>
#include <cstring>

// The storage functions of the array.
struct ArrayMemory_ce0ab0
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) const;  // 00
    virtual bool Reallocate(std::uint32_t a_count, std::uint32_t a_front, std::uint32_t a_gap, std::uint32_t a_tail, std::uint32_t a_elementSize) const;  // 01
};

// The element count of an array.
struct ArrayTail_ce0ab0
{
    bool InsertSlot(const ArrayMemory_ce0ab0& a_memory, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};
