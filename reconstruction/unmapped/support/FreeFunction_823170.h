// Source exposure: mixed (community function boundaries; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/FreeFunction_4c0f60.cpp
// SPDX-License-Identifier: CC0-1.0
// BSTArrayHeap, ArrayAlloc_ce0cd0, ArrayRealloc_ce0d50: from the merged BSTArrayResizeConstruct.h, labelled there
// Resize_823170, ConstructEntries_822d80, a_array, a_newSize, a_start, a_count: GUESS(low)
// Entry823170, unk00: STANDIN GUESS(low); only the size is known here
#pragma once

#include <cstdint>

#include "../wrappers/BSTArrayResizeConstruct.h"

// One entry of the array. Its fields are not modelled.
struct Entry823170
{
    std::uint32_t unk00[0x2A];  // 00
};
static_assert(sizeof(Entry823170) == 0xA8, "Entry823170 size");

// Gives new entries their starting values. Callee at 0x822d80.
void ConstructEntries_822d80(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count);

// Returns false, leaving the size alone, only when the storage could not grow.
bool Resize_823170(BSTArrayHeap* a_array, std::uint32_t a_newSize);  // compared: 0x823170
