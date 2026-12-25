// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; CrashLogger PDB names; sibling symbol-file names).
// Code origin: written from the pinned image listing; the class and the clone body follow the shape wrappers of reconstruction/bshavok/bhkCapsuleShape_1088490.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b3b60 bhkTransformShape::CreateClone
// CI hash: 0x10b3b60 ?CreateClone@bhkTransformShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: CloneShape, from reconstruction/bshavok/bhkCapsuleShape_1088490.cpp (MIT).
#include "bhkTransformShape_10b3b60.h"

#include "bscore/AutoMemContext.h"

// The allocation context of the shape wrappers.
const std::uint32_t kTransformShapeMemoryContext = 0x35;

// Makes a new wrapper of the same class and lets this one copy its members into it.
NiObject* bhkTransformShape::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kTransformShapeMemoryContext);
    bhkTransformShape* clone = new bhkTransformShape;

    bhkSerializable::CloneCritLock();
    CopyMembers(clone, a_cloning);
    bhkSerializable::CloneCritUnlock();
    return clone;
}
