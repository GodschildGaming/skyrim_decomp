// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb41c00 hkpConvexTransformShape_b41c00::GetAabbImpl
// CI hash: 0xb41c00 ?GetAabbImpl@hkpConvexTransformShape_b41c00@@UEBAXAEBUhkTransform_aa43a0@@MAEAUhkAabb@@@Z
// 0xb46720 hkpTransformShape_b46720::GetAabbImpl
// CI hash: 0xb46720 ?GetAabbImpl@hkpTransformShape_b46720@@UEBAXAEBUhkTransform_aa43a0@@MAEAUhkAabb@@@Z
// Adapted bodies: none.
#include "hkpConvexTransformShape_b41c00.h"

// Asks the child for its bounds, with the shape's own transform put in front.
void hkpConvexTransformShape_b41c00::GetAabbImpl(const hkTransform_aa43a0& a_localToWorld, float a_tolerance, hkAabb& a_out) const
{
    hkTransform_aa43a0 childToWorld;
    childToWorld.SetMul(a_localToWorld, transform);
    childShape->GetAabbImpl(childToWorld, a_tolerance, a_out);
}

// Asks the child for its bounds, with the shape's own transform put in front.
void hkpTransformShape_b46720::GetAabbImpl(const hkTransform_aa43a0& a_localToWorld, float a_tolerance, hkAabb& a_out) const
{
    hkTransform_aa43a0 childToWorld;
    childToWorld.SetMul(a_localToWorld, transform);
    childShape->GetAabbImpl(childToWorld, a_tolerance, a_out);
}
