// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementcd45b0, unk00, unk02: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Two numbers that start at zero.
struct Elementcd45b0
{
    Elementcd45b0() :
        unk00(0),
        unk02(0)
    {
    }

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
};
static_assert(sizeof(Elementcd45b0) == 0x4, "the step between two elements");
