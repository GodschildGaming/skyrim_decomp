// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:103
// 0xf4e330 NiOBBox::ComputeNormal
// CI hash: 0xf4e330 ?ComputeNormal@NiOBBox@@QEBAXAEBVNiPoint3@@AEAV2@@Z
// 0xf4e4d0 NiOBBox::TestIntersection
// CI hash: 0xf4e4d0 ?TestIntersection@NiOBBox@@QEAAHAEBVNiPoint3@@0@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: NiAbs follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:103 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_8_f2.cpp:203 resembles NiAbs (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute that text to an SDK).
// The sources cited next have a body of the same shape as NiAbs.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:3681
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:3500
#include "NiOBBox_f4e330.h"

#include <cfloat>
#include <math.h>

namespace
{
// The size of a number without its sign.
inline float NiAbs(float a_value)
{
    return static_cast<float>(fabs(a_value));
}
}

// The normal of the world box at a point on it: the axis across which the box is flat, if it is flat, otherwise the
// normal of the ellipsoid with the same extents.
// NOTE: original quirk: the axis is a direction in the world, while the ellipsoid's normal is given along the box axes.
void NiOBBox::ComputeNormal(const NiPoint3& a_point, NiPoint3& a_normal) const
{
    NiPoint3 extents(m_wExtent[0], m_wExtent[1], m_wExtent[2]);
    extents.Unitize();

    const float flatness = 1e-04f;
    if (extents.x <= flatness)
    {
        a_normal = m_wBasis[0];
        return;
    }
    if (extents.y <= flatness)
    {
        a_normal = m_wBasis[1];
        return;
    }
    if (extents.z <= flatness)
    {
        a_normal = m_wBasis[2];
        return;
    }

    NiPoint3 offset = a_point - m_wCenter;
    a_normal.x = offset.Dot(m_wBasis[0]) / (m_wExtent[0] * m_wExtent[0]);
    a_normal.y = offset.Dot(m_wBasis[1]) / (m_wExtent[1] * m_wExtent[1]);
    a_normal.z = offset.Dot(m_wBasis[2]) / (m_wExtent[2] * m_wExtent[2]);
    a_normal.Unitize();
}

// Whether the ray meets the world box, 1 or 0. The ray is clipped to the space between each pair of opposite faces;
// one that runs parallel to a pair has to start between them.
int NiOBBox::TestIntersection(const NiPoint3& a_origin, const NiPoint3& a_direction)
{
    float nearest = -FLT_MAX;
    float farthest = FLT_MAX;

    const NiPoint3* axes = m_wBasis;
    float           extents[3] = {NiAbs(m_wExtent[0]), NiAbs(m_wExtent[1]), NiAbs(m_wExtent[2])};
    NiPoint3        offset = m_wCenter - a_origin;

    for (int i = 0; i < 3; ++i)
    {
        float along = axes[i].Dot(offset);
        float speed = axes[i].Dot(a_direction);
        if (NiAbs(speed) > 1e-07f)
        {
            float inverse = 1.0f / speed;
            float entry = (along + extents[i]) * inverse;
            float exit = (along - extents[i]) * inverse;
            if (entry > exit)
            {
                float swap = entry;
                entry = exit;
                exit = swap;
            }

            if (entry > nearest)
            {
                nearest = entry;
            }

            if (exit < farthest)
            {
                farthest = exit;
            }

            if (nearest > farthest || farthest < 0.0f)
            {
                return 0;
            }
        }
        else if (NiAbs(along) > extents[i])
        {
            return 0;
        }
    }

    return 1;
}
