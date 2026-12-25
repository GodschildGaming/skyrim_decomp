// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkTransformShape::Unk_2F, bhkTransformShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// GetChildShape: GUESS(low)
// 0x10b3c60 bhkTransformShape::Unk_2F
// CI hash: 0x10b3c60 ?Unk_2F@bhkTransformShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10b3e20 bhkTransformShape::Unk_2E
// CI hash: 0x10b3e20 ?Unk_2E@bhkTransformShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkTransformShape_10b3c60.h"

// The child shape of the Havok shape, or null without one.
inline const hkpShape* GetChildShape(const bhkTransformShape& a_wrapper)
{
    const hkpTransformShape* shape = GetHavokObject<hkpTransformShape>(a_wrapper);
    return shape ? shape->unk20.childShape : nullptr;
}

// Returns the transformed shape settings, created on first use.
bhkCinfo* bhkTransformShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkTransformShapeCinfo* newInfo = NewCinfo<bhkTransformShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok transformed shape from the wrapper's settings.
void bhkTransformShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkTransformShapeCinfo* info = static_cast<bhkTransformShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpTransformShape(info->childShape, info->transform));
    Unk_31(info);
    TakeChildValue(*this, GetChildShape(*this));
}
