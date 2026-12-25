// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IdArray_1245020::Remove, IdArray_1245020, IdArrayTail_1245020, IdArrayTail_1245020::Move: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kInline, kNotFound, capacity, inlineItems, heapItems, tail, size, a_items, a_target, a_source, a_count, a_bytes, a_id: GUESS(low); an array of numbers with room for two in place
#pragma once

#include <cstdint>


// The size at the end of an array.
struct IdArrayTail_1245020
{
    void Move(void* a_items, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_bytes);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// The array; the top bit of the capacity tells that the numbers are stored in place.
struct IdArray_1245020
{
    static constexpr std::uint32_t kInline = 0x80000000;
    static constexpr std::uint32_t kNotFound = 0xffffffff;

    // Removes the first number that equals the given one and fills its place with the last.
    void Remove(std::uint32_t a_id);

    std::uint32_t capacity;  // 00
    union
    {
        std::uint32_t  inlineItems[2];  // 08
        std::uint32_t* heapItems;       // 08
    };
    IdArrayTail_1245020 tail;  // 10
};
