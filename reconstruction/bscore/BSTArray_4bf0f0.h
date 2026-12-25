// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element4bf0f0, unk00, unk08: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "ArrayReference.h"

#include <cstdint>

// A counted pointer and a number that starts with all bits set.
struct Element4bf0f0
{
    Element4bf0f0() :
        unk08(0xFFFF)
    {
    }

    ArrayReference<ArrayObject> unk00;  // 00
    std::uint16_t unk08;                // 08
};
static_assert(sizeof(Element4bf0f0) == 0x10, "the step between two elements");
