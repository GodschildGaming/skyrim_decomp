// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PairArray_14cceb0::Erase, PairArray_14cceb0, PairIterator_14cceb0, PairArray_14cceb0::RemoveRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Pair_14cceb0, key, value, position, items, capacity, size, IndexOf, a_place, a_index, a_count, a_position, a_other: GUESS(low); an array of pairs from which single items are removed
#pragma once

#include <cstdint>


// A key and its value.
struct Pair_14cceb0
{
    void* key;    // 00
    void* value;  // 08
};

// A place in the array.
struct PairIterator_14cceb0
{
    PairIterator_14cceb0(Pair_14cceb0* a_position) : position(a_position) {}
    PairIterator_14cceb0(const PairIterator_14cceb0& a_other) : position(a_other.position) {}
    ~PairIterator_14cceb0() {}

    Pair_14cceb0* position;  // 00
};

// The array.
struct PairArray_14cceb0
{
    // Removes the item at a place and returns the place that follows it.
    PairIterator_14cceb0 Erase(PairIterator_14cceb0 a_place);

    // Turns a place into an index.
    std::uint32_t IndexOf(PairIterator_14cceb0 a_place) const { return static_cast<std::uint32_t>(a_place.position - items); }

    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x14ccb40

    Pair_14cceb0* items;     // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};
