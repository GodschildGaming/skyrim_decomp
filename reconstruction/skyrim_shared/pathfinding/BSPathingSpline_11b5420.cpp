// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424d0000_6_f2.cpp:7
// 0x11b5420 BSPathingSpline::FindTangentAndAccelerationOnSpline
// CI hash: 0x11b5420 ?FindTangentAndAccelerationOnSpline@BSPathingSpline@@QEBAXMAEAVNiPoint3@@0@Z
// Adapted bodies: BSPathingSpline::FindTangentAndAccelerationOnSpline follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSPathingSpline_11b5420.h"

// The first and second derivative of the segment. When it has a horizontal length the heights are replaced so that the
// path follows the straight slope from its start to its end.
void BSPathingSpline::FindTangentAndAccelerationOnSpline(
    float a_parameter, NiPoint3& a_tangent, NiPoint3& a_acceleration) const
{
    a_tangent = (c3 * (3.0f * a_parameter) + c2 * 2.0f) * a_parameter + c1;
    a_acceleration = c3 * (6.0f * a_parameter) + c2 * 2.0f;

    if (fOneOverDeltaSqrXYLength != FLT_MAX)
    {
        a_tangent.z = (a_tangent.x * SplineDelta.x + a_tangent.y * SplineDelta.y) * SplineDelta.z * fOneOverDeltaSqrXYLength;
        a_acceleration.z =
            (a_acceleration.x * SplineDelta.x + a_acceleration.y * SplineDelta.y) * SplineDelta.z * fOneOverDeltaSqrXYLength;
    }
}
