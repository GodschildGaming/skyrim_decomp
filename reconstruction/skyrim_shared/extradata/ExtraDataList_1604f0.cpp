// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171a30 (reconstruction/skyrim_shared/extradata/ExtraDataList_171a30.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1604f0 ExtraDataList_1604f0::Function1604f0
// CI hash: 0x1604f0 ?Function1604f0@ExtraDataList_1604f0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its look-alike 0x171a30 (reconstruction/skyrim_shared/extradata/ExtraDataList_171a30.cpp)
#include "ExtraDataList_1604f0.h"

// Adds or removes the mark of an item that cannot be worn.
void ExtraDataList_1604f0::Function1604f0(bool a_set)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    const bool present = HasType(ExtraDataType::kCannotWear);
    if (a_set) {
        if (!present) {
            Add_17e0e0(new ExtraCannotWear());
        }
    } else if (present) {
        RemoveExtraDataByType_17f8b0(ExtraDataType::kCannotWear);
    }
}
