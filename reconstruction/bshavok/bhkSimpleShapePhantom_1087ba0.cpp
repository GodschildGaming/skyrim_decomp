// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkSimpleShapePhantom::Unk_2F, bhkSimpleShapePhantom::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// Functionaa4160: GUESS(low)
// 0x1087ba0 bhkSimpleShapePhantom::Unk_2F
// CI hash: 0x1087ba0 ?Unk_2F@bhkSimpleShapePhantom@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x1087dc0 bhkSimpleShapePhantom::Unk_2E
// CI hash: 0x1087dc0 ?Unk_2E@bhkSimpleShapePhantom@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkSimpleShapePhantom_1087ba0.h"

// Returns the simple shape phantom settings, created on first use.
bhkCinfo* bhkSimpleShapePhantom::Unk_2F(bool& a_created)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkSimpleShapePhantomCinfo* newInfo = NewCinfo<bhkSimpleShapePhantomCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok simple shape phantom from the wrapper's settings; the transform goes through 0xaa4160 first.
void bhkSimpleShapePhantom::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkSimpleShapePhantomCinfo* info = static_cast<bhkSimpleShapePhantomCinfo*>(a_cinfo);
    hkTransform transform = info->transform;
    Functionaa4160(transform);
    AttachHavokObject(*this, new hkpSimpleShapePhantom(info->shape, transform, info->collisionFilterInfo));
    Unk_31(info);
}
