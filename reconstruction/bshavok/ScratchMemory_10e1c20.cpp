// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10e1c20 ScratchMemory_10e1c20<1>::Free
// CI hash: 0x10e1c20 ?Free@?$ScratchMemory_10e1c20@$00@@QEAAXPEAXH@Z
// 0x10e1dd0 ScratchMemory_10e1c20<2>::Free
// CI hash: 0x10e1dd0 ?Free@?$ScratchMemory_10e1c20@$01@@QEAAXPEAXH@Z
// Adapted bodies: none.
#include "ScratchMemory_10e1c20.h"

#include "bscore/MemoryManager.h"

// Gives memory back to the block it lies in, or to the game heap.
template <int Use>
void ScratchMemory_10e1c20<Use>::Free(void* a_memory, int a_size)
{
    if (a_memory >= begin && a_memory < end) {
        FreeOwn(a_memory, a_size);
    } else {
        MemoryManager::Instance().Deallocate(a_memory, true);
    }
}

template void ScratchMemory_10e1c20<1>::Free(void* a_memory, int a_size);
template void ScratchMemory_10e1c20<2>::Free(void* a_memory, int a_size);
