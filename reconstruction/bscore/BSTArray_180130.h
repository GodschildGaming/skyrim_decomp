// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element180130, unk00: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cfloat>
#include <cstdint>

// One number that starts at the lowest value.
struct Element180130
{
    Element180130() :
        unk00(-FLT_MAX)
    {
    }

    float unk00;  // 00
};
static_assert(sizeof(Element180130) == 0x4, "the step between two elements");
