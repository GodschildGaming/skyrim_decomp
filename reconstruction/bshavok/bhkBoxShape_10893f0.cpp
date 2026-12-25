// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkBoxShape::Unk_2F, bhkBoxShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkBoxShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// 0x10893f0 bhkBoxShape::Unk_2F
// CI hash: 0x10893f0 ?Unk_2F@bhkBoxShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10895f0 bhkBoxShape::Unk_2E
// CI hash: 0x10895f0 ?Unk_2E@bhkBoxShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkBoxShape_10893f0.h"

// Copies the settings of the Havok box; the half extents are zero without one.
inline void bhkBoxShape::CopyCinfo(bhkBoxShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);

    const hkpBoxShape* box = GetHavokObject<hkpBoxShape>(*this);
    a_info->halfExtents = box ? box->halfExtents : g_zeroVector;
}

// Returns the box settings, created on first use.
bhkCinfo* bhkBoxShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkBoxShapeCinfo* newInfo = NewCinfo<bhkBoxShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok box from the wrapper's settings.
void bhkBoxShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkBoxShapeCinfo* info = static_cast<bhkBoxShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpBoxShape(info->halfExtents, info->radius));
    Unk_31(info);
}
