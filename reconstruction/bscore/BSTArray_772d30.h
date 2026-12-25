// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element772d30, unk00, unk08, unk0C: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cfloat>
#include <cstdint>

// Three numbers; the last starts at the lowest value. NOTE: the first may be a pointer.
struct Element772d30
{
    Element772d30() :
        unk00(0),
        unk08(0),
        unk0C(-FLT_MAX)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    float unk0C;          // 0C
};
static_assert(sizeof(Element772d30) == 0x10, "the step between two elements");
