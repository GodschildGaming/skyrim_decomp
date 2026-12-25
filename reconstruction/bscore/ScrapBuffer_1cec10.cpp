// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cec10 ScrapBuffer_1cec10::~ScrapBuffer_1cec10
// CI hash: 0x1cec10 ??1ScrapBuffer_1cec10@@QEAA@XZ
// Adapted bodies: the compared body follows its twin 0x4ada80 (reconstruction/skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4ada80.cpp)
#include "ScrapBuffer_1cec10.h"

// Gives an owned block back to the calling thread's scrap heap.
ScrapBuffer_1cec10::~ScrapBuffer_1cec10()
{
    if (ownsBlock) {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Deallocate(block);
    }
}
