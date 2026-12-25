// Source exposure: mixed (binary-analysis of the pinned image; the NiPoint3 declaration in gamebryo/nimain/NiNode_ee1330.h and the declaration in unmapped/support/Calleef46c30.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf46b40 Ownerf46b40::SqrDistance
// Adapted bodies: none.
// CI hash: 0xf46b40 ?SqrDistance@Ownerf46b40@@SAMAEBUNiPoint3@@AEBUSegmentf46c30@@AEAM@Z
#include "Ownerf46b40_f46b40.h"

// Returns the squared distance from the point to the segment and gives the fraction of the way along the segment,
// from 0 to 1, at which the closest point lies.
float Ownerf46b40::SqrDistance(const NiPoint3& a_point, const Segmentf46c30& a_segment, float& a_fraction)
{
    NiPoint3 difference = a_point - a_segment.origin;
    a_fraction = difference.Dot(a_segment.direction);
    if (a_fraction <= 0.0f) {
        a_fraction = 0.0f;
    } else {
        const float lengthSquared = a_segment.direction.SqrLength();
        if (a_fraction >= lengthSquared) {
            a_fraction = 1.0f;
            difference -= a_segment.direction;
        } else {
            a_fraction /= lengthSquared;
            difference -= a_segment.direction * a_fraction;
        }
    }
    return difference.SqrLength();
}
