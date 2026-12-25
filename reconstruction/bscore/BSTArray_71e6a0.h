// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element71e6a0, unk00, unk08: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "ArrayReference.h"

#include <cstdint>

// A number and a counted pointer.
struct Element71e6a0
{
    std::uint32_t unk00;                  // 00
    ArrayNiReference<NiRefObject> unk08;  // 08
};
static_assert(sizeof(Element71e6a0) == 0x10, "the step between two elements");
