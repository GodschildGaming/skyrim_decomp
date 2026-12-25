// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element59df30, unk00, unk10, unk14, unk18: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSString_10d710.h"

#include <cstdint>

// A text and three numbers.
struct Element59df30
{
    BSString unk00;       // 00
    std::uint8_t unk10;   // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Element59df30) == 0x20, "the step between two elements");
