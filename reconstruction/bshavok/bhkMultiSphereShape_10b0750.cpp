// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names; sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b0750 bhkMultiSphereShape::CreateClone
// CI hash: 0x10b0750 ?CreateClone@bhkMultiSphereShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none in this file.
// clone: GUESS(low)
#include "bhkMultiSphereShape_10b0750.h"

// Makes a new shape and copies this one into it while the clone lock is held.
NiObject* bhkMultiSphereShape::CreateClone(NiCloningProcess& a_cloning)
{
    bhkMultiSphereShape* clone = new bhkMultiSphereShape;

    CloneCritLock();
    Unk_32(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
