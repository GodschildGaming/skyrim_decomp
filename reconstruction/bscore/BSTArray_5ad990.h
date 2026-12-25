// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element5ad990, unk00, unk04, unk08, unk18: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSString_10d710.h"

#include <cstdint>

// Two numbers and two texts.
struct Element5ad990
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString unk08;       // 08
    BSString unk18;       // 18
};
static_assert(sizeof(Element5ad990) == 0x28, "the step between two elements");
