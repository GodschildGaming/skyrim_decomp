// Source exposure: mixed (the pinned image listing; community declarations; Address Library names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1b2d50 ScrapHeapUse_1b2d50::~ScrapHeapUse_1b2d50
// CI hash: 0x1b2d50 ??1ScrapHeapUse_1b2d50@@QEAA@XZ
// Adapted bodies: the compared body follows its twin 0x4ada80 (reconstruction/skyrim_shared/tempeffects/BSTempEffectGeometryDecal_4ada80.cpp)
#include "ScrapHeapUse_1b2d50.h"

// Takes one user off the calling thread's scrap heap.
ScrapHeapUse_1b2d50::~ScrapHeapUse_1b2d50()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    g_memoryManager.GetThreadScrapHeap(0)->Functioncdfe10();
}
