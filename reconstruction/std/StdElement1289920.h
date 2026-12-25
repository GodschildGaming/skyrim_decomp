// Source exposure: mixed (the pinned image listing; names from bscore/PairArray_58eb10.h, which the unit includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing, an explicit instantiation of the compiler standard header template; the unit follows StdElement12a1ba0 of the open PR #4040 at 501993421d (std; same contributor, CC0-1.0).
// StdElement1289920, unk00, unk18, part: GUESS(low) STANDIN; the element type is unknown, only its size and the member that its destructor destroys are known
// Part10d6a0: from bscore/PairArray_58eb10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../bscore/PairArray_58eb10.h"

// An element of the container; destroying it destroys the part.
struct StdElement1289920
{
    std::uint64_t unk00;        // 00
    Part10d6a0    part;         // 08
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(offsetof(StdElement1289920, part) == 0x08, "StdElement1289920::part offset");
static_assert(sizeof(StdElement1289920) == 0x30, "StdElement1289920 size");
