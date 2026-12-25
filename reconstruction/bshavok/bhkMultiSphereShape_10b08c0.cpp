// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMultiSphereShape::Unk_2F, bhkMultiSphereShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x10b08c0 bhkMultiSphereShape::Unk_2F
// CI hash: 0x10b08c0 ?Unk_2F@bhkMultiSphereShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10b0aa0 bhkMultiSphereShape::Unk_2E
// CI hash: 0x10b0aa0 ?Unk_2E@bhkMultiSphereShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkMultiSphereShape_10b08c0.h"

// Returns the multi-sphere shape settings, created on first use.
bhkCinfo* bhkMultiSphereShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkMultiSphereShapeCinfo* newInfo = NewCinfo<bhkMultiSphereShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok multi-sphere shape from the wrapper's settings.
void bhkMultiSphereShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkMultiSphereShapeCinfo* info = static_cast<bhkMultiSphereShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpMultiSphereShape(info->spheres._data, info->spheres._size));
    Unk_31(info);
}
