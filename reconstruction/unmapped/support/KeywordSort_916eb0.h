// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// KeywordSort_916eb0::Partition, KeywordSort_916eb0, Element_916eb0, KeywordSortArray_916eb0, Order_916eb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, unk00, unk04, unk08, unk0C, a_array, a_order, a_low, a_high, left, right, pivot, temporary: GUESS(low); splits a range of an array around its first element with a caller-given order
#pragma once

#include <cstdint>

#include "bscore/Unlockce0f40.h"

// One element; its fields are only moved.
struct Element_916eb0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// Partial view of KeywordSortArray_916eb0: the storage.
struct KeywordSortArray_916eb0
{
    Element_916eb0* data;  // 00

    Element_916eb0* begin() const { return data; }
    Element_916eb0& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
};

// Returns a value above zero when the first element belongs behind the second.
using Order_916eb0 = int(const Element_916eb0&, const Element_916eb0&);

// The partition step of a quick sort.
struct KeywordSort_916eb0
{
    static std::uint32_t Partition(KeywordSortArray_916eb0& a_array, Order_916eb0& a_order, std::uint32_t a_low, std::uint32_t a_high);
};
