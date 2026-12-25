// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointerArray_391170::Erase, PointerArray_391170, PointerIterator_391170, ArrayTail_391170, ArrayTail_391170::MoveItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// position, items, capacity, tail, size, IndexOf, RemoveAt, a_place, a_index, a_items, a_target, a_source, a_count, a_bytes, a_position, a_other: GUESS(low); an array of pointers from which single items are removed
#pragma once

#include <cstdint>


// A place in the array.
struct PointerIterator_391170
{
    PointerIterator_391170(void** a_position) : position(a_position) {}
    PointerIterator_391170(const PointerIterator_391170& a_other) : position(a_other.position) {}
    ~PointerIterator_391170() {}

    void** position;  // 00
};

// The size at the end of an array.
struct ArrayTail_391170
{
    void MoveItems(void* a_items, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_bytes);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

// The array.
struct PointerArray_391170
{
    // Removes the item at a place and returns the place that follows it.
    PointerIterator_391170 Erase(PointerIterator_391170 a_place);

    // Turns a place into an index.
    std::uint32_t IndexOf(PointerIterator_391170 a_place) const { return static_cast<std::uint32_t>(a_place.position - items); }

    // Drops the last item left by clearing the array, any other by moving the rest.
    void RemoveAt(std::uint32_t a_index)
    {
        if (tail.size == 1) {
            if (items) {
                tail.size = 0;
            }
        } else {
            tail.MoveItems(items, a_index, a_index + 1, tail.size - a_index - 1, sizeof(void*));
            --tail.size;
        }
    }

    void**           items;     // 00
    std::uint64_t    capacity;  // 08
    ArrayTail_391170 tail;      // 10
};
