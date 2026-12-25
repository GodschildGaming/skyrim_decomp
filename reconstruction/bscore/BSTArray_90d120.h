// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element90d120, unk00, unk10, unk20, unk24, unk28: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSString_10d710.h"

#include <cstdint>

// Two texts and three numbers. The meaning of the first values 7 and -1 is not known.
struct Element90d120
{
    Element90d120() :
        unk20(7),
        unk24(-1),
        unk28(0)
    {
    }

    BSString unk00;       // 00
    BSString unk10;       // 10
    std::uint32_t unk20;  // 20
    std::int32_t unk24;   // 24
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(Element90d120) == 0x30, "the step between two elements");
