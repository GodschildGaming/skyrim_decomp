// Source exposure: mixed (the pinned image listing; community declarations through leaves/BSTArrayPush_02.h).
// Code origin: adapted from the merged unit leaves/BSTArrayPush_02: the same function for another element type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Record3deed0: GUESS(low) STANDIN; the element of the array, 0x20 bytes
// unk00, unk04, unk08, unk10, unk18: GUESS(low)
// BSTArrayPush_02_ns, HeapArray, HeapArrayFunctor: from leaves/BSTArrayPush_02.h, labelled there
#pragma once

#include <cstdint>

#include "leaves/BSTArrayPush_02.h"

struct Record3deed0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Record3deed0) == 0x20, "Record3deed0 size");

template <>
unsigned BSTArrayPush_02_ns::HeapArray<Record3deed0>::Push(const Record3deed0& value);  // compared: 0x3deed0
