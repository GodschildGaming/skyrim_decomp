// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb422f0 hkpConvexTranslateShape::GetAabb
// CI hash: 0xb422f0 ?GetAabb@hkpConvexTranslateShape@@UEBAXAEBUhkTransform@@MAEAUhkAabb@@@Z
// Adapted bodies: none.
#include "hkpConvexTranslateShape_b422f0.h"

// The box of the child, moved.
void hkpConvexTranslateShape::GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const
{
    child->GetAabb(a_transform, a_tolerance, a_aabbOut);
    hkVector4 offset;
    offset.quad = a_transform.RotateDirection(translation.quad);
    Move(a_aabbOut.min, offset);
    Move(a_aabbOut.max, offset);
}
