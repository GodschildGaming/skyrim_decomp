// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementbda1b0, Pairbda1b0, unk00, unk08, a_other: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Two words, copied as they are. NOTE: either may be a pointer.
struct Pairbda1b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Pairbda1b0) == 0x10, "Pairbda1b0 size");

// A number and two words.
// The copy constructor is written out: the image copies the number and the pair separately.
struct Elementbda1b0
{
    Elementbda1b0(const Elementbda1b0& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08)
    {
    }

    std::uint32_t unk00;  // 00
    Pairbda1b0 unk08;     // 08
};
static_assert(sizeof(Elementbda1b0) == 0x18, "the step between two elements");
