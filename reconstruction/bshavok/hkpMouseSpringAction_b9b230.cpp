// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb9b230 hkpMouseSpringAction_b9b230::FinishLoadedObject
// CI hash: 0xb9b230 ?FinishLoadedObject@hkpMouseSpringAction_b9b230@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkpMouseSpringAction_b9b230.h"

// Runs the loaded-object constructor on an action in place.
void hkpMouseSpringAction_b9b230::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpMouseSpringAction_b9b230(flag);
}
