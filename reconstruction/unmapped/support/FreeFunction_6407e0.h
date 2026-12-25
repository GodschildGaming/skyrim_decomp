// Source exposure: mixed (the pinned image listing; through the array header, sibling game-code names and body, community declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array is the one of the merged header.
// SPDX-License-Identifier: CC0-1.0
// AddEntry6407e0, Entry6407e0, object, number, a_entries, a_object, a_number, index: GUESS(low); only the two stored values and the element size are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

struct Entry6407e0
{
    Entry6407e0(void* a_object, std::uint32_t a_number) : object(a_object), number(a_number) {}

    void*         object;  // 00
    std::uint32_t number;  // 08
};
static_assert(sizeof(Entry6407e0) == 0x10, "the element size the function hands over");

std::uint32_t AddEntry6407e0(BSTArray<Entry6407e0, BSTArrayHeapAllocator>& a_entries, void* a_object, std::uint32_t a_number);  // compared: 0x6407e0
