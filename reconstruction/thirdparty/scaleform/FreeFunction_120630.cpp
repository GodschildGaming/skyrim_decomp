// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x120630 FreeToGlobalHeap
// CI hash: 0x120630 ?FreeToGlobalHeap@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_120630.h"

// Gives a block back to the global Scaleform heap.
void FreeToGlobalHeap(void* block)
{
    g_globalHeap->Free(block);
}
