// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:6
// NiBoxCapsuleIntersector, Pseudodistance, ComputeContactInformation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kBox, m_kCapsule, m_fInvRadiusSqr, m_afParameter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "NiBoundingVolume_f3a140.h"
#include "NiIntersector_f43710.h"

class NiBoxCapsuleIntersector : public NiIntersector
{
public:
    float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const override;
    void  ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1) override;

private:
    const NiBoxBV&     m_kBox;            // 40
    const NiCapsuleBV& m_kCapsule;        // 48
    float              m_fInvRadiusSqr;   // 50
    float              m_afParameter[3];  // 54
};
static_assert(sizeof(NiBoxCapsuleIntersector) == 0x60, "NiBoxCapsuleIntersector size");
