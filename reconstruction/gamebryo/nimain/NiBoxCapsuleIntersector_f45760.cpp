// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:6
// 0xf45760 NiBoxCapsuleIntersector::ComputeContactInformation
// CI hash: 0xf45760 ?ComputeContactInformation@NiBoxCapsuleIntersector@@UEAAXAEBVNiPoint3@@0@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBoxCapsuleIntersector_f45760.h"

// The contact point is the closest point found in the box, moved on to the contact time. The normal belongs to the
// faces that the point lies on.
void NiBoxCapsuleIntersector::ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1)
{
    m_kContactPoint = a_velocity0;
    m_kContactPoint *= m_fContactTime;
    m_kContactPoint += m_kBox.GetCenter();

    // For each axis: which of its two faces the point lies on, or 0 for neither.
    int signs[3];
    for (int i = 0; i < 3; ++i)
    {
        m_kContactPoint += m_afParameter[i] * m_kBox.GetAxis(i);

        if (m_afParameter[i] == -m_kBox.GetExtent(i))
        {
            signs[i] = -1;
        }
        else if (m_afParameter[i] == m_kBox.GetExtent(i))
        {
            signs[i] = 1;
        }
        else
        {
            signs[i] = 0;
        }
    }

    NiPoint3 relativeVelocity = a_velocity1 - a_velocity0;
    m_kContactNormal = m_kBox.GetNormal(signs[0], signs[1], signs[2], relativeVelocity);
}
