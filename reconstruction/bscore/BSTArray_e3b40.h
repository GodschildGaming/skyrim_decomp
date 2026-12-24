// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array class is that of BSTArray_930d0.h, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArrayStoragee3b40, SmallArrayStoragee3b40::capacity, SmallArrayStoragee3b40::heap, SmallArrayStoragee3b40::local, SmallArraye3b40, SmallArraye3b40::~SmallArraye3b40, Elemente3b40, Elemente3b40::unk00, Elemente3b40::unk08, Elemente3b40::unk10: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "BSTArray.h"
#include "BSTArray_930d0.h"

#include <cstddef>
#include <cstdint>

// Up to 0x20 bytes of elements stored in place, or a heap block once they no longer fit.
class SmallArrayStoragee3b40
{
public:
    std::int32_t capacity;  // 00; negative while the elements are stored in place
    union
    {
        void*        heap;
        std::uint8_t local[0x20];
    };  // 08
};
static_assert(sizeof(SmallArrayStoragee3b40) == 0x28, "SmallArrayStoragee3b40 size");

// A small array whose elements need no destructor of their own. The merged BSTSmallArray keeps only 0x10 bytes in place.
class SmallArraye3b40 : public SmallArrayStoragee3b40, public BSTArrayBase
{
public:
    ~SmallArraye3b40();  // declared only
};
static_assert(sizeof(SmallArraye3b40) == 0x30, "SmallArraye3b40 size");

// guess: the element. The search at 0xcd35f0 compares the first two fields.
struct Elemente3b40
{
    std::uint64_t   unk00;  // 00
    std::uint32_t   unk08;  // 08
    SmallArraye3b40 unk10;  // 10
};
static_assert(offsetof(Elemente3b40, unk10) == 0x10, "Elemente3b40::unk10 offset");
static_assert(sizeof(Elemente3b40) == 0x40, "Elemente3b40 size");
