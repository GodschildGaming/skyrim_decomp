// Source exposure: mixed (binary-analysis of the pinned image; community declarations, sibling names and PDB facts through gamebryo/nimain/NiQuaternion_ef8d30.h and gamebryo/nimain/NiSegment_f4e950.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xef9020 Owneref9020::ToAngleAxis
// Adapted bodies: none.
// CI hash: 0xef9020 ?ToAngleAxis@Owneref9020@@SAXAEBUNiQuaternion@@AEAMAEAUNiPoint3@@@Z
#include "Owneref9020_ef9020.h"

// guess: splits a rotation into an angle and an axis; both are zero when the vector part is too short.
void Owneref9020::ToAngleAxis(const NiQuaternion& a_rotation, float& a_angle, NiPoint3& a_axis)
{
    float length = std::sqrt(a_rotation.x * a_rotation.x + a_rotation.y * a_rotation.y + a_rotation.z * a_rotation.z);
    if (length < kMinLength) {
        a_angle = 0.0f;
        a_axis.x = 0.0f;
        a_axis.y = 0.0f;
        a_axis.z = 0.0f;
    } else {
        a_angle = 2.0f * ACos(a_rotation.w);
        float inverse = 1.0f / length;
        a_axis.x = inverse * a_rotation.x;
        a_axis.y = inverse * a_rotation.y;
        a_axis.z = inverse * a_rotation.z;
    }
}
