// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:315
// NiIntersector, IntersectionType, IT_INVALID, IT_EMPTY, IT_CONTACT, IT_OVERLAP: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Test, Find, Pseudodistance, ComputeContactInformation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_fMaxTime, m_fDerivativeTimeStep, m_fInvDerivativeTimeStep, m_fPseudodistanceThreshold, m_iMaxIterations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_eIntersectionType, m_fContactTime, m_kContactPoint, m_kContactNormal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cfloat>

#include "NiPoint3_f23b90.h"

// Finds the first contact of two moving shapes from their pseudodistance over time.
class NiIntersector
{
public:
    enum IntersectionType
    {
        IT_INVALID = 0,
        IT_EMPTY = 1,
        IT_CONTACT = 2,
        IT_OVERLAP = 3
    };

    virtual ~NiIntersector();                                                                             // 00
    virtual void  Test(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1);                         // 01
    virtual void  Find(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1);                         // 02
    virtual float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const = 0;  // 03
    virtual void  ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1) = 0;  // 04

protected:
    float            m_fMaxTime;                  // 08
    float            m_fDerivativeTimeStep;       // 0C
    float            m_fInvDerivativeTimeStep;    // 10
    float            m_fPseudodistanceThreshold;  // 14
    int              m_iMaxIterations;            // 18
    IntersectionType m_eIntersectionType;         // 1C
    float            m_fContactTime;              // 20
    NiPoint3         m_kContactPoint;             // 24
    NiPoint3         m_kContactNormal;            // 30
};
static_assert(sizeof(NiIntersector) == 0x40, "NiIntersector size");
