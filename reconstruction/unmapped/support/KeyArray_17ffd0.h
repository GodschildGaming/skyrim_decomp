// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeyArray_17ffd0::SetSize, KeyArray_17ffd0, ArrayKey_17ffd0, ArrayMemory_17ffd0, ArrayMemory_17ffd0::Allocate, ArrayMemory_17ffd0::Reallocate, SetSize, Construct: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Use, key, unk04, keys, capacity, unk0C, size, a_first, a_count, a_itemBytes, a_capacity, a_used, a_front, a_shift, a_size: GUESS(low); an array of keys; the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstddef>
#include <cstdint>


// A key; a new one is zero.
struct ArrayKey_17ffd0
{
    ArrayKey_17ffd0() : key(0) {}

    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04, not set for a new key
};

// The memory of the array with its capacity.
struct ArrayMemory_17ffd0
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemBytes);                                                                          // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_capacity, std::uint32_t a_used, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_itemBytes);  // callee at 0xce0d50

    ArrayKey_17ffd0* keys;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
};

// The array.
template <int Use>
struct KeyArray_17ffd0 : ArrayMemory_17ffd0
{
    // Changes the size; false when there is no memory.
    bool SetSize(std::uint32_t a_size);

    std::uint32_t size;  // 10
};
