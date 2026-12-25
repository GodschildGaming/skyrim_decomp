// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementebe5a0, unk00: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// One pointer that starts at null; the object is not known. NOTE: a plain 8-byte number that starts at 0 gives the same code.
struct Elementebe5a0
{
    Elementebe5a0() :
        unk00(nullptr)
    {
    }

    void* unk00;  // 00
};
static_assert(sizeof(Elementebe5a0) == 0x8, "the step between two elements");
