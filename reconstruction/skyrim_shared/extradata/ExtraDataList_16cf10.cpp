// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1833f0 (reconstruction/skyrim_shared/extradata/Owner1833f0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16cf10 ExtraDataList_16cf10::Function16cf10
// CI hash: 0x16cf10 ?Function16cf10@ExtraDataList_16cf10@@QEAAXXZ
// Adapted bodies: the compared body, from its look-alike 0x1833f0 (reconstruction/skyrim_shared/extradata/Owner1833f0.cpp)
#include "ExtraDataList_16cf10.h"

// Empties the list of reflected references when the list has a record of them.
void ExtraDataList_16cf10::Function16cf10()
{
    AutoMemContext context(0x61);
    BSTArray<void*>* refs = GetReflectorRefs();
    if (refs) {
        refs->Clear();
    }
}
