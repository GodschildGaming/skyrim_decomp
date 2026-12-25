// Source exposure: mixed (the pinned image listing and its run-time type names; community headers; sibling symbol-file names and sibling sources through AutoMemContext.h and MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee1860 CreateNode_ee1860<First_ee1860>
// CI hash: 0xee1860 ??$CreateNode_ee1860@UFirst_ee1860@@@@YAPEAVNiNode_ee1860@@XZ
// 0xee3090 CreateNode_ee1860<Second_ee3090>
// CI hash: 0xee3090 ??$CreateNode_ee1860@USecond_ee3090@@@@YAPEAVNiNode_ee1860@@XZ
// Adapted bodies: none.
#include "NiNode_ee1860.h"

// Makes a node without children.
template <class Tag>
NiNode_ee1860* CreateNode_ee1860()
{
    AutoMemContext context(kNodeMemory);
    return new NiNode_ee1860(0);
}

template NiNode_ee1860* CreateNode_ee1860<First_ee1860>();
template NiNode_ee1860* CreateNode_ee1860<Second_ee3090>();
