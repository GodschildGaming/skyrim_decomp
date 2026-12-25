// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through bscore/ScrapHeapAllocator1d04c0.h).
// Code origin: adapted from the merged 0x4adb70 (skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4adb70); the borrowed flag and the cleared pointer come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbd9090 ScrapBlockbd9090::~ScrapBlockbd9090
// CI hash: 0xbd9090 ??1ScrapBlockbd9090@@QEAA@XZ
// Adapted bodies: the release of the block, from 0x4adb70 (skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4adb70.cpp).
#include "ScrapBlockbd9090.h"

// Gives the block back to the thread's scrap heap unless it is borrowed, then forgets it.
ScrapBlockbd9090::~ScrapBlockbd9090()
{
    if (!borrowed) {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        ScrapHeap* heap = g_memoryManager.GetThreadScrapHeap(0);
        heap->Deallocate(block);
    }
    block = nullptr;
}
