// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xba77e0 hkpGravityGun::hkpGravityGun
// CI hash: 0xba77e0 ??0hkpGravityGun@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpGravityGun_ba77e0.h"

// Keeps the loaded data; the array of held bodies is not saved and starts empty.
hkpGravityGun::hkpGravityGun(hkFinishLoadedObjectFlag a_flag) :
    hkpFirstPersonGun_ba77e0(a_flag)
{
    if (a_flag.finishing) {
        type = kTypeGravity;
    }
}
