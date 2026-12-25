// Source exposure: mixed (binary-analysis of the pinned image; community declarations in gamebryo/nimain/NiNode_ee1330.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf25140 Ownerf25140::RayHitsBound
// Adapted bodies: none.
// CI hash: 0xf25140 ?RayHitsBound@Ownerf25140@@SA_NAEBVNiAVObject@@AEBUNiPoint3@@1@Z
#include "Ownerf25140_f25140.h"

// Reports whether the ray from the origin along the direction reaches the object's world bound: true when the origin
// lies in or on that sphere; otherwise true only when the direction points towards its center and the line of the ray
// meets it.
bool Ownerf25140::RayHitsBound(const NiAVObject& a_object, const NiPoint3& a_origin, const NiPoint3& a_direction)
{
    const NiBound& bound = a_object.worldBound;
    const NiPoint3 difference = a_origin - bound.GetCenter();
    const float separation = difference.SqrLength() - bound.GetRadius() * bound.GetRadius();
    if (separation <= 0.0f) {
        return true;
    }
    const float projection = difference.Dot(a_direction);
    if (projection >= 0.0f) {
        return false;
    }
    return projection * projection >= a_direction.SqrLength() * separation;
}
