// Source exposure: mixed (community declarations through the merged BSSmallBlockAllocator.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce91e0 BlockPagePool_ce91e0::BlockPagePool_ce91e0
// CI hash: 0xce91e0 ??0BlockPagePool_ce91e0@@QEAA@XZ
// Adapted bodies: none.
#include "BlockPagePool_ce91e0.h"

// Starts without pages, all counts zero.
BlockPagePool_ce91e0::BlockPagePool_ce91e0() :
    pageList(nullptr),
    currAlloc(nullptr),
    totalFreeBlocks(0),
    totalAllocatedBlocks(0),
    totalBytes(0),
    elementSize(0)
{
}
