// Source exposure: mixed (the pinned image listing and its run-time type information; repository unit 0xaaa150; names from bshavok/hkbNode.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): class and bases replaced, the added member left out.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb3d370 hkpRemoveTerminalsMoppModifier::FinishLoadedObject
// Adapted bodies: hkpRemoveTerminalsMoppModifier::FinishLoadedObject, from repository unit 0xaaa150.
// CI hash: 0xb3d370 ?FinishLoadedObject@hkpRemoveTerminalsMoppModifier@@SAXPEAXH@Z
#include "hkpRemoveTerminalsMoppModifier_b3d370.h"

#include <new>

// Builds the object in the memory it is given, a_object, with the loaded-object constructor. The flag made from a_finishing is
// passed on to the base.
void hkpRemoveTerminalsMoppModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpRemoveTerminalsMoppModifier(flag);
}
