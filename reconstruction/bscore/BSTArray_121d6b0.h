// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element121d6b0, Triple121d6b0, unk00, unk04, unk08, unk0C, unk18, unk1C, unk20: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Three numbers that start at zero.
struct Triple121d6b0
{
    Triple121d6b0() :
        unk00(0),
        unk04(0),
        unk08(0)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(Triple121d6b0) == 0xC, "Triple121d6b0 size");

// Two triples that start at zero, and three numbers without a first value.
struct Element121d6b0
{
    Triple121d6b0 unk00;  // 00
    Triple121d6b0 unk0C;  // 0C
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(Element121d6b0) == 0x24, "the step between two elements");
