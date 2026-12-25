// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_c_f2.cpp:162
// 0xf44340 NiSqrDistance::Compute
// CI hash: 0xf44340 ?Compute@NiSqrDistance@@SAMAEBVNiPoint3@@AEBVNiBox@@AEAM22@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiSqrDistance_f44340.h"

// The squared distance of a point from a box, and the closest point's coordinates along the box axes.
float NiSqrDistance::Compute(const NiPoint3& a_point, const NiBox& a_box, float& a_boxParam0, float& a_boxParam1,
    float& a_boxParam2)
{
    NiPoint3 offset = a_point - a_box.m_kCenter;
    float    squaredDistance = 0.0f;
    float    delta;

    float param0 = offset.Dot(a_box.m_akAxis[0]);
    if (param0 < -a_box.m_afExtent[0])
    {
        delta = param0 + a_box.m_afExtent[0];
        squaredDistance += delta * delta;
        param0 = -a_box.m_afExtent[0];
    }
    else if (param0 > a_box.m_afExtent[0])
    {
        delta = param0 - a_box.m_afExtent[0];
        squaredDistance += delta * delta;
        param0 = a_box.m_afExtent[0];
    }

    float param1 = offset.Dot(a_box.m_akAxis[1]);
    if (param1 < -a_box.m_afExtent[1])
    {
        delta = param1 + a_box.m_afExtent[1];
        squaredDistance += delta * delta;
        param1 = -a_box.m_afExtent[1];
    }
    else if (param1 > a_box.m_afExtent[1])
    {
        delta = param1 - a_box.m_afExtent[1];
        squaredDistance += delta * delta;
        param1 = a_box.m_afExtent[1];
    }

    float param2 = offset.Dot(a_box.m_akAxis[2]);
    if (param2 < -a_box.m_afExtent[2])
    {
        delta = param2 + a_box.m_afExtent[2];
        squaredDistance += delta * delta;
        param2 = -a_box.m_afExtent[2];
    }
    else if (param2 > a_box.m_afExtent[2])
    {
        delta = param2 - a_box.m_afExtent[2];
        squaredDistance += delta * delta;
        param2 = a_box.m_afExtent[2];
    }

    a_boxParam0 = param0;
    a_boxParam1 = param1;
    a_boxParam2 = param2;
    return squaredDistance;
}
