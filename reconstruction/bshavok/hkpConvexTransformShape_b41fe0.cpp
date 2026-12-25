// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpConvexShape_b419f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb41fe0 hkpConvexTransformShape::GetCentre
// CI hash: 0xb41fe0 ?GetCentre@hkpConvexTransformShape@@UEBAXAEAUhkVector4@@@Z
// Adapted bodies: none.
#include "hkpConvexTransformShape_b41fe0.h"

// The middle of the child in the space of this shape.
void hkpConvexTransformShape::GetCentre(hkVector4& a_centreOut) const
{
    hkVector4 centre;
    child->GetCentre(centre);
    a_centreOut.quad = transform.TransformPosition(centre.quad);
}
