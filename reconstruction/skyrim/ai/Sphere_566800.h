// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_8_f2_mnipoint3ops-nipoint3.cpp:9
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140930000_c_f2.cpp:6
// Adapted bodies: CalculateSupport of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// CombatMathUtilities, Sphere, CalculateIntersection, CalculateSupport, Center, fRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QCenter, QRadius: GUESS(low) STANDIN; read-only accessors in the style of the shapes of the included header
#pragma once

#include "SweptShape_56b580.h"

namespace CombatMathUtilities
{
class Sphere : public Shape
{
public:
    const NiPoint3& QCenter() const { return Center; }
    float QRadius() const { return fRadius; }

private:
    NiPoint3 Center;   // 04
    float    fRadius;  // 10
};
static_assert(sizeof(Sphere) == 0x14, "Sphere size");
static_assert(sizeof(SweptShape<Sphere>) == 0x24, "SweptShape<Sphere> size");

// Farthest point of the sphere along the direction.
inline NiPoint3 CalculateSupport(const Sphere& a_sphere, const NiPoint3& a_direction)
{
    NiPoint3 dir(a_direction);
    dir.Unitize();
    return a_sphere.QCenter() + dir * a_sphere.QRadius();
}

// Support point of the difference of two shapes.
template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction);

// Time, as a fraction of the sweeps, at which two moving spheres first touch.
bool CalculateIntersection(const SweptShape<Sphere>& a_sphere1, const SweptShape<Sphere>& a_sphere2, float& a_time);
}  // namespace CombatMathUtilities
