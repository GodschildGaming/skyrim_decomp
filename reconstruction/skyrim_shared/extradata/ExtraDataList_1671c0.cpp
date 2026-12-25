// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1671c0 ExtraDataList_1671c0::Function1671c0
// CI hash: 0x1671c0 ?Function1671c0@ExtraDataList_1671c0@@QEAAPEAVExtraMissingRefIDs@@XZ
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_1671c0.h"

// Returns the record of the missing references, adding an empty one when the list has none.
ExtraMissingRefIDs* ExtraDataList_1671c0::Function1671c0()
{
    BSWriteLockGuard guard(_lock);
    ExtraMissingRefIDs* extra = static_cast<ExtraMissingRefIDs*>(GetByType(kMissingRefIDs));
    if (!extra) {
        extra = new ExtraMissingRefIDs();
        Add(extra);
    }
    return extra;
}
