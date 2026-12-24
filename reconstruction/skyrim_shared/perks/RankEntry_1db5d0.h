// Source exposure: mixed (the pinned image listing; through BGSPerkRankArray_1db500.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling symbol-file names).
// Code origin: adapted from the merged unit of 0x1db500 (BGSPerkRankArray_1db500.h), whose inline constructor does the work.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RankEntry_1db5d0: GUESS(low) STANDIN; guess: the array element of BGSPerkRankArray, whose resize function at 0x1db500 sets each new element the same way
#pragma once

#include "BGSPerkRankArray_1db500.h"

// The merged RankEntry has its constructor inside the class, so it gives no function of its own; this view declares one.
struct RankEntry_1db5d0 : public RankEntry
{
    RankEntry_1db5d0();  // compared: 0x1db5d0
};
static_assert(sizeof(RankEntry_1db5d0) == 0x10, "RankEntry_1db5d0 size");
