// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: emplace_back is adapted from the sibling BSTArray::Add body and checked against the pinned image listing; the element is original; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: EXE_RTTI
// BSTArray::emplace_back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(fo4-private@1b765c70, author-permission); the name, and the shape of BSTArray::Add
// Element78ba50, Element78ba50::unk00, Element78ba50::unk08, Element78ba50::unk0C, index: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "BSTArray_3aa130.h"

// An element that starts out empty.
struct Element78ba50
{
    // Clears every member.
    Element78ba50() :
        unk00(nullptr), unk08(0), unk0C(false)
    {
    }

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
    bool          unk0C;  // 0C
};
static_assert(sizeof(Element78ba50) == 0x10, "Element78ba50 size");

template <>
class BSTArray<Element78ba50, BSTArrayHeapAllocator> : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Appends an empty element when the array could grow.
    std::uint32_t emplace_back();  // compared: 0x78ba50
};
