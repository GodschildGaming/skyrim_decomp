// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged 0x117e0a0 (unmapped/support/GSysAllocPaged_117e0a0), which sets up the same globals and then also creates a heap.
// SPDX-License-Identifier: CC0-1.0
// GSysAllocPaged, g_heapArenaSlot117e0a0, g_heapEnginePtr117e0a0, g_heapEngineObj117e0a0, g_arenaObj117e0a0, g_pageMgrObj117e0a0, g_critSec117e0a0, g_zeroSlot117e0a0, InitStatics117e0a0, InitHeapEngine117e0a0, InitArena117e0a0, InitPageMgr117e0a0, InitCritSec117e0a0: from unmapped/support/GSysAllocPaged_117e0a0.h, labelled there
// Function117d8a0, a_sysMem: GUESS(low)
#pragma once

#include "GSysAllocPaged_117e0a0.h"

void Function117d8a0(GSysAllocPaged* a_sysMem);  // compared: 0x117d8a0
