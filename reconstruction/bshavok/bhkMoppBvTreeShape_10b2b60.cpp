// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkMoppBvTreeShape::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// GetScaledCode, GetSourceCode: GUESS(low)
// 0x10b2b60 bhkMoppBvTreeShape::Unk_2F
// CI hash: 0x10b2b60 ?Unk_2F@bhkMoppBvTreeShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// Adapted bodies: none
#include "bhkMoppBvTreeShape_10b2b60.h"

// The tree the Havok shape uses, or null without one.
inline const hkpMoppCode* GetScaledCode(const bhkMoppBvTreeShape& a_wrapper)
{
    const hkScaledMoppBvTreeShape* shape = GetHavokObject<hkScaledMoppBvTreeShape>(a_wrapper);
    return shape ? shape->code : nullptr;
}

// The tree the Havok shape was built from, or null without one.
inline const hkpMoppCode* GetSourceCode(const bhkMoppBvTreeShape& a_wrapper)
{
    const hkScaledMoppBvTreeShape* shape = GetHavokObject<hkScaledMoppBvTreeShape>(a_wrapper);
    return shape ? shape->sourceCode : nullptr;
}

// Copies the settings of the Havok shape, with the scale between its two trees.
inline void bhkMoppBvTreeShape::CopyCinfo(bhkMoppBvTreeShapeCinfo* a_info)
{
    bhkBvTreeShape::CopyCinfo(a_info);
    a_info->code = GetSourceCode(*this);
    if (GetScaledCode(*this) && GetSourceCode(*this)) {
        a_info->scale = GetScaledCode(*this)->offset[0] / GetSourceCode(*this)->offset[0];
    }
}

// Returns the tree shape settings, created on first use.
bhkCinfo* bhkMoppBvTreeShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kMoppMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkMoppBvTreeShapeCinfo* newInfo = NewCinfo<bhkMoppBvTreeShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}
