// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB names and layouts).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3d760 hkpBvShape::FinishLoadedObject
// CI hash: 0xb3d760 ?FinishLoadedObject@hkpBvShape@@SAXPEAXH@Z
// 0xb3d6a0 hkpConvexListShape::FinishLoadedObject
// CI hash: 0xb3d6a0 ?FinishLoadedObject@hkpConvexListShape@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkpBvShape_b3d760.h"

// Runs the loaded-object constructor on a bounding-volume shape in place.
void hkpBvShape::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpBvShape(flag);
}

// Runs the loaded-object constructor on a convex list shape in place.
void hkpConvexListShape::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkpConvexListShape(flag);
}
