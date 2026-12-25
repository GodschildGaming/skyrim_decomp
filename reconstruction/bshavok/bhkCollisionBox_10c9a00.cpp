// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling structures through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the conversion to physics units follows the merged Owner1049300::Function1049300 (reconstruction/gamebryo/nimain/Owner1049300.cpp), the way to the collision data follows bhkRigidBody::GetCollidable of the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c9a00 bhkCollisionBox::Function10c9a00
// CI hash: 0x10c9a00 ?Function10c9a00@bhkCollisionBox@@QEAAXAEBVNiPoint3@@@Z
// Adapted bodies: bhkCollisionBox::Function10c9a00, from the merged Owner1049300::Function1049300 (reconstruction/gamebryo/nimain/Owner1049300.cpp); bhkCollisionBox::GetCollidable, from bhkRigidBody::GetCollidable of the merged reconstruction/bshavok/bhkRigidBody.h (MIT).
#include "bhkCollisionBox_10c9a00.h"

namespace
{
    // Game units to physics units.
    constexpr float kHavokScale = 0.0142875f;
}

// Converts the half extents to physics units and hands them to the box shape of the wrapped object.
// NOTE: original makes the call also when the wrapped object or its shape is missing.
void bhkCollisionBox::Function10c9a00(const NiPoint3& a_halfExtents)
{
    hkpBoxShape* shape = GetShape();
    hkVector4 scaled;
    scaled.quad[0] = a_halfExtents.x * kHavokScale;
    scaled.quad[1] = a_halfExtents.y * kHavokScale;
    scaled.quad[2] = a_halfExtents.z * kHavokScale;
    scaled.quad[3] = 0.0f;
    shape->sub_140A58C50(scaled);
}
