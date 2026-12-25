// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkCylinderShape::Unk_2F, bhkCylinderShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// BuildCylinder: GUESS(low)
// 0x10af9d0 bhkCylinderShape::Unk_2F
// CI hash: 0x10af9d0 ?Unk_2F@bhkCylinderShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10afb80 bhkCylinderShape::Unk_2E
// CI hash: 0x10afb80 ?Unk_2E@bhkCylinderShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkCylinderShape_10af9d0.h"

// Returns the cylinder settings, created on first use.
bhkCinfo* bhkCylinderShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkCylinderShapeCinfo* newInfo = NewCinfo<bhkCylinderShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Gives the wrapper a new Havok cylinder.
inline void BuildCylinder(bhkCylinderShape& a_wrapper, const hkVector4& a_unk30, const hkVector4& a_unk40, float a_unk28)
{
    AutoMemContext context(kShapeMemoryContext);
    AttachHavokObject(a_wrapper, new hkpCylinderShape(a_unk30, a_unk40, a_unk28, kDefaultConvexRadius));
}

// Builds the Havok cylinder from the wrapper's settings; the last step runs in the caller's memory context.
void bhkCylinderShape::Unk_2E(bhkCinfo* a_cinfo)
{
    bhkCylinderShapeCinfo* info = static_cast<bhkCylinderShapeCinfo*>(a_cinfo);
    hkVector4 unk40 = info->unk20;
    hkVector4 unk30 = info->unk10;
    BuildCylinder(*this, unk30, unk40, info->unk30);
    Unk_31(info);
}
