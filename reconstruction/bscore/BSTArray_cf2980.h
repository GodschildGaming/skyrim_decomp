// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementcf2980, unk00, unk08, unk0C, unk0D, unk0E, unk10: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSFixedString.h"

#include <cstdint>

// A pooled string and five numbers.
struct Elementcf2980
{
    BSFixedString unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;   // 0C
    std::uint8_t unk0D;   // 0D
    std::uint8_t unk0E;   // 0E
    std::uint32_t unk10;  // 10
};
static_assert(sizeof(Elementcf2980) == 0x18, "the step between two elements");
