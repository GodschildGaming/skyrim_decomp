// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through bscore/ScrapHeapAllocator1d04c0.h).
// Code origin: adapted from the merged 0x4adb70 (skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4adb70); the borrowed flag and the cleared pointer come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the release of the block, from 0x4adb70 (skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4adb70.cpp).
// ScrapBlockbd9090, block, borrowed, heap: GUESS(low) STANDIN; the owner is not known
// MemoryManager, ScrapHeap, SetUpOnce, GetThreadScrapHeap, Deallocate, g_memoryManager, g_memoryManagerState: from bscore/ScrapHeapAllocator1d04c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/ScrapHeapAllocator1d04c0.h"

// Holds a block of the thread's scrap heap, or a block that belongs to someone else.
class ScrapBlockbd9090
{
public:
    // Gives the block back to the thread's scrap heap unless it is borrowed, then forgets it.
    ~ScrapBlockbd9090();  // compared: 0xbd9090

    void* block;     // 00
    bool  borrowed;  // 08
};
static_assert(offsetof(ScrapBlockbd9090, borrowed) == 0x8, "borrowed offset");
