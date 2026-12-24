// Source exposure: mixed (binary-analysis of the pinned image listing, community headers through bscore/BSReadWriteLock.h; bscore/AutoMemContext.h names its FO4 PDB and sibling sources; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x170980 BSExtraDataList_170980::Function170980
// CI hash: 0x170980 ?Function170980@BSExtraDataList_170980@@QEAAXH@Z
// 0x172a00 BSExtraDataList_170980::Function172a00
// CI hash: 0x172a00 ?Function172a00@BSExtraDataList_170980@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "BSExtraDataList_170980.h"

// Sets the byte of the entry of type 0x0D, creating the entry for a value other than one and removing
// an unused entry for the value one.
void BSExtraDataList_170980::Function170980(int a_value)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(lock);
    ExtraEntry_170980* entry = FindEntry(0x0D);
    if (!entry) {
        if (a_value != 1) {
            entry = MakeEntry();
        }
    } else if (a_value == 1 && !entry->unk18) {
        RemoveEntry(entry, true);
        entry = nullptr;
    }
    if (entry) {
        entry->flag = static_cast<std::uint8_t>(a_value);
    }
}

// Refreshes the entry of type 0x88 and removes it once it is empty, unless the flag word keeps it.
void BSExtraDataList_170980::Function172a00(void* a_source)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(lock);
    ExtraEntry_170980* entry = FindEntry(0x88);
    if (entry) {
        entry->Refresh(a_source);
        if (entry->unk20 == 0 && !TestBit_170980(g_flagOwner_170980->flags, 1)) {
            RemoveExtraDataByType(0x88);
        }
    }
}
