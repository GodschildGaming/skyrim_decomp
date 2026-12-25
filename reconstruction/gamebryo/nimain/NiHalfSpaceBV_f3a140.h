// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_f2.cpp:207
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_f2.cpp:353
// NiHalfSpaceBV, HalfSpaceBoxTestIntersect, HalfSpaceCapsuleTestIntersect, m_kPlane, m_kCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "NiBoundingVolume_f3a140.h"

// The half space on the side of a plane that its normal points to.
class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    static bool HalfSpaceBoxTestIntersect(float a_time, const NiBoundingVolume& a_halfSpace,
        const NiPoint3& a_halfSpaceVelocity, const NiBoundingVolume& a_box, const NiPoint3& a_boxVelocity);
    static bool HalfSpaceCapsuleTestIntersect(float a_time, const NiBoundingVolume& a_halfSpace,
        const NiPoint3& a_halfSpaceVelocity, const NiBoundingVolume& a_capsule, const NiPoint3& a_capsuleVelocity);

private:
    NiPlane  m_kPlane;   // 08
    NiPoint3 m_kCenter;  // 18
};
