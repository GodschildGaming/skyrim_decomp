// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xb3d890 (bshavok/hkpSingleShapeContainer_b3d890).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb3d840 hkpTransformShape::FinishLoadedObject
// Adapted bodies: none
#include "hkpTransformShape_b3d840.h"

// Runs the loaded-object constructor on an object in place.
void hkpTransformShape::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpTransformShape(flag);
}
