// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element39ed60, unk00, unk02, unk04: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Three numbers that start at -1.
struct Element39ed60
{
    Element39ed60() :
        unk00(-1),
        unk02(-1),
        unk04(-1)
    {
    }

    std::int16_t unk00;  // 00
    std::int16_t unk02;  // 02
    std::int16_t unk04;  // 04
};
static_assert(sizeof(Element39ed60) == 0x6, "the step between two elements");
