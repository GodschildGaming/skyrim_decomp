// Source exposure: mixed (community headers; the pinned image listing; through NiPointer.h, the Fallout 3 and FNV sibling bodies).
// Code origin: original reconstruction from the pinned image listing; the element destructor is that of the included NiPointer, adapted there from the siblings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj71bf50, Obj71bf50::~Obj71bf50, Element71bf50, Element71bf50::unk00, Element71bf50::unk08: GUESS(low) STANDIN; an array whose elements hold a counted pointer
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../gamebryo/nimain/NiPointer.h"

// An element that holds one counted pointer.
struct Element71bf50
{
    std::uint64_t unk00;             // 00
    NiPointer<NiRefObject> unk08;    // 08
};
static_assert(sizeof(Element71bf50) == 0x10, "Element71bf50 size");

// An array that destroys its elements before giving the block back.
class Obj71bf50 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~Obj71bf50();  // compared: 0x71bf50
};
