// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayHolder_8eeb50, Element8eeb50, items, unk00, unk04, unk08, unk10, unk18, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Five numbers.
// The copy constructor is written out: the image copies the members one by one, not in blocks.
struct Element8eeb50
{
    Element8eeb50(const Element8eeb50& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08),
        unk10(a_other.unk10),
        unk18(a_other.unk18)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Element8eeb50) == 0x20, "the step between two elements");

// A class that holds a heap array. The function builds two objects at the same address, the class and the array in it; a plain array or a base class
// gives one object less. What follows the array is not known.
class ArrayHolder_8eeb50
{
public:
    ArrayHolder_8eeb50(const ArrayHolder_8eeb50& a_other);

    BSTArray<Element8eeb50, BSTArrayHeapAllocator> items;  // 00
};
