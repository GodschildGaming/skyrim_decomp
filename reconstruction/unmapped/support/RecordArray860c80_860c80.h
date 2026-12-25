// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RecordArray860c80, RecordArray860c80::Append, RecordArray860c80::storage, RecordArray860c80::size, Record860c80, Record860c80::unk00, Record860c80::unk0C, Record860c80::unk18, Record860c80::unk1C, Record860c80::unk20, a_record: GUESS(low); the caller at 0x85cce0 fills two points, two floats and a number
// The storage, the count, the functor and Point3 come from the merged unit gamebryo/nimain/MarkerArray_ff1590.h.
#pragma once

#include <cstdint>

#include "gamebryo/nimain/MarkerArray_ff1590.h"

struct Record860c80
{
    Point3        unk00;  // 00
    Point3        unk0C;  // 0C
    float         unk18;  // 18
    float         unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(Record860c80) == 0x24, "Record860c80 size");

class RecordArray860c80
{
public:
    std::uint32_t Append(const Record860c80& a_record);  // compared: 0x860c80

    BSTArrayHeapAllocator storage;  // 00
    ArrayCount            size;     // 10
};
static_assert(sizeof(RecordArray860c80) == 0x18, "RecordArray860c80 size");
