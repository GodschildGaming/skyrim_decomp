// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkCapsuleShape::Unk_2F, bhkCapsuleShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// BuildCapsule: GUESS(low)
// 0x10885f0 bhkCapsuleShape::Unk_2F
// CI hash: 0x10885f0 ?Unk_2F@bhkCapsuleShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x1088790 bhkCapsuleShape::Unk_2E
// CI hash: 0x1088790 ?Unk_2E@bhkCapsuleShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkCapsuleShape_10885f0.h"

// Returns the capsule settings, created on first use.
bhkCinfo* bhkCapsuleShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkCapsuleShapeCinfo* newInfo = NewCinfo<bhkCapsuleShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Gives the wrapper a new Havok capsule between two points.
inline void BuildCapsule(bhkCapsuleShape& a_wrapper, const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_radius)
{
    AutoMemContext context(kShapeMemoryContext);
    AttachHavokObject(a_wrapper, new hkpCapsuleShape(a_vertexA, a_vertexB, a_radius));
}

// Builds the Havok capsule from the wrapper's settings; the last step runs in the caller's memory context.
void bhkCapsuleShape::Unk_2E(bhkCinfo* a_cinfo)
{
    bhkCapsuleShapeCinfo* info = static_cast<bhkCapsuleShapeCinfo*>(a_cinfo);
    hkVector4 vertexB = info->vertexB;
    hkVector4 vertexA = info->vertexA;
    BuildCapsule(*this, vertexA, vertexB, info->radius);
    Unk_31(info);
}
