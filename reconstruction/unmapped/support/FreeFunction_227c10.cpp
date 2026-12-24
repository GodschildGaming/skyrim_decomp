// Source exposure: mixed (community declarations and CrashLogger PDB names through a repo unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x227c10 Function227c10
// CI hash: 0x227c10 ?Function227c10@@YAXXZ
// Adapted bodies: the per-entry steps follow BSPointerHandleManager::FreeHandle (reconstruction/bssystem/BSPointerHandleManager_1c7bb0.cpp).
#include "FreeFunction_227c10.h"

// Releases every pointer handle entry still in use and appends each to the free list.
void Function227c10()
{
    BSWriteLockGuard lock(g_handleLock);
    HandleTableEntry* entry = g_handleTable;

    for (std::uint32_t index = 0; index < kHandleEntryCount227c10; ++index, ++entry)
    {
        if ((entry->flags & kInUseMask) != 0)
        {
            entry->ptr.ptr->ClearHandleEntryIndex();
            entry->ptr.Reset();
            entry->flags &= ~kInUseMask;

            if (g_freeListTail == kInvalidFreeIndex)
            {
                g_freeListHead = index;
            }
            else
            {
                g_handleTable[g_freeListTail].SetNextFree(index);
            }
            entry->SetNextFree(index);
            g_freeListTail = index;
        }
    }
}
