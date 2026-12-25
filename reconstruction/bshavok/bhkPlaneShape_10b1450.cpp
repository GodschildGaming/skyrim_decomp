// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkPlaneShape::Unk_2F, bhkPlaneShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x10b1450 bhkPlaneShape::Unk_2F
// CI hash: 0x10b1450 ?Unk_2F@bhkPlaneShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10b15f0 bhkPlaneShape::Unk_2E
// CI hash: 0x10b15f0 ?Unk_2E@bhkPlaneShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkPlaneShape_10b1450.h"

// Returns the plane settings, created on first use.
bhkCinfo* bhkPlaneShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkPlaneShapeCinfo* newInfo = NewCinfo<bhkPlaneShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok plane from the wrapper's settings.
void bhkPlaneShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkPlaneShapeCinfo* info = static_cast<bhkPlaneShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpPlaneShape(info->unk10, info->unk30, info->unk20));
    Unk_31(info);
}
