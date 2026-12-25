// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41ab0 hkpConvexTransformShape::Unk11
// CI hash: 0xb41ab0 ?Unk11@hkpConvexTransformShape@@UEBAXAEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpConvexTransformShape_b41ab0.h"

// Lets the child work on the point, then brings it into the space of this shape.
void hkpConvexTransformShape::Unk11(hkVector4& a_pointInOut) const
{
    child->Unk11(a_pointInOut);
    a_pointInOut.quad = transform.TransformPosition(a_pointInOut.quad);
}
