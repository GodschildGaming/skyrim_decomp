// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header; community headers through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_f2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_2_f2.cpp:6
// 0xefeca0 NiBound::Merge
// CI hash: 0xefeca0 ?Merge@NiBound@@QEAAXPEBV1@@Z
// 0xefee60 NiBound::TestIntersect
// CI hash: 0xefee60 ?TestIntersect@NiBound@@SA_NMAEBV1@AEBVNiPoint3@@01@Z
// Adapted bodies: both follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBound_efeca0.h"

#include <math.h>

// Takes over the other sphere when it already holds this one and keeps this one when it holds the other.
// Otherwise the result spans both spheres along the line between their centres.
void NiBound::Merge(const NiBound* a_bound)
{
    NiPoint3 offset = Difference(m_kCenter, a_bound->m_kCenter);
    float distanceSquared = offset.SqrLength();
    float growth = a_bound->m_fRadius - m_fRadius;
    float growthSquared = growth * growth;

    if (growth >= 0.0f)
    {
        if (growthSquared >= distanceSquared)
        {
            m_kCenter = a_bound->m_kCenter;
            m_fRadius = a_bound->m_fRadius;
        }
        else
        {
            float distance = sqrtf(distanceSquared);
            if (distance > g_boundTolerance20cf074)
            {
                float shift = (distance - growth) / (2.0f * distance);
                m_kCenter = a_bound->m_kCenter + offset * shift;
            }
            m_fRadius = 0.5f * (a_bound->m_fRadius + distance + m_fRadius);
        }
    }
    else if (growthSquared < distanceSquared)
    {
        float distance = sqrtf(distanceSquared);
        if (distance > g_boundTolerance20cf074)
        {
            float shift = (distance - growth) / (2.0f * distance);
            m_kCenter = a_bound->m_kCenter + offset * shift;
        }
        m_fRadius = 0.5f * (a_bound->m_fRadius + distance + m_fRadius);
    }
}

// Seen from the first sphere, the second one moves with the difference of the velocities. When they come closer, the
// closest approach decides, or the end of the time span when that comes first. Otherwise the start decides.
bool NiBound::TestIntersect(float a_time, const NiBound& a_bound0, const NiPoint3& a_velocity0, const NiBound& a_bound1,
    const NiPoint3& a_velocity1)
{
    NiPoint3 relativeVelocity = a_velocity1 - a_velocity0;
    float speedSquared = relativeVelocity.SqrLength();
    NiPoint3 offset = a_bound1.GetCenter() - a_bound0.GetCenter();
    float distanceSquared = offset.SqrLength();
    float radiusSum = a_bound0.GetRadius() + a_bound1.GetRadius();
    float radiusSumSquared = radiusSum * radiusSum;

    if (speedSquared > 0.0f)
    {
        float approach = offset.Dot(relativeVelocity);
        if (approach <= 0.0f)
        {
            if (-a_time * speedSquared <= approach)
            {
                return speedSquared * distanceSquared - approach * approach <= speedSquared * radiusSumSquared;
            }
            else
            {
                return a_time * (a_time * speedSquared + 2.0f * approach) + distanceSquared <= radiusSumSquared;
            }
        }
    }

    return distanceSquared <= radiusSumSquared;
}
