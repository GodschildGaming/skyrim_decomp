// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:315
// 0xf43710 NiIntersector::Find
// CI hash: 0xf43710 ?Find@NiIntersector@@UEAAXAEBVNiPoint3@@0@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiIntersector_f43710.h"

// Searches the time of the first contact with Newton steps on the pseudodistance. The slope comes from a second
// sample one derivative step earlier.
void NiIntersector::Find(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1)
{
    float time = 0.0f;
    float distance = Pseudodistance(a_velocity0, a_velocity1, time);
    if (distance <= -m_fPseudodistanceThreshold)
    {
        m_fContactTime = time;
        m_eIntersectionType = IT_OVERLAP;
        ComputeContactInformation(a_velocity0, a_velocity1);
        return;
    }
    if (distance <= FLT_EPSILON)
    {
        m_fContactTime = time;
        m_eIntersectionType = IT_CONTACT;
        ComputeContactInformation(a_velocity0, a_velocity1);
        return;
    }

    // Shapes that move alike never get closer.
    if (a_velocity0 == a_velocity1)
    {
        m_eIntersectionType = IT_EMPTY;
        m_fContactTime = FLT_MAX;
        return;
    }

    float earlier = Pseudodistance(a_velocity0, a_velocity1, time - m_fDerivativeTimeStep);
    float slope = (distance - earlier) * m_fInvDerivativeTimeStep;
    if (slope >= 0.0f)
    {
        m_eIntersectionType = IT_EMPTY;
        m_fContactTime = FLT_MAX;
        return;
    }

    // Still apart at the end and coming closer there: no contact in between.
    float lastDistance = Pseudodistance(a_velocity0, a_velocity1, m_fMaxTime);
    if (lastDistance > 0.0f)
    {
        earlier = Pseudodistance(a_velocity0, a_velocity1, m_fMaxTime - m_fDerivativeTimeStep);
        float lastSlope = (lastDistance - earlier) * m_fInvDerivativeTimeStep;
        if (lastSlope < 0.0f)
        {
            m_eIntersectionType = IT_EMPTY;
            m_fContactTime = FLT_MAX;
            return;
        }
    }

    for (int i = 1; i <= m_iMaxIterations; ++i)
    {
        time = time - distance / slope;
        if (time > m_fMaxTime)
        {
            m_eIntersectionType = IT_EMPTY;
            m_fContactTime = FLT_MAX;
            return;
        }

        distance = Pseudodistance(a_velocity0, a_velocity1, time);
        if (distance <= m_fPseudodistanceThreshold)
        {
            m_fContactTime = time;
            m_eIntersectionType = IT_CONTACT;
            ComputeContactInformation(a_velocity0, a_velocity1);
            return;
        }

        earlier = Pseudodistance(a_velocity0, a_velocity1, time - m_fDerivativeTimeStep);
        slope = (distance - earlier) * m_fInvDerivativeTimeStep;
        if (slope >= 0.0f)
        {
            m_eIntersectionType = IT_EMPTY;
            m_fContactTime = FLT_MAX;
            return;
        }
    }

    m_fContactTime = time;
    m_eIntersectionType = IT_CONTACT;
    ComputeContactInformation(a_velocity0, a_velocity1);
}
