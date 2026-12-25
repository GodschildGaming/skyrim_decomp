// Source exposure: mixed (binary-analysis of the pinned image; declarations in gamebryo/nimain/NiNode_ee1330.h, unmapped/support/Ownerf46b40_f46b40.h and unmapped/support/Calleef46c30.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf38bb0 Ownerf38bb0::Functionf38bb0
// CI hash: 0xf38bb0 ?Functionf38bb0@Ownerf38bb0@@SA_NMAEBUFirstf38bb0@@AEBUNiPoint3@@AEBUSecondf38bb0@@1@Z
// Adapted bodies: none.
#include "Ownerf38bb0_f38bb0.h"

// guess: whether the two shapes come within unk3C plus unk14 of each other while they move. With equal
// velocities the second's center is tested against the first's segment; otherwise the segment that the center
// covers relative to the first during a_time is tested against it.
bool Ownerf38bb0::Functionf38bb0(float a_time, const Firstf38bb0& a_first, const NiPoint3& a_firstVelocity,
    const Secondf38bb0& a_second, const NiPoint3& a_secondVelocity)
{
    NiPoint3 difference = a_secondVelocity;
    difference -= a_firstVelocity;
    float distance;
    float parameter;
    if (difference == NiPoint3::ZERO) {
        distance = Ownerf46b40::SqrDistance(a_second.center, a_first.segment, parameter);
    } else {
        Segmentf46c30 moving;
        moving.origin = a_second.center;
        moving.direction = difference * a_time;
        float otherParameter;
        distance = Calleef46c30::SqrDistance(moving, a_first.segment, parameter, otherParameter);
    }
    const float radius = a_first.unk3C + a_second.unk14;
    return distance <= radius * radius;
}
