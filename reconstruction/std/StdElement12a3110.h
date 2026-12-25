// Source exposure: mixed (the pinned image listing; names from bscore/PairArray_58eb10.h, which the unit includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, an explicit instantiation of the compiler standard header template; the element follows StdElement12a1ba0.h of the open PR #4040 at 501993421d (std; same contributor, CC0-1.0).
// StdElement12a3110, unk00, unk18, first, second, third: GUESS(low) STANDIN; the element type is unknown, only its size and the three members that its destructor destroys are known
// Part10d6a0: from bscore/PairArray_58eb10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../bscore/PairArray_58eb10.h"

// An element of the container; destroying it destroys the three parts, last one first.
struct StdElement12a3110
{
    std::uint64_t unk00;        // 00
    Part10d6a0    first;        // 08
    std::uint8_t  unk18[0x28];  // 18
    Part10d6a0    second;       // 40
    Part10d6a0    third;        // 50
};
static_assert(offsetof(StdElement12a3110, first) == 0x08, "StdElement12a3110::first offset");
static_assert(offsetof(StdElement12a3110, second) == 0x40, "StdElement12a3110::second offset");
static_assert(offsetof(StdElement12a3110, third) == 0x50, "StdElement12a3110::third offset");
static_assert(sizeof(StdElement12a3110) == 0x60, "StdElement12a3110 size");
