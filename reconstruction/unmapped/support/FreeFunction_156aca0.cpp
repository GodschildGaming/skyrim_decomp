// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the twin named below, which gives a block back; the request for a block comes from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x156aca0 Function156aca0
// CI hash: 0x156aca0 ?Function156aca0@@YAPEAXI@Z
// Adapted bodies: the setup of the memory manager and the heap lookup, from the twin 0x156ad00 (reconstruction/unmapped/support/Obj156ad00.cpp).
#include "FreeFunction_156aca0.h"

// Takes an eight-byte aligned block from the thread's scrap heap, or returns null when the thread has none.
void* Function156aca0(std::uint32_t a_size)
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    ScrapHeap* heap = g_memoryManager.GetThreadScrapHeap(0);
    if (heap != nullptr) {
        return heap->Allocate(a_size, 8);
    }
    return nullptr;
}
