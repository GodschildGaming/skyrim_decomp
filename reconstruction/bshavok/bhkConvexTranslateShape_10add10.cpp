// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (the fast floating-point recipe)
// 0x10add10 bhkConvexTranslateShape::CopyMembers
// CI hash: 0x10add10 ?CopyMembers@bhkConvexTranslateShape@@UEAAXPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkConvexTranslateShape_10add10.h"

// Multiplies all four lanes of a vector by one scale.
static inline void ScaleBy(hkVector4& a_vector, float a_scale)
{
    __m128& lanes = reinterpret_cast<__m128&>(a_vector.quad);
    lanes = _mm_mul_ps(_mm_set1_ps(a_scale), lanes);  // Havok vectors are four-float SSE values
}

// Scales the translation and clones the child shape when the clone has another scale. With the same
// scale the child is cloned only if its own check fails. Then copies the base members.
void bhkConvexTranslateShape::CopyMembers(NiObject* a_clone, NiCloningProcess& a_cloning)
{
    bhkConvexTranslateShapeCinfo* const info = GetInfo();
    bhkShape* const child = info->shape ? reinterpret_cast<bhkShape*>(info->shape->userData) : nullptr;
    const float scale = a_cloning.scaleX;
    if (scale != 1.0f) {
        // NOTE: the original uses the child here without testing it for null.
        ScaleBy(info->translation, scale);
        info->shape = static_cast<hkpShape*>(static_cast<bhkShape*>(child->CreateClone(a_cloning))->referencedObject);
    } else if (child && !child->Func53(a_cloning)) {
        info->shape = static_cast<hkpShape*>(static_cast<bhkShape*>(child->CreateClone(a_cloning))->referencedObject);
    }
    bhkShape::CopyMembers(a_clone, a_cloning);
}
