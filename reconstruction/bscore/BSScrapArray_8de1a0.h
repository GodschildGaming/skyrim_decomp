// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the class layout and body follow the twin 0x4f6b30 (reconstruction/bscore/BSTArray_4f6b30.cpp, same change); names, offsets and callees read from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, data, size: declared and labelled in the included bscore/BSTArray.h
// BSScrapArray_8de1a0: STANDIN GUESS(low); the merged BSScrapArray lacks end and an iterator
// BSTArrayIterator8de1a0, element, end, Element8de1a0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48: GUESS(low) STANDIN; the element type is not known, only its size
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"

// An element of the size the listing steps by; its fields are unknown.
struct Element8de1a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};
static_assert(sizeof(Element8de1a0) == 0x50, "Element8de1a0 size");

// A position in the array.
class BSTArrayIterator8de1a0
{
public:
    explicit BSTArrayIterator8de1a0(Element8de1a0* a_element) : element(a_element) {}

    Element8de1a0* element;  // 00
};

class BSScrapArray_8de1a0 : public BSScrapArray<Element8de1a0>
{
public:
    BSTArrayIterator8de1a0 end() const;  // compared: 0x8de1a0
};
