// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171180 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16f200 ExtraDataList_16f200::Function16f200
// CI hash: 0x16f200 ?Function16f200@ExtraDataList_16f200@@QEAAXPEAVCellMopp@@@Z
// Adapted bodies: the compared body, from its look-alike 0x171180 (reconstruction/leaves/ExtraDataListMore_02.cpp)
#include "ExtraDataList_16f200.h"

// Makes the Havok record hold the collision shape of the cell. A record is added only for a shape;
// letting go of one needs the record to be there.
void ExtraDataList_16f200::Function16f200(CellMopp* a_mopp)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraHavok* extra = static_cast<ExtraHavok*>(GetByType(kHavok));
    if (a_mopp && !extra) {
        extra = new ExtraHavok(nullptr);
        Add(extra);
    }
    extra->cellMopp = a_mopp;
}
