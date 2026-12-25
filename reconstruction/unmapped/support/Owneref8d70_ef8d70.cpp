// Source exposure: mixed (the pinned image listing; community declarations, sibling names and PDB facts through gamebryo/nimain/NiQuaternion_ef8d30.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xef8d70 Owneref8d70::Functionef8d70
// CI hash: 0xef8d70 ?Functionef8d70@Owneref8d70@@SA?AUNiQuaternion@@AEBU2@@Z
// Adapted bodies: none.
#include "Owneref8d70_ef8d70.h"

// guess: the logarithm of a unit quaternion: w is 0 and x, y, z are the argument's, scaled by angle over sine
// (by 1 when the sine is below kEpsilon in size).
NiQuaternion Owneref8d70::Functionef8d70(const NiQuaternion& a_q)
{
    const float angle = ClampedACos(a_q.w);
    const float sine = std::sin(angle);
    float coefficient = 1.0f;
    if (std::fabs(sine) >= kEpsilon) {
        coefficient = angle / sine;
    }
    NiQuaternion result;
    result.w = 0.0f;
    result.x = coefficient * a_q.x;
    result.y = coefficient * a_q.y;
    result.z = coefficient * a_q.z;
    return result;
}
