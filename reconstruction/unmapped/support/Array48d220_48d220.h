// Source exposure: mixed (the pinned image listing; community declarations through leaves/BSTArrayPush_02.h).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_4df610.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Array48d220, ArrayCount48d220, Element48d220: GUESS(low) STANDIN
// Insert, InsertAt_ce0ab0, data, capacity, count, size, unk00, unk04, unk08, unk0C: GUESS(low)
// BSTArrayPush_02_ns, HeapArrayFunctor, CopyRange: from leaves/BSTArrayPush_02.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/BSTArrayPush_02.h"

struct Element48d220
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element48d220) == 0x10, "Element48d220 size");

class ArrayCount48d220
{
public:
    // Opens a gap at a_index; returns false when there is no room for it.
    bool InsertAt_ce0ab0(const BSTArrayPush_02_ns::HeapArrayFunctor& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize);  // callee at 0xce0ab0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

class Array48d220
{
public:
    bool Insert(std::uint32_t a_index, const Element48d220& a_value);  // compared: 0x48d220

    Element48d220*   data;      // 00
    std::uint32_t    capacity;  // 08
    std::uint32_t    unk0C;     // 0C
    ArrayCount48d220 count;     // 10
};
static_assert(offsetof(Array48d220, count) == 0x10, "Array48d220::count offset");
