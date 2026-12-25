// Source exposure: mixed (binary-analysis of the pinned image; declarations in gamebryo/nimain/NiCapsuleBV_f387a0.h and unmapped/support/Calleef46c30.h; sibling sources that the origin check found similar, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerf38ca0, Intersects, Parallelogramf38ca0, origin, edge0, edge1, Calleef484d0, SegmentOf, operator-=, operator*, operator==, a_time, a_first, a_firstVelocity, a_second, a_secondVelocity, a_segment, a_surface, a_s, a_t, a_u, a_left, a_right, a_point, a_factor, a_capsule, g_zeroPoint331c458, difference, surface, result, distance, radius, s, t, u: GUESS(low)
// NiCapsuleBV, NiPoint3, x, y, z, unk24, unk30, unk3C: from gamebryo/nimain/NiCapsuleBV_f387a0.h, labelled there
// Segmentf46c30, Calleef46c30, Calleef46c30::SqrDistance: from unmapped/support/Calleef46c30.h, labelled there
// Adapted bodies: none known. The origin check reports operator* as similar to momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:789 (CC0-1.0); operator* as similar to momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1037 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:789 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysmeshemitter.cpp:1037 resembles operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>

#include "Calleef46c30.h"
#include "gamebryo/nimain/NiCapsuleBV_f387a0.h"

static_assert(offsetof(NiCapsuleBV, unk30) == offsetof(NiCapsuleBV, unk24) + sizeof(NiPoint3), "segment layout");

// A surface spanned by two edges from one corner.
struct Parallelogramf38ca0
{
    NiPoint3 origin;  // 00
    NiPoint3 edge0;   // 0C
    NiPoint3 edge1;   // 18
};

// The relative velocity is compared with this point; it is not yet defined in this repository.
extern const NiPoint3 g_zeroPoint331c458;

// Not reconstructed here; guess: squared distance between a segment and a parallelogram.
float Calleef484d0(const Segmentf46c30& a_segment, const Parallelogramf38ca0& a_surface, float& a_s, float& a_t,
    float& a_u);

// guess: the capsule's unk24 and unk30 are the start and the step of one segment, the one the capsule lies around;
// the two members are read together as that segment.
inline const Segmentf46c30& SegmentOf(const NiCapsuleBV& a_capsule)
{
    return reinterpret_cast<const Segmentf46c30&>(a_capsule.unk24);
}

// Subtracts the right point from the left one, component by component.
inline NiPoint3& operator-=(NiPoint3& a_left, const NiPoint3& a_right)
{
    a_left.x -= a_right.x;
    a_left.y -= a_right.y;
    a_left.z -= a_right.z;
    return a_left;
}

// The point with each component multiplied by the factor.
inline NiPoint3 operator*(const NiPoint3& a_point, float a_factor)
{
    NiPoint3 result;
    result.x = a_point.x * a_factor;
    result.y = a_point.y * a_factor;
    result.z = a_point.z * a_factor;
    return result;
}

// Whether every component is equal.
inline bool operator==(const NiPoint3& a_left, const NiPoint3& a_right)
{
    return a_left.x == a_right.x && a_left.y == a_right.y && a_left.z == a_right.z;
}

class Ownerf38ca0
{
public:
    // guess: reports whether two moving capsules come within the sum of their radii during the given time. With equal
    // velocities their two segments are compared; otherwise the first's segment is compared with the parallelogram that
    // the second's segment covers relative to the first during that time.
    static bool Intersects(float a_time, const NiCapsuleBV& a_first, const NiPoint3& a_firstVelocity,
        const NiCapsuleBV& a_second, const NiPoint3& a_secondVelocity);  // compared: 0xf38ca0
};
