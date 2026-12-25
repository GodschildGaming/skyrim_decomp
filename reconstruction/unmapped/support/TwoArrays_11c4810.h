// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TwoArrays_11c4810, items, references: GUESS(low) STANDIN
// The types of the members: from the included headers, labelled there
#pragma once

#include <cstddef>

#include "Owner_4c3790.h"
#include "bscore/BSScrapArray_1198e0.h"

// A scrap array followed by an array of counted references.
struct TwoArrays_11c4810
{
    ~TwoArrays_11c4810();

    BSTArray     items;       // 00
    Owner_4c3790 references;  // 20
};
static_assert(offsetof(TwoArrays_11c4810, references) == 0x20, "references offset");
