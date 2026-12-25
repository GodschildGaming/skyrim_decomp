// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x173db0 (reconstruction/leaves/ExtraDataListMore_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1689e0 ExtraDataList_1689e0::Function1689e0
// CI hash: 0x1689e0 ?Function1689e0@ExtraDataList_1689e0@@QEAAX_N@Z
// Adapted bodies: the compared body, from its look-alike 0x173db0 (reconstruction/leaves/ExtraDataListMore_01.cpp)
#include "ExtraDataList_1689e0.h"

// Sets or clears the first activate flag. A record is added only to set the flag.
void ExtraDataList_1689e0::Function1689e0(bool a_set)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraActivateRef* extra = static_cast<ExtraActivateRef*>(GetByType(kActivateRef));
    if (!extra && a_set) {
        extra = new ExtraActivateRef();
        Add(extra);
    }
    if (extra) {
        if (a_set) {
            extra->activateFlags |= 1;
        } else {
            extra->activateFlags &= ~1;
        }
    }
}
