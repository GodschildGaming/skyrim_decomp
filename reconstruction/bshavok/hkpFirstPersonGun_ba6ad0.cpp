// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the bases and the string member come from hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xba6ad0 hkpFirstPersonGun_ba6ad0::hkpFirstPersonGun_ba6ad0
// CI hash: 0xba6ad0 ??0hkpFirstPersonGun_ba6ad0@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpFirstPersonGun_ba6ad0.h"

// Keeps the loaded name, empties the array, and clears the byte at 0x10 when a load is being finished.
hkpFirstPersonGun_ba6ad0::hkpFirstPersonGun_ba6ad0(hkFinishLoadedObjectFlag a_flag) :
    hkReferencedObject(a_flag),
    unk18(a_flag)
{
    if (a_flag.finishing) {
        unk10 = 0;
    }
}
