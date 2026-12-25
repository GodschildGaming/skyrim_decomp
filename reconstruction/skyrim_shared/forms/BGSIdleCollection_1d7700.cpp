// Source exposure: mixed (target listing; community declarations; permitted sibling body).
// Code origin: adapted Fallout 4 body, checked against the target.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSIdleCollection::ClearDataComponent from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013fed0.cpp:35
// BGSIdleCollection::ClearDataComponent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x1d7700 BGSIdleCollection::ClearDataComponent
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BGSIdleCollection_1d7700.h"

// ReclaimIdleStorage: GUESS(low); returns the array to the initialized global memory manager.
// noexcept: the target has a terminate state covering only initialization and release.
inline void ReclaimIdleStorage(void* storage) noexcept
{
    if (g_memoryManagerGuard != 2)
    {
        g_memoryManager.EnsureInit(&g_memoryManagerGuard);
    }
    g_memoryManager.Deallocate(storage, false);
}

// Releases the idle array under allocation context 101, whose meaning is unknown.
void BGSIdleCollection::ClearDataComponent()
{
    AllocationContextScope context(101);
    ReclaimIdleStorage(idles);
    idleCount = 0;
    idles = nullptr;
}
