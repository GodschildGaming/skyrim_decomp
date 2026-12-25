// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ArcSort_123cc00::Partition, ArcSort_123cc00, Element_123cc00, ArcSortArray_123cc00, Order_123cc00: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// allocator, data, unk00, unk04, unk08, unk0C, unk10, a_array, a_order, a_low, a_high, left, right, pivot, temporary: GUESS(low); splits a range of an array around its first element with a caller-given order
#pragma once

#include <cstdint>

#include "bscore/Unlockce0f40.h"

// One element; its fields are only moved.
struct Element_123cc00
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
};

// Partial view of ArcSortArray_123cc00: the storage.
struct ArcSortArray_123cc00
{
    void* allocator;  // 00
    Element_123cc00* data;  // 08

    Element_123cc00* begin() const { return data; }
    Element_123cc00& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
};

// Returns a value above zero when the first element belongs behind the second.
using Order_123cc00 = int(const Element_123cc00&, const Element_123cc00&);

// The partition step of a quick sort.
struct ArcSort_123cc00
{
    static std::uint32_t Partition(ArcSortArray_123cc00& a_array, Order_123cc00& a_order, std::uint32_t a_low, std::uint32_t a_high);
};
