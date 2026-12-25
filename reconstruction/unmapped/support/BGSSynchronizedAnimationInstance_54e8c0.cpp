// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information and listing; community declarations; 2013 map names through reconstruction/bsscript/SkyrimVM_9d9fa0.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the array iterators are adapted from reconstruction/bsscript/SkyrimVM_9d9fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54e8c0 BGSSynchronizedAnimationInstance::Function54e8c0
// CI hash: 0x54e8c0 ?Function54e8c0@BGSSynchronizedAnimationInstance@@UEAA_NXZ
// Adapted bodies: BSTArrayIterator and the list's Begin and End follow reconstruction/bsscript/SkyrimVM_9d9fa0.h; the included lock header names its own.
#include "BGSSynchronizedAnimationInstance_54e8c0.h"

// Tells whether every record's object has its flag set; stops at the first that does not.
bool BGSSynchronizedAnimationInstance::Function54e8c0()
{
    BSReadLockGuard guard(lock);
    bool allSet = true;
    for (auto it = records.Begin(); it != records.End() && allSet; ++it) {
        allSet = (*it).object->unk12A != 0;
    }
    return allSet;
}
