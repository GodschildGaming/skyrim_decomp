// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from the merged twin bshavok/hkbManualSelectorGenerator_add940.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xade370 hkbEvaluateHandleModifier_ade370::FinishLoadedObject
// CI hash: 0xade370 ?FinishLoadedObject@hkbEvaluateHandleModifier_ade370@@SAXPEAXH@Z
// Adapted bodies: FinishLoadedObject, after hkbManualSelectorGenerator::FinishLoadedObject (reconstruction/bshavok/hkbManualSelectorGenerator_add940.cpp).
#include "hkbEvaluateHandleModifier_ade370.h"

// Rebuilds a loaded object in place, keeping its loaded data but for the handle; a null object is ignored.
void hkbEvaluateHandleModifier_ade370::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbEvaluateHandleModifier_ade370(flag);
}
