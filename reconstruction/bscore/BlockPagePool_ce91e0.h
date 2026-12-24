// Source exposure: mixed (community declarations through the merged BSSmallBlockAllocator.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BlockPagePool_ce91e0: GUESS(low); the class has no name in the symbol files
// pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize: GUESS(low); taken over from BSSmallBlockAllocatorUtil::Pool in BSSmallBlockAllocator.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSmallBlockAllocator.h"

// Guess: the part of BSSmallBlockAllocatorUtil::Pool before its lock, as a class of its own.
// The functions at 0xce9210 and 0xce9270 take a block page out of it and put one in.
class BlockPagePool_ce91e0
{
public:
    BlockPagePool_ce91e0();

    BSSmallBlockAllocatorUtil::BlockPage* pageList;   // 00
    BSSmallBlockAllocatorUtil::BlockPage* currAlloc;  // 08
    std::uint32_t totalFreeBlocks;       // 10
    std::uint32_t totalAllocatedBlocks;  // 14
    std::uint32_t totalBytes;            // 18
    std::uint32_t elementSize;           // 1C
};
static_assert(offsetof(BlockPagePool_ce91e0, elementSize) == 0x1C, "elementSize offset");
static_assert(sizeof(BlockPagePool_ce91e0) == 0x20, "BlockPagePool_ce91e0 size");
