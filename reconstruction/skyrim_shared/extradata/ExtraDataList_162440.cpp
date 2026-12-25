// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x162440 ExtraDataList_162440::Function162440
// CI hash: 0x162440 ?Function162440@ExtraDataList_162440@@QEAAXAEBUNiPoint3@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_162440.h"

// Stores the land normal in the distant data record, adding the record first when the list has none.
void ExtraDataList_162440::Function162440(const NiPoint3& a_landNormal)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraDistantData* extra = static_cast<ExtraDistantData*>(GetByType(kDistantData));
    if (!extra) {
        extra = new ExtraDistantData();
        Add(extra);
    }
    extra->landNormal.x = a_landNormal.x;
    extra->landNormal.y = a_landNormal.y;
    extra->landNormal.z = a_landNormal.z;
}
