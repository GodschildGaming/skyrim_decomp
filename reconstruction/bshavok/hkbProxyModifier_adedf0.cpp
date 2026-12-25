// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkBool.h, momusdigital sibling declarations).
// Code origin: adapted from the project's unit at 0xadda00: source copied, class replaced, one member added.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xadedf0 hkbProxyModifier_adedf0::FinishLoadedObject
// CI hash: 0xadedf0 ?FinishLoadedObject@hkbProxyModifier_adedf0@@SAXPEAXH@Z
// Adapted bodies: the compared body, from the project's unit at 0xadda00 (reconstruction/bshavok/hkbModifierGenerator_adda00.cpp)
#include "hkbProxyModifier_adedf0.h"

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbProxyModifier_adedf0::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbProxyModifier_adedf0(flag);
}
