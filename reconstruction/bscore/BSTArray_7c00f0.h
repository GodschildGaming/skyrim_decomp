// Source exposure: mixed (community headers; the pinned image listing and its run-time type information; a matched unit's array declarations; the Fallout 4 sibling, through that unit).
// Code origin: push_back is adapted from the sibling BSTArray::Add body and checked against the pinned image listing; the element is original; the array declarations come from reconstruction/bscore/BSTArray_3aa130.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: EXE_RTTI
// BSTArray::push_back: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(fo4-private@1b765c70, author-permission); the name, and the shape of BSTArray::Add
// Element7c00f0, Element7c00f0::unk00, Element7c00f0::unk04, Element7c00f0::unk08, Element7c00f0::unk0C, a_other, a_item, index: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "BSTArray_3aa130.h"

// An element of four words copied one by one.
struct Element7c00f0
{
    // Copies each word of another element.
    Element7c00f0(const Element7c00f0& a_other) :
        unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08), unk0C(a_other.unk0C)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Element7c00f0) == 0x10, "Element7c00f0 size");

template <>
class BSTArray<Element7c00f0, BSTArrayHeapAllocator> : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Appends a copy of the item.
    std::uint32_t push_back(const Element7c00f0& a_item);  // compared: 0x7c00f0
};
