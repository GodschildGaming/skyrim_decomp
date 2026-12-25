// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkTriangleShape::Unk_2F, bhkTriangleShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x10b1e80 bhkTriangleShape::Unk_2F
// CI hash: 0x10b1e80 ?Unk_2F@bhkTriangleShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10b2030 bhkTriangleShape::Unk_2E
// CI hash: 0x10b2030 ?Unk_2E@bhkTriangleShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkTriangleShape_10b1e80.h"

// Returns the triangle settings, created on first use.
bhkCinfo* bhkTriangleShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkTriangleShapeCinfo* newInfo = NewCinfo<bhkTriangleShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok triangle from the wrapper's settings; its radius is set after the default one.
void bhkTriangleShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkTriangleShapeCinfo* info = static_cast<bhkTriangleShapeCinfo*>(a_cinfo);
    hkpTriangleShape* triangle = new hkpTriangleShape(info->unk10[0], info->unk10[1], info->unk10[2]);
    triangle->radius = info->radius;
    AttachHavokObject(*this, triangle);
    Unk_31(info);
}
