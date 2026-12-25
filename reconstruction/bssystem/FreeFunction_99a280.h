// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the release of the table entry follows Function3df5c0 in bssystem/FreeFunction_3df5c0 of pull request 4172 at 718529bc42 (same contributor, MIT) and the merged unit bssystem/BSPointerHandleManager_1c7bb0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseHandle99a280 from Function3df5c0 (bssystem/FreeFunction_3df5c0.cpp, pull request 4172 at 718529bc42, same contributor, MIT), which follows BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp) in this repository.
// FreeFunction_99a280, ReleaseHandle99a280, g_handle3258c08, a_handle, lock, handle, index, age, entry: GUESS(low)
// BSPointerHandleManager, BSWriteLockGuard, HandleTableEntry, HandleTargetObject and the table globals: from bssystem/BSPointerHandleManager_1c7bb0.h, labelled there
#pragma once

#include <cstdint>

#include "BSPointerHandleManager_1c7bb0.h"

// Releases the table entry a handle names when the entry is in use and its generation matches, appends the entry to
// the free list and clears the handle. A handle that is already empty is left alone, without taking the lock.
inline void ReleaseHandle99a280(std::uint32_t& a_handle)
{
    if (a_handle == 0) {
        return;
    }

    BSWriteLockGuard lock(g_handleLock);

    const std::uint32_t handle = a_handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    HandleTableEntry&   entry = g_handleTable[index];

    if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
        entry.ptr.ptr->ClearHandleEntryIndex();
        entry.ptr.Reset();
        entry.flags &= ~kInUseMask;

        if (g_freeListTail == kInvalidFreeIndex) {
            g_freeListHead = index;
        } else {
            g_handleTable[g_freeListTail].SetNextFree(index);
        }
        entry.SetNextFree(index);
        g_freeListTail = index;
    }
    a_handle = 0;
}

// A handle kept in a global; what it names is not established.
extern std::uint32_t g_handle3258c08;

// Releases the table entry of the global handle and clears the handle.
void FreeFunction_99a280();  // compared: 0x99a280
