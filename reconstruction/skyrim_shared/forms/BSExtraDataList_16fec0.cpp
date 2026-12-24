// Source exposure: mixed (binary-analysis of the pinned image listing, community headers through bscore/BSReadWriteLock.h; bscore/AutoMemContext.h names its FO4 PDB and sibling sources; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x16fec0 BSExtraDataList_16fec0::Function16fec0
// CI hash: 0x16fec0 ?Function16fec0@BSExtraDataList_16fec0@@QEAA_NPEAX@Z
// 0x1700f0 BSExtraDataList_16fec0::Function1700f0
// CI hash: 0x1700f0 ?Function1700f0@BSExtraDataList_16fec0@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "BSExtraDataList_16fec0.h"

// Hands the value to the entry of type 0x41 and removes the entry, under the write lock.
bool BSExtraDataList_16fec0::Function16fec0(void* a_value)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(lock);
    ExtraEntry_16fec0* entry = FindEntry(0x41);
    if (entry) {
        entry->payload.Apply638130(a_value);
        RemoveExtraDataByType(0x41);
        return true;
    }
    return false;
}

// The same for the entry of type 0x3C.
bool BSExtraDataList_16fec0::Function1700f0(void* a_value)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(lock);
    ExtraEntry_16fec0* entry = FindEntry(0x3C);
    if (entry) {
        entry->payload.Apply638300(a_value);
        RemoveExtraDataByType(0x3C);
        return true;
    }
    return false;
}
