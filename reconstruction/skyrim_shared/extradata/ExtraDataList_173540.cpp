// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x170f10 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x173540 ExtraDataList_173540::Function173540
// CI hash: 0x173540 ?Function173540@ExtraDataList_173540@@QEAAPEAV?$BSTArray@PEAUCellGrassData@@@@_N@Z
// Adapted bodies: the compared body, from its look-alike 0x170f10 (reconstruction/leaves/ExtraDataListMore_02.cpp)
#include "ExtraDataList_173540.h"

// Returns the grass handles of the cell, or null without a grass record. On request a missing record
// is added under the write lock, after a second look for one.
BSTArray<CellGrassData*>* ExtraDataList_173540::Function173540(bool a_create)
{
    ExtraCellGrassData* extra = static_cast<ExtraCellGrassData*>(GetByType(kCellGrassData));
    if (!extra && a_create) {
        BSWriteLockGuard guard(_lock);
        extra = static_cast<ExtraCellGrassData*>(GetByType(kCellGrassData));
        if (!extra) {
            extra = new ExtraCellGrassData();
            Add(extra);
        }
    }
    return extra ? &extra->grassHandles : nullptr;
}
