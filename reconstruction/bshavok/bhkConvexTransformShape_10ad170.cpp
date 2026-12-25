// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkTransformShape_10b3fa0.h, community headers, CrashLogger PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base class and the other types come through bhkTransformShape_10b3fa0.h, this author's own unit for 0x10b3fa0 in the same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10ad170 bhkConvexTransformShape_10ad170::CopyMembers
// CI hash: 0x10ad170 ?CopyMembers@bhkConvexTransformShape_10ad170@@UEAAXPEAVbhkShape@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none; same change as 0x10b3fa0 (reconstruction/bshavok/bhkTransformShape_10b3fa0.cpp).
#include "bhkConvexTransformShape_10ad170.h"

// Scales the translation, or asks the child shape whether it needs a clone; then gives the description the cloned child and copies the rest.
void bhkConvexTransformShape_10ad170::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    {
        bool created;
        TransformShapeCinfo_10b3fa0* const info = static_cast<TransformShapeCinfo_10b3fa0*>(Unk_2F(created));
        bhkChildShape_10b3fa0* const child = info->child ? info->child->wrapper : nullptr;
        const float scale = a_cloning.scaleX;
        if (scale != 1.0f) {
            // All four lanes of the translation are scaled.
            info->translation = _mm_mul_ps(info->translation, _mm_set1_ps(scale));
        }
        if (scale != 1.0f || (child && !child->Unk_35(a_cloning))) {
            // NOTE: with a scale other than one the child is used without a test for null.
            info->child = static_cast<HavokChildShape_10b3fa0*>(static_cast<bhkRefObject*>(child->CreateClone(a_cloning))->referencedObject);
        }
    }
    bhkShape::CopyMembers(a_clone, a_cloning);
}
