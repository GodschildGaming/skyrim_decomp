// Source exposure: mixed (the pinned image listing; community headers and sibling sources through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner3fc2d0, Record3fc2d0: GUESS(low) STANDIN
// Clear, records, capacity, count, object, held, unk00, unk08, unk1C, unk24: GUESS(low)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// PtrWrap_441f30: from leaves/PtrWrapDeletingDtor.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "leaves/PtrWrapDeletingDtor.h"

struct Record3fc2d0
{
    NiPointer<NiRefObject> object;  // 00
    std::uint64_t          unk08;   // 08
    PtrWrap_441f30         held;    // 10
};
static_assert(sizeof(Record3fc2d0) == 0x18, "Record3fc2d0 size");

class Owner3fc2d0
{
public:
    void Clear();  // compared: 0x3fc2d0

    std::uint8_t  unk00[0x10];  // 00
    Record3fc2d0* records;      // 10
    std::uint32_t capacity;     // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t count;        // 20
    std::uint32_t unk24;        // 24
};
static_assert(offsetof(Owner3fc2d0, records) == 0x10, "Owner3fc2d0::records offset");
static_assert(offsetof(Owner3fc2d0, count) == 0x20, "Owner3fc2d0::count offset");
