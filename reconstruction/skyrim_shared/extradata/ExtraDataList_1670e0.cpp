// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1670e0 ExtraDataList_1670e0::Function1670e0
// CI hash: 0x1670e0 ?Function1670e0@ExtraDataList_1670e0@@QEAAPEAVExtraMissingLinkedRefIDs@@XZ
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_1670e0.h"

// Returns the record of the missing references, adding an empty one when the list has none.
ExtraMissingLinkedRefIDs* ExtraDataList_1670e0::Function1670e0()
{
    BSWriteLockGuard guard(_lock);
    ExtraMissingLinkedRefIDs* extra = static_cast<ExtraMissingLinkedRefIDs*>(GetByType(kMissingLinkedRefIDs));
    if (!extra) {
        extra = new ExtraMissingLinkedRefIDs();
        Add(extra);
    }
    return extra;
}
