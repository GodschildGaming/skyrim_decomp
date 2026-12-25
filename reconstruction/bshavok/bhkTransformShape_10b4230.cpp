// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkTransformShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetChildShape: GUESS(low)
// 0x10b4230 bhkTransformShape::CopyCinfo
// CI hash: 0x10b4230 ?CopyCinfo@bhkTransformShape@@QEAAXPEAUbhkTransformShapeCinfo@@@Z
// Adapted bodies: none
#include "bhkTransformShape_10b4230.h"

// This step is a unit of its own because bhkTransformShape::Unk_2F calls it out of line. The original grouping is not known.

// The child shape of the Havok shape, or null without one.
inline const hkpShape* GetChildShape(const bhkTransformShape& a_wrapper)
{
    const hkpTransformShape* shape = GetHavokObject<hkpTransformShape>(a_wrapper);
    return shape ? shape->unk20.childShape : nullptr;
}

// Copies the settings of the Havok shape; without one there is no child and the transform is the identity.
void bhkTransformShape::CopyCinfo(bhkTransformShapeCinfo* a_info)
{
    bhkShape::CopyCinfo(a_info);
    a_info->childShape = GetChildShape(*this);

    const hkpTransformShape* shape = GetHavokObject<hkpTransformShape>(*this);
    hkTransform transform = shape ? shape->unk50 : g_identityTransform;
    a_info->transform = transform;
}
