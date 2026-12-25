// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1282770 HeapAllocator_1282770<1>::Free
// CI hash: 0x1282770 ?Free@?$HeapAllocator_1282770@$00@@QEAAXPEAX@Z
// 0x12ebd30 HeapAllocator_1282770<2>::Free
// CI hash: 0x12ebd30 ?Free@?$HeapAllocator_1282770@$01@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "HeapAllocator_1282770.h"

#include "bscore/MemoryManager.h"

// Gives memory back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeToGameHeap_1282770(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// Gives memory back to the game heap.
template <int Use>
void HeapAllocator_1282770<Use>::Free(void* a_memory)
{
    FreeToGameHeap_1282770(a_memory);
}

template class HeapAllocator_1282770<1>;
template class HeapAllocator_1282770<2>;
