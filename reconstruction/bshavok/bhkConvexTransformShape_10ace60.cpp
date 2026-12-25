// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkConvexTransformShape::Unk_2F, bhkConvexTransformShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkConvexTransformShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetChildShape: GUESS(low)
// 0x10ace60 bhkConvexTransformShape::Unk_2F
// CI hash: 0x10ace60 ?Unk_2F@bhkConvexTransformShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10ad080 bhkConvexTransformShape::Unk_2E
// CI hash: 0x10ad080 ?Unk_2E@bhkConvexTransformShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkConvexTransformShape_10ace60.h"

// The child shape of the Havok shape, or null without one.
inline const hkpConvexShape* GetChildShape(const bhkConvexTransformShape& a_wrapper)
{
    const hkpConvexTransformShape* shape = GetHavokObject<hkpConvexTransformShape>(a_wrapper);
    return shape ? static_cast<const hkpConvexShape*>(shape->unk28.childShape) : nullptr;
}

// Copies the settings of the Havok shape; without one there is no child and the transform is the identity.
inline void bhkConvexTransformShape::CopyCinfo(bhkConvexTransformShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);
    a_info->childShape = GetChildShape(*this);

    const hkpConvexTransformShape* shape = GetHavokObject<hkpConvexTransformShape>(*this);
    a_info->transform = shape ? shape->unk40 : g_identityTransform;
}

// Returns the transformed convex shape settings, created on first use.
bhkCinfo* bhkConvexTransformShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkConvexTransformShapeCinfo* newInfo = NewCinfo<bhkConvexTransformShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok transformed convex shape from the wrapper's settings.
void bhkConvexTransformShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkConvexTransformShapeCinfo* info = static_cast<bhkConvexTransformShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpConvexTransformShape(info->childShape, info->transform, kConvexTransformArgument));
    Unk_31(info);
    TakeChildValue(*this, GetChildShape(*this));
}
