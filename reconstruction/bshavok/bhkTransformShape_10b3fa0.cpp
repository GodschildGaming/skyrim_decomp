// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkCapsuleShape_1088490.h, community headers, CrashLogger PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the included header; the second half has the form of bhkBvTreeShape::Func50_140DE3400 (reconstruction/unmapped/support/bhkBvTreeShape_108a0e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10b3fa0 bhkTransformShape::CopyMembers
// CI hash: 0x10b3fa0 ?CopyMembers@bhkTransformShape@@UEAAXPEAVbhkShape@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "bhkTransformShape_10b3fa0.h"

// Scales the translation, or asks the child shape whether it needs a clone; then gives the description the cloned child and copies the rest.
void bhkTransformShape::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    {
        bool created;
        TransformShapeCinfo_10b3fa0* const info = static_cast<TransformShapeCinfo_10b3fa0*>(Unk_2F(created));
        bhkChildShape_10b3fa0* const child = info->child ? info->child->wrapper : nullptr;
        const float scale = a_cloning.scaleX;
        // One scale for all four lanes.
        const __m128 scales = _mm_set1_ps(scale);
        const bool isScaled = scale != 1.0f;
        if (isScaled) {
            // All four lanes of the translation are scaled.
            info->translation = _mm_mul_ps(info->translation, scales);
        }
        if (isScaled || (child && !child->Unk_35(a_cloning))) {
            // NOTE: with a scale other than one the child is used without a test for null.
            info->child = static_cast<HavokChildShape_10b3fa0*>(static_cast<bhkRefObject*>(child->CreateClone(a_cloning))->referencedObject);
        }
    }
    bhkShape::CopyMembers(a_clone, a_cloning);
}
