// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged 0x117e0a0 (unmapped/support/GSysAllocPaged_117e0a0), which sets up the same globals and then also creates a heap.
// SPDX-License-Identifier: CC0-1.0
// 0x117d8a0 Function117d8a0
// Adapted bodies: Function117d8a0, from GSysAllocPaged::initHeapEngine (unmapped/support/GSysAllocPaged_117e0a0) in this repository; no outside source.
#include "FreeFunction_117d8a0.h"

// Sets up the global heap engine on the given system allocator. Does nothing once either of its two pointers is set.
void Function117d8a0(GSysAllocPaged* a_sysMem)
{
    if (g_heapArenaSlot117e0a0 == nullptr && g_heapEnginePtr117e0a0 == nullptr) {
        InitStatics117e0a0();
        InitHeapEngine117e0a0(g_heapEngineObj117e0a0, a_sysMem);
        InitArena117e0a0(g_arenaObj117e0a0, g_heapEngineObj117e0a0, 0x8000u, 0x2000u);
        InitPageMgr117e0a0(g_pageMgrObj117e0a0, g_heapEngineObj117e0a0, 0x8000u);
        InitCritSec117e0a0(g_critSec117e0a0, 0u);
        // Clears the aligned 16-byte global in one store.
        g_zeroSlot117e0a0 = _mm_setzero_si128();
        *g_heapArenaSlot117e0a0 = g_arenaObj117e0a0;
        g_heapEnginePtr117e0a0 = g_heapEngineObj117e0a0;
    }
}
