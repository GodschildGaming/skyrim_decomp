// Source exposure: mixed (the pinned image listing; through BSTArray_1c6510.h, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from PairArray_58eb10.h, the inner array from BSTArray_1c6510.h.
// SPDX-License-Identifier: CC0-1.0
// Paira74470: GUESS(low) STANDIN; only the size and the destructors of the parts are known
// first, second, unk38, third, fourth, unk68, unk70, unk78: GUESS(low)
#pragma once

#include "../unmapped/support/BSTArray_1c6510.h"
#include "PairArray_58eb10.h"

// The element is made of four parts with destructors; the last one is an array itself.
struct Paira74470
{
    Part125ad10     first;   // 00
    Partce7b10      second;  // 28
    std::uint64_t   unk38;   // 38
    Part10d6a0      third;   // 40
    BSTArray_1c6510 fourth;  // 50
    std::uint64_t   unk68;   // 68
    std::uint64_t   unk70;   // 70
    std::uint64_t   unk78;   // 78
};
static_assert(sizeof(Paira74470) == 0x80, "the step between two elements");
