// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element123ca80, Key123ca80, unk00, unk08, unk10, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// The first two members, a class of its own. The copy constructor is written out: the image copies the members one by one, not in blocks.
struct Key123ca80
{
    Key123ca80(const Key123ca80& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08)
    {
    }

    bool operator==(const Key123ca80& a_other) const
    {
        return unk00 == a_other.unk00 && unk08 == a_other.unk08;
    }

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(Key123ca80) == 0x10, "Key123ca80 size");

// A key and a number; both decide whether two elements are equal.
struct Element123ca80
{
    bool operator==(const Element123ca80& a_other) const
    {
        return unk00 == a_other.unk00 && unk10 == a_other.unk10;
    }

    Key123ca80 unk00;     // 00
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Element123ca80) == 0x18, "the step between two elements");
