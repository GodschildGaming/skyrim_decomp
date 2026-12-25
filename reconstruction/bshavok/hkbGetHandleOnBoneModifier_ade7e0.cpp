// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the project's unit at 0xadda00: source copied, class and base replaced, members of the unit at 0xb0fd00 added.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xade7e0 hkbGetHandleOnBoneModifier_ade7e0::FinishLoadedObject
// CI hash: 0xade7e0 ?FinishLoadedObject@hkbGetHandleOnBoneModifier_ade7e0@@SAXPEAXH@Z
// Adapted bodies: the compared body, from the project's unit at 0xadda00 (reconstruction/bshavok/hkbModifierGenerator_adda00.cpp)
#include "hkbGetHandleOnBoneModifier_ade7e0.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbGetHandleOnBoneModifier_ade7e0::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbGetHandleOnBoneModifier_ade7e0(flag);
}
