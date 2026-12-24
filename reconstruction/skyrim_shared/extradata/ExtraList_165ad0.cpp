// Source exposure: mixed (the pinned image listing; community headers through bscore/BSReadWriteLock.h; symbol files and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x165ad0 ExtraList_165ad0::RemoveHandle
// CI hash: 0x165ad0 ?RemoveHandle@ExtraList_165ad0@@QEAAXAEBURefHandle_165ad0@@@Z
// Adapted bodies: none.
#include "ExtraList_165ad0.h"

// Takes a handle out of the entry of type 0x37 and removes the entry when it was the last one.
void ExtraList_165ad0::RemoveHandle(const RefHandle_165ad0& a_handle)
{
    AutoMemContext   context(0x61);
    BSWriteLockGuard guard(lock);
    if (a_handle.value) {
        HandleEntry_165ad0* const entry = FindEntry(0x37);
        if (entry) {
            entry->handles.Remove(a_handle, nullptr, nullptr);
            if (entry->handles.IsEmpty()) {
                RemoveEntry(entry, true);
            }
        }
    }
}
