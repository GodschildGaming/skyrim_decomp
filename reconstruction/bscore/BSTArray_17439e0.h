// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: the teardown code follows from the types of the two global arrays; the array template and the element parts come from the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pair17439e0, Pair17a4ca0: STANDIN GUESS(low); only the stride and the two members with destructors are known
// g_array31a4f98, g_array3256070, first, second, unk10: GUESS(low)
// BSTArray, Parteb1100, Script: from bscore/BSTArray_585690.h, bscore/PairArray_58eb10.h and bsscript/Script_342ac0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_585690.h"
#include "bscore/PairArray_58eb10.h"
#include "bsscript/Script_342ac0.h"

// An element with two parts that need destruction, then sixteen bytes that need none.
struct Pair17439e0
{
    Parteb1100    first;     // 00
    Parteb1100    second;    // 08
    std::uint64_t unk10[2];  // 10
};
static_assert(offsetof(Pair17439e0, second) == 0x8, "Pair17439e0::second offset");
static_assert(sizeof(Pair17439e0) == 0x20, "Pair17439e0 size");

// An element that holds two scripts by value.
struct Pair17a4ca0
{
    Script first;   // 00
    Script second;  // 80
};
static_assert(offsetof(Pair17a4ca0, second) == 0x80, "Pair17a4ca0::second offset");
static_assert(sizeof(Pair17a4ca0) == 0x100, "Pair17a4ca0 size");
static_assert(sizeof(BSTArray<Pair17439e0>) == 0x18, "BSTArray size");

// The two arrays, named by their addresses.
extern BSTArray<Pair17439e0> g_array31a4f98;
extern BSTArray<Pair17a4ca0> g_array3256070;
