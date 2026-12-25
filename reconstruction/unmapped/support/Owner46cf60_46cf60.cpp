// Source exposure: mixed (community headers through bscore/BSTArray.h; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Base502970_4ee980.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x46cf60 Owner46cf60::~Owner46cf60
// CI hash: 0x46cf60 ??1Owner46cf60@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x4ee980 (reconstruction/unmapped/support/Base502970_4ee980.h)
#include "Owner46cf60_46cf60.h"

// Empties the array before the array's own destructor runs.
Owner46cf60::~Owner46cf60()
{
    items.Clear();
}
