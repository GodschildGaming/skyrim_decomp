// Source exposure: mixed (community headers; Fallout 4 PDB names; 2013 Skyrim map names through SweptShape_56b580.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CheckIntersection, CalculateSupport, Shape, Capsule, Cone, SweptShape: SYMBOLS(fo4-pdb)
// Sphere, Center, fRadius, QCenter, QRadius: GUESS(low) STANDIN; third shape next to Capsule and Cone, a point with a radius
// Adapted bodies: CalculateSupport for Capsule, Cone and two shapes, from the merged skyrim/ai/SweptShape_56b580.cpp (this project, MIT)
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

// Point of the surface along the direction.
inline NiPoint3 CalculateSupport(const Sphere& a_sphere, const NiPoint3& a_direction)
{
    NiPoint3 dir = a_direction;
    dir.Unitize();
    return a_sphere.QCenter() + dir * a_sphere.QRadius();
}

// Farthest point of the capsule along the direction.
inline NiPoint3 CalculateSupport(const Capsule& a_capsule, const NiPoint3& a_direction)
{
    NiPoint3 dir = a_direction;
    dir.Unitize();
    const LineSegment& segment = a_capsule.QSegment();
    NiPoint3 support = segment.QVector().Dot(dir) > 0.0f ? segment.QEnd() : segment.QStart();
    return support + dir * a_capsule.QRadius();
}

// Farther of the two rim points: the direction is projected onto the plane across the cone axis.
inline NiPoint3 CalculateSupport(const Cone& a_cone, const NiPoint3& a_direction)
{
    const LineSegment& segment = a_cone.QSegment();
    NiPoint3 axis = segment.QVector();
    axis.Unitize();
    NiPoint3 dir = a_direction - axis * axis.Dot(a_direction);
    dir.Unitize();
    NiPoint3 point1 = segment.QStart() + dir * a_cone.QRadius1();
    NiPoint3 point2 = segment.QEnd() + dir * a_cone.QRadius2();
    return point1.Dot(a_direction) > point2.Dot(a_direction) ? point1 : point2;
}

// Support point of the Minkowski difference of two shapes.
template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction)
{
    NiPoint3 support1 = CalculateSupport(a_shape1, a_direction);
    NiPoint3 support2 = CalculateSupport(a_shape2, -a_direction);
    return support1 - support2;
}
}  // namespace CombatMathUtilities
