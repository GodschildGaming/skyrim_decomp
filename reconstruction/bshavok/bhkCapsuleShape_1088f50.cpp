// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkCapsuleShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetVertexA, GetVertexB: GUESS(low)
// 0x1088f50 bhkCapsuleShape::CopyCinfo
// CI hash: 0x1088f50 ?CopyCinfo@bhkCapsuleShape@@QEAAXPEAUbhkCapsuleShapeCinfo@@@Z
// Adapted bodies: none
#include "bhkCapsuleShape_1088f50.h"

// This step is a unit of its own because bhkCapsuleShape::Unk_2F calls it out of line. The original grouping is not known.

// The first end point of the Havok capsule, or zero without one.
inline const hkVector4& GetVertexA(const bhkCapsuleShape& a_wrapper)
{
    const hkpCapsuleShape* capsule = GetHavokObject<hkpCapsuleShape>(a_wrapper);
    return capsule ? capsule->vertexA : g_zeroVector;
}

// The second end point of the Havok capsule, or zero without one.
inline const hkVector4& GetVertexB(const bhkCapsuleShape& a_wrapper)
{
    const hkpCapsuleShape* capsule = GetHavokObject<hkpCapsuleShape>(a_wrapper);
    return capsule ? capsule->vertexB : g_zeroVector;
}

// Copies the settings of the Havok capsule.
void bhkCapsuleShape::CopyCinfo(bhkCapsuleShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);
    a_info->vertexA = GetVertexA(*this);
    a_info->vertexB = GetVertexB(*this);
}
