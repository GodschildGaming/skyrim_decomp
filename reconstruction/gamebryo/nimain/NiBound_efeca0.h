// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_f2.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_2_f2.cpp:6
// NiBound, Merge, TestIntersect, GetCenter, GetRadius, m_kCenter, m_fRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_boundTolerance20cf074, Difference: GUESS(low) STANDIN
// Adapted bodies: Difference is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulesphereintersector.cpp:95
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/nicapsulesphereintersector.cpp:109
#pragma once

#include "NiPoint3_f23b90.h"

// A sphere around an object.
class NiBound
{
public:
    const NiPoint3& GetCenter() const { return m_kCenter; }
    float           GetRadius() const { return m_fRadius; }

    // Grows this sphere to the smallest one that holds both itself and the other.
    void Merge(const NiBound* a_bound);

    // Whether two moving spheres touch within the time span.
    static bool TestIntersect(float a_time, const NiBound& a_bound0, const NiPoint3& a_velocity0, const NiBound& a_bound1,
        const NiPoint3& a_velocity1);

    NiPoint3 m_kCenter;  // 00
    float    m_fRadius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// The vector between two points.
inline NiPoint3 Difference(const NiPoint3& a_to, const NiPoint3& a_from)
{
    return NiPoint3(a_to.x - a_from.x, a_to.y - a_from.y, a_to.z - a_from.z);
}

extern float g_boundTolerance20cf074;  // data at 0x20cf074, centres closer than this count as one point
