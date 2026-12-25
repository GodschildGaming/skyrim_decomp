// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16a770 ExtraDataList_16a770::Function16a770
// CI hash: 0x16a770 ?Function16a770@ExtraDataList_16a770@@QEAAXAEBVMultiBoundMarkerData@@@Z
// Adapted bodies: the compared body, from its look-alike 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
#include "ExtraDataList_16a770.h"

// Copies the extents of another marker record into the one of this list, adding it when there is none.
void ExtraDataList_16a770::Function16a770(const MultiBoundMarkerData& a_other)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    MultiBoundMarkerData* extra = static_cast<MultiBoundMarkerData*>(GetByType(kMultiBoundMarkerData));
    if (!extra) {
        extra = new MultiBoundMarkerData();
        Add(extra);
    }
    extra->Function190cc0(a_other);
}
