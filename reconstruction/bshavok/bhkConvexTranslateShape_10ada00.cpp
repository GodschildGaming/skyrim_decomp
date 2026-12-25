// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// bhkConvexTranslateShape::Unk_2F, bhkConvexTranslateShape::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// bhkConvexTranslateShape::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// GetChildShape: GUESS(low)
// 0x10ada00 bhkConvexTranslateShape::Unk_2F
// CI hash: 0x10ada00 ?Unk_2F@bhkConvexTranslateShape@@UEAAPEAUbhkCinfo@@AEA_N@Z
// 0x10adbe0 bhkConvexTranslateShape::Unk_2E
// CI hash: 0x10adbe0 ?Unk_2E@bhkConvexTranslateShape@@UEAAXPEAUbhkCinfo@@@Z
// Adapted bodies: none
#include "bhkConvexTranslateShape_10ada00.h"

// The child shape of the Havok shape, or null without one.
inline const hkpConvexShape* GetChildShape(const bhkConvexTranslateShape& a_wrapper)
{
    const hkpConvexTranslateShape* shape = GetHavokObject<hkpConvexTranslateShape>(a_wrapper);
    return shape ? static_cast<const hkpConvexShape*>(shape->unk28.childShape) : nullptr;
}

// Copies the settings of the Havok shape; without one there is no child and the translation is zero.
inline void bhkConvexTranslateShape::CopyCinfo(bhkConvexTranslateShapeCinfo* a_info)
{
    bhkConvexShape::CopyCinfo(a_info);
    a_info->childShape = GetChildShape(*this);

    const hkpConvexTranslateShape* shape = GetHavokObject<hkpConvexTranslateShape>(*this);
    CopyVector(a_info->translation, shape ? shape->unk40 : g_zeroVector);
}

// Returns the moved convex shape settings, created on first use.
bhkCinfo* bhkConvexTranslateShape::Unk_2F(bool& a_created)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        bhkConvexTranslateShapeCinfo* newInfo = NewCinfo<bhkConvexTranslateShapeCinfo>();
        cinfo = newInfo;
        if (referencedObject) {
            CopyCinfo(newInfo);
        }
    }
    return cinfo;
}

// Builds the Havok moved convex shape from the wrapper's settings.
void bhkConvexTranslateShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkConvexTranslateShapeCinfo* info = static_cast<bhkConvexTranslateShapeCinfo*>(a_cinfo);
    AttachHavokObject(*this, new hkpConvexTranslateShape(info->childShape, info->translation, kConvexTransformArgument));
    Unk_31(info);
    TakeChildValue(*this, GetChildShape(*this));
}
