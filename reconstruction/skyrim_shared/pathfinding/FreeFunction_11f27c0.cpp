// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_b_f2.cpp:7
// 0x11f27c0 IsPointInBox
// CI hash: 0x11f27c0 ?IsPointInBox@@YA_NAEBVNiPoint3@@AEBV?$NiPointer@VBSNavmeshObstacleData11f27c0@@@@MM@Z
// Adapted bodies: IsPointInBox follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11f27c0.h"

// Tells whether a point lies in an obstacle's box, which reaches a little further down and up than its own bounds.
bool IsPointInBox(const NiPoint3& a_point, const NiPointer<BSNavmeshObstacleData11f27c0>& a_box, float a_below, float a_above)
{
    const BSNavmeshObstacleData11f27c0* box = a_box;
    float dx = a_point.x - box->Center.x;
    float dy = a_point.y - box->Center.y;
    float dz = a_point.z - box->Center.z;

    // The point seen from the box.
    float x = dx * box->Orientation.m_pEntry[0][0] + dy * box->Orientation.m_pEntry[1][0] + dz * box->Orientation.m_pEntry[2][0];
    float y = dx * box->Orientation.m_pEntry[0][1] + dy * box->Orientation.m_pEntry[1][1] + dz * box->Orientation.m_pEntry[2][1];
    float z = dx * box->Orientation.m_pEntry[0][2] + dy * box->Orientation.m_pEntry[1][2] + dz * box->Orientation.m_pEntry[2][2];

    if (z < box->BoxMin.z - a_below)
    {
        return false;
    }
    if (z > box->BoxMax.z + a_above)
    {
        return false;
    }
    if (x < box->BoxMin.x || x > box->BoxMax.x)
    {
        return false;
    }
    if (y < box->BoxMin.y || y > box->BoxMax.y)
    {
        return false;
    }
    return true;
}
