// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkPackedNiTriStripsShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// 0x108c260 bhkPackedNiTriStripsShape::Unk_2E
// CI hash: 0x108c260 ?Unk_2E@bhkPackedNiTriStripsShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkPackedNiTriStripsShape_108c260.h"

// Builds the Havok shape from the wrapper's settings.
void bhkPackedNiTriStripsShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkPackedNiTriStripsShapeCinfo* info = static_cast<bhkPackedNiTriStripsShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkPackedNiTriStripsShape(info));
    Unk_31(info);
}
