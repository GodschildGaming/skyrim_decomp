// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x16da20 (reconstruction/leaves/ExtraDataListMore_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x161b30 ExtraDataList_161b30::Function161b30
// CI hash: 0x161b30 ?Function161b30@ExtraDataList_161b30@@QEAAXPEAVTrespassPackage@@@Z
// Adapted bodies: the compared body, from its look-alike 0x16da20 (reconstruction/leaves/ExtraDataListMore_01.cpp)
#include "ExtraDataList_161b30.h"

// Replaces the trespass package, deleting the one held before, or adds a record that holds it.
void ExtraDataList_161b30::Function161b30(TrespassPackage* a_package)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard guard(_lock);
    ExtraTresPassPackage* extra = static_cast<ExtraTresPassPackage*>(GetByType(kTresPassPackage));
    if (extra) {
        delete extra->pack;
        extra->pack = a_package;
    } else {
        Add(new ExtraTresPassPackage(a_package));
    }
}
