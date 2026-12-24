// Source exposure: mixed (the pinned image listing; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: written after the merged unit of 0xadd830 (bshavok/hkbClipTriggerArray_add830); the class differs, and its constructor is called instead of expanded.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2f2c0 hkRootLevelContainer::FinishLoadedObject
// CI hash: 0xb2f2c0 ?FinishLoadedObject@hkRootLevelContainer@@SAXPEAXH@Z
// Adapted bodies: the compared body, from its twin 0xadd830 (bshavok/hkbClipTriggerArray_add830.cpp).
#include "hkRootLevelContainer_b2f2c0.h"

// Runs the loaded-object constructor on an object in place.
void hkRootLevelContainer::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkRootLevelContainer(flag);
}
