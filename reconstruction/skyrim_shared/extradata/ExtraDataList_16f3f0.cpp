// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; an FO4 PDB name via the shared AutoMemContext header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16f3f0 ExtraDataList::Function16f3f0
// CI hash: 0x16f3f0 ?Function16f3f0@ExtraDataList@@QEAAXPEAVTESRegionList@@@Z
// Adapted bodies: the compared body follows its twin 0x16f570 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
#include "ExtraDataList_16f3f0.h"

// Gives the region record the given list, deleting another list it held before, or adds a new record
// holding it; a null list removes the record.
void ExtraDataList::Function16f3f0(TESRegionList* a_regions)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraRegionList* extra = static_cast<ExtraRegionList*>(GetByType(ExtraDataType::kRegionList));
    if (!a_regions) {
        if (extra) {
            Remove17fa30(extra, true);
        }
        return;
    }
    if (!extra) {
        Add(new ExtraRegionList(a_regions));
    } else {
        if (extra->list && extra->list != a_regions) {
            delete extra->list;
        }
        extra->list = a_regions;
    }
}
