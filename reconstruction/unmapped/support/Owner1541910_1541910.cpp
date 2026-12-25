// Source exposure: mixed (the pinned image listing; community headers and sibling source through NiPointer.h; community declarations through BSTArray.h).
// Code origin: the release order is adapted from the twin named below; the rest comes from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1541910 Owner1541910::~Owner1541910
// CI hash: 0x1541910 ??1Owner1541910@@QEAA@XZ
// Adapted bodies: ReferenceArray1541910::Clear, from the twin 0x21ea20 (reconstruction/bscore/BSScrapArray_9c5200.h).
#include "Owner1541910_1541910.h"

// Empties the array first; the array's own destructor then finds nothing left to release.
Owner1541910::~Owner1541910()
{
    references.Clear();
}
