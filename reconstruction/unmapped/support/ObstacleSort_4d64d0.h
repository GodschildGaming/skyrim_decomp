// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ObstacleSort_4d64d0::Partition, ObstacleSort_4d64d0, Element_4d64d0, ObstacleSortArray_4d64d0, Order_4d64d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// data, unk00, unk04, unk08, unk0C, unk10, unk14, a_array, a_order, a_low, a_high, left, right, pivot, temporary: GUESS(low); splits a range of an array around its first element with a caller-given order
#pragma once

#include <cstdint>

#include "bscore/Unlockce0f40.h"

// One element; its fields are only moved.
struct Element_4d64d0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// Partial view of ObstacleSortArray_4d64d0: the storage.
struct ObstacleSortArray_4d64d0
{
    Element_4d64d0* data;  // 00

    Element_4d64d0* begin() const { return data; }
    Element_4d64d0& operator[](std::uint32_t a_index) const { return begin()[a_index]; }
};

// Returns a value above zero when the first element belongs behind the second.
using Order_4d64d0 = int(const Element_4d64d0&, const Element_4d64d0&);

// The partition step of a quick sort.
struct ObstacleSort_4d64d0
{
    static std::uint32_t Partition(ObstacleSortArray_4d64d0& a_array, Order_4d64d0& a_order, std::uint32_t a_low, std::uint32_t a_high);
};
