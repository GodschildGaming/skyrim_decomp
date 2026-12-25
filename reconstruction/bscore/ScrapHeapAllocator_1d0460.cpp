// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1d04c0 (reconstruction/bscore/ScrapHeapAllocator1d04c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1d0460 ScrapHeapAllocator_1d0460::AllocateArray
// CI hash: 0x1d0460 ?AllocateArray@ScrapHeapAllocator_1d0460@@QEAAPEAXI_K@Z
// Adapted bodies: the compared body, from its look-alike 0x1d04c0 (reconstruction/bscore/ScrapHeapAllocator1d04c0.cpp)
#include "ScrapHeapAllocator_1d0460.h"

// The memory manager; sets it up first when that has not been done.
inline MemoryManager& CurrentMemoryManager()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// Takes a block from the calling thread's scrap heap.
inline void* TakeFromScrapHeap(MemoryManager& a_manager, std::size_t a_size)
{
    return static_cast<ScrapHeap_1d0460*>(a_manager.GetThreadScrapHeap(0))->Allocate(a_size, 8);
}

// Takes room for the elements from the calling thread's scrap heap.
void* ScrapHeapAllocator_1d0460::AllocateArray(std::uint32_t a_count, std::size_t a_elementSize)
{
    return TakeFromScrapHeap(CurrentMemoryManager(), a_count * a_elementSize);
}
