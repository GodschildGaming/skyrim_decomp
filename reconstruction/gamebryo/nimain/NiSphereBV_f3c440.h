// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155
// Adapted bodies: the small accessors of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiSphere, NiSphereBV, SphereTriTestIntersect, GetSphere, GetCenter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kCenter, m_fRadius, m_kSphere: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_time, a_sphere, a_sphereVelocity, a_vertex0, a_vertex1, a_vertex2, a_triVelocity: GUESS(low) STANDIN
#pragma once

#include "NiBoundingVolume_f3a140.h"

class NiSphere
{
public:
    NiPoint3 m_kCenter;  // 00
    float    m_fRadius;  // 0C
};

// A collision volume in the shape of a sphere.
class NiSphereBV : public NiBoundingVolume
{
public:
    static bool SphereTriTestIntersect(float a_time, const NiBoundingVolume& a_sphere, const NiPoint3& a_sphereVelocity,
        const NiPoint3& a_vertex0, const NiPoint3& a_vertex1, const NiPoint3& a_vertex2, const NiPoint3& a_triVelocity);

    const NiSphere& GetSphere() const { return m_kSphere; }
    const NiPoint3& GetCenter() const { return m_kSphere.m_kCenter; }

private:
    NiSphere m_kSphere;  // 08
};
