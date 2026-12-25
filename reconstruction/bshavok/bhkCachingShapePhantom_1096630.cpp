// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkCachingShapePhantom::Unk_2F, bhkCachingShapePhantom::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// 0x1096630 bhkCachingShapePhantom::Unk_2F
// CI hash: 0x1096630 ?Unk_2F@bhkCachingShapePhantom@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x1096850 bhkCachingShapePhantom::Unk_2E
// CI hash: 0x1096850 ?Unk_2E@bhkCachingShapePhantom@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkCachingShapePhantom_1096630.h"

// Returns the caching shape phantom settings, created on first use.
bhkCinfo* bhkCachingShapePhantom::Unk_2F(bool& a_created)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkCachingShapePhantomCinfo* newInfo = NewCinfo<bhkCachingShapePhantomCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok caching shape phantom from the wrapper's settings.
void bhkCachingShapePhantom::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkCachingShapePhantomCinfo* info = static_cast<bhkCachingShapePhantomCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpCachingShapePhantom(info->shape, info->transform, info->collisionFilterInfo));
    Unk_31(info);
}
