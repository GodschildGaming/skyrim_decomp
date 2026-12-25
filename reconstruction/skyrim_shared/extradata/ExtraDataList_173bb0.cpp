// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x173db0 (reconstruction/leaves/ExtraDataListMore_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x173bb0 ExtraDataList_173bb0::Function173bb0
// CI hash: 0x173bb0 ?Function173bb0@ExtraDataList_173bb0@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: the compared body, from its look-alike 0x173db0 (reconstruction/leaves/ExtraDataListMore_01.cpp)
#include "ExtraDataList_173bb0.h"

// Makes the water record hold the Havok object, adding the record when needed; without an object
// a present record lets go of the one it holds.
void ExtraDataList_173bb0::Function173bb0(hkReferencedObject* a_reference)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraWaterData* extra = static_cast<ExtraWaterData*>(GetByType(kWaterData));
    if (a_reference) {
        if (!extra) {
            extra = new ExtraWaterData();
            Add(extra);
        }
        extra->unk18 = a_reference;
    } else if (extra) {
        extra->unk18 = nullptr;
    }
}
