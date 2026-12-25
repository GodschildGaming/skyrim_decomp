// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations and names from the 2013 linker map).
// Code origin: adapted from the merged twin unmapped/support/Ownerad97d0_ad97d0.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb138e0, Functionb138e0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, items, a_item: GUESS(low) STANDIN; the owner class is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"

// An object that keeps a list of referenced objects.
class Ownerb138e0
{
public:
    void Functionb138e0(hkReferencedObject* a_item);  // compared: 0xb138e0

    std::uint64_t                unk00;  // 00
    std::uint64_t                unk08;  // 08
    std::uint64_t                unk10;  // 10
    std::uint64_t                unk18;  // 18
    std::uint64_t                unk20;  // 20
    std::uint64_t                unk28;  // 28
    std::uint64_t                unk30;  // 30
    std::uint64_t                unk38;  // 38
    std::uint64_t                unk40;  // 40
    std::uint64_t                unk48;  // 48
    hkArray<hkReferencedObject*> items;  // 50
};
static_assert(offsetof(Ownerb138e0, items) == 0x50, "Ownerb138e0 list offset");
