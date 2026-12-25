// Source exposure: mixed (matched repo units, one adapted from a sibling, fo4-private through the included header; community headers; the pinned image listing and its run-time type information).
// Code origin: explicit instantiation of the scratch-array BSTArray::Add template of reconstruction/bscore/BSTArray_4e9760.h (adapted there from the sibling); the element stand-in is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArrayAllocator: EXE_RTTI; from BSTArray_4e9760.h
// Add: SIBLING(fo4-private@1b765c70, author-permission)
// Element124a9f0, unk00, unk04, a_other: STANDIN GUESS(low); only the size and the copied fields are known
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstdint>

#include "BSTArray_4e9760.h"

// An element of two fields that are copied one at a time.
struct Element124a9f0
{
    // Copies the two fields in order.
    Element124a9f0(const Element124a9f0& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04)
    {
    }

    float         unk00;  // 00  guess: a float; only the width is certain
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Element124a9f0) == 0x08, "Element124a9f0 size");
