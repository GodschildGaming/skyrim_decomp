// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MappingSort_cf1e80::Partition, MappingSort_cf1e80, Element_cf1e80, MappingSortArray_cf1e80, Order_cf1e80: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, unk00, unk04, unk08, unk0C, unk10, unk14, a_array, a_order, a_low, a_high, left, right, pivot, temporary: GUESS(low); splits a range of an array around its first element with an order held in a variable
#pragma once

#include <cstdint>

#include "bscore/Unlockce0f40.h"

// One element; its fields are only moved.
struct Element_cf1e80
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// Partial view of MappingSortArray_cf1e80: the storage.
struct MappingSortArray_cf1e80
{
    Element_cf1e80* data;  // 00

    Element_cf1e80* begin() const { return data; }
    Element_cf1e80& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
};

// Returns a value above zero when the first element belongs behind the second.
using Order_cf1e80 = int (*)(const Element_cf1e80&, const Element_cf1e80&);

// The partition step of a quick sort.
struct MappingSort_cf1e80
{
    static std::uint32_t Partition(MappingSortArray_cf1e80& a_array, Order_cf1e80& a_order, std::uint32_t a_low, std::uint32_t a_high);
};
