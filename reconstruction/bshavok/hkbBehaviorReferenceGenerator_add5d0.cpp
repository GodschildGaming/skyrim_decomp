// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xadd5d0 hkbBehaviorReferenceGenerator::FinishLoadedObject
// CI hash: 0xadd5d0 ?FinishLoadedObject@hkbBehaviorReferenceGenerator@@SAXPEAXH@Z
// Adapted bodies: FinishLoadedObject, after hkbManualSelectorGenerator::FinishLoadedObject (reconstruction/bshavok/hkbManualSelectorGenerator_add940.cpp).
#include "hkbBehaviorReferenceGenerator_add5d0.h"

// Rebuilds a loaded object in place, keeping its loaded data; a null object is ignored.
void hkbBehaviorReferenceGenerator::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbBehaviorReferenceGenerator(flag);
}
