// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the project's declarations through the included FixedVector1281c90.h).
// Code origin: adapted from the merged unmapped/support/FixedVector1281c90.h (0x1281c90), whose FixedVector1281c90::clear it instantiates; the element is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Texts12743c0, Text12743c0: GUESS(low)
// HeapText12743c0, heap, length, text: GUESS(low) STANDIN; the image has no type name for the element
// FixedVector1281c90, HookAllocator1281c90: declared and labelled in the included FixedVector1281c90.h
#pragma once

#include <cstddef>
#include <vector>

#include "FixedVector1281c90.h"

// A text with room for Room characters in place; longer text lives in the heap part. InlineText in ServiceRequest.h has
// the same layout, but keeps the heap part as three pointers of its own instead of a standard vector.
template <std::size_t Room>
class HeapText12743c0
{
public:
    std::vector<char, HookAllocator1281c90<char>> heap;        // 00
    std::size_t                                   length;      // 18
    char                                          text[Room];  // 20
};

// Element1264e70 in the merged Element1264e70.h is a partial view of the same element, without the length and the text.
using Text12743c0 = HeapText12743c0<0x28>;
static_assert(offsetof(Text12743c0, length) == 0x18, "Text12743c0::length offset");
static_assert(sizeof(Text12743c0) == 0x48, "Text12743c0 size");

// callee at 0x1264e70, declared only: destroys a range of texts
extern template void std::_Destroy_range<HookAllocator1281c90<Text12743c0>>(
    Text12743c0* a_first, Text12743c0* a_last, HookAllocator1281c90<Text12743c0>& a_allocator);

// Room for 4: the copy at 0x126cf30 has this list at 0x7D8 and its next list at 0x918.
using Texts12743c0 = FixedVector1281c90<Text12743c0, 4>;
static_assert(offsetof(Texts12743c0, storage) == 0x20, "Texts12743c0::storage offset");
static_assert(sizeof(Texts12743c0) == 0x140, "Texts12743c0 size");

// Instantiated in the matching .cpp.
extern template void Texts12743c0::clear();
