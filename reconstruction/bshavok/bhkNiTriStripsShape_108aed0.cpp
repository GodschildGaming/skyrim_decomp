// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkNiTriStripsShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// 0x108aed0 bhkNiTriStripsShape::Unk_2E
// CI hash: 0x108aed0 ?Unk_2E@bhkNiTriStripsShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkNiTriStripsShape_108aed0.h"

// Builds the Havok shape from the wrapper's settings.
void bhkNiTriStripsShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkNiTriStripsShapeCinfo* info = static_cast<bhkNiTriStripsShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkNiTriStripsShape(info));
    Unk_31(info);
}
