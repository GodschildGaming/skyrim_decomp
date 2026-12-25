// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element7b62b0, unk00, unk04, unk08, unk0C, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Four numbers; the first three start at zero.
// The copy members are written out: the image copies the members one by one, not in blocks.
struct Element7b62b0
{
    Element7b62b0() :
        unk00(0),
        unk04(0),
        unk08(0)
    {
    }

    Element7b62b0(const Element7b62b0& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08),
        unk0C(a_other.unk0C)
    {
    }

    Element7b62b0& operator=(const Element7b62b0& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        unk0C = a_other.unk0C;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Element7b62b0) == 0x10, "the step between two elements");
