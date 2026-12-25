// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the shape of FreeFunction_3969d0 follows the merged unit bsscript/GlobalRefs3d8900_3d8900.cpp (0x3d8900); FreeHandle is adapted from the merged unit bssystem/BSPointerHandleManager_1c7bb0.cpp (0x1c7bb0); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3969d0 FreeFunction_3969d0
// CI hash: 0x3969d0 ?FreeFunction_3969d0@@YAXXZ
// Adapted bodies: FreeFunction_3969d0 from GlobalRefs3d8900::Function3d8900 (reconstruction/bsscript/GlobalRefs3d8900_3d8900.cpp); BSPointerHandleManager::FreeHandle from reconstruction/bssystem/BSPointerHandleManager_1c7bb0.cpp
#include "FreeFunction_3969d0.h"

// Frees the table entry of a handle when the entry still belongs to it, and puts the entry at the end of the free list.
// The merged unit holds the compared copy; here it is needed in line.
inline void BSPointerHandleManager::FreeHandle(std::uint32_t* a_handle)
{
    if (*a_handle == 0) {
        return;
    }

    BSWriteLockGuard lock(g_handleLock);

    const std::uint32_t handle = *a_handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    HandleTableEntry& entry = g_handleTable[index];

    if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
        entry.flags &= ~kInUseMask;
        entry.ptr.ptr->ClearHandleEntryIndex();
        entry.ptr.Reset();

        if (g_freeListTail == kInvalidFreeIndex) {
            g_freeListHead = index;
        } else {
            g_handleTable[g_freeListTail].SetNextFree(index);
        }
        entry.SetNextFree(index);
        g_freeListTail = index;
    }
}

// Drops the global reference: frees the handle of the object, then clears the global and gives its reference back.
void FreeFunction_3969d0()
{
    if (g_ref31e0208) {
        RefHandle3d8900 handle;
        BSPointerHandleManager::FreeHandle(&MakeHandle2f60c0(g_ref31e0208, &handle)->value);
        if (g_ref31e0208) {
            RefOwner3d8900* const released = g_ref31e0208;
            g_ref31e0208 = nullptr;
            released->refBase.DecRefCount();
        }
    }
}
