// Source exposure: mixed (community headers and Fallout 4 PDB names, through a merged unit; 2013 Skyrim map names; the pinned image listing).
// Code origin: the suffixed views copy the members of the shapes in reconstruction/skyrim/ai/SweptShape_56b580.h; the rest is original, from the pinned image listing. The unsuffixed shapes come from that header and g_value56ee80 from reconstruction/unmapped/support/Owner56ee80_56ee80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Dispatcher, Dispatcher2, CheckIntersection, Sphere, QPoint, QRadius: SYMBOLS(tesv-2013-map)
// Shape_56f780, LineSegment_56f780, Capsule_56f780: SYMBOLS(tesv-2013-map); suffixed views of Shape, LineSegment and Capsule, with the constructors the map lists
// Start, Vector, fSquaredLength, Segment, fRadius: SYMBOLS(fo4-pdb); through the merged shapes
// uiType, Point: GUESS(low)
// a_type, a_start, a_vector, a_sphere, a_shape1, a_shape2: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/ai/SweptShape_56b580.h"
#include "unmapped/support/Owner56ee80_56ee80.h"

namespace CombatMathUtilities
{
class Sphere : public Shape
{
public:
    const NiPoint3& QPoint() const { return Point; }
    float QRadius() const { return fRadius; }

private:
    NiPoint3 Point;    // 04
    float    fRadius;  // 10
};
static_assert(sizeof(Sphere) == 0x14, "Sphere size");
static_assert(sizeof(SweptShape<Sphere>) == 0x24, "SweptShape<Sphere> size");
static_assert(sizeof(SweptShape<Cone>) == 0x38, "SweptShape<Cone> size");

// The merged Shape has no constructor and splits the type word into three members.
class Shape_56f780
{
public:
    explicit Shape_56f780(std::uint32_t a_type) : uiType(a_type) {}

private:
    std::uint32_t uiType;  // 0
};
static_assert(sizeof(Shape_56f780) == sizeof(Shape), "same size as Shape");

// The merged LineSegment has no constructor.
class LineSegment_56f780
{
public:
    LineSegment_56f780(const NiPoint3& a_start, const NiPoint3& a_vector) :
        Start(a_start),
        Vector(a_vector),
        fSquaredLength(a_vector.Dot(a_vector))
    {
    }

private:
    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};
static_assert(sizeof(LineSegment_56f780) == sizeof(LineSegment), "same size as LineSegment");

// The merged Capsule has no constructor.
class Capsule_56f780 : public Shape_56f780
{
public:
    // The volume a sphere covers while it moves along a vector.
    Capsule_56f780(const Sphere& a_sphere, const NiPoint3& a_vector) :
        Shape_56f780(g_value56ee80),
        Segment(a_sphere.QPoint(), a_vector),
        fRadius(a_sphere.QRadius())
    {
    }

private:
    LineSegment_56f780 Segment;  // 04
    float              fRadius;  // 20
};
static_assert(sizeof(Capsule_56f780) == sizeof(Capsule), "same size as Capsule");

// Exact tests of a resting capsule against another shape, declared only.
bool CheckIntersection(const Capsule_56f780& a_shape1, const Capsule& a_shape2);  // callee at 0x56c160
bool CheckIntersection(const Capsule_56f780& a_shape1, const Cone& a_shape2);     // callee at 0x56cbd0
bool CheckIntersection(const Capsule_56f780& a_shape1, const Sphere& a_shape2);   // callee at 0x56cf20

// Tests two shapes of known type.
template <class A, class B>
class Dispatcher2
{
public:
    static bool CheckIntersection(const A& a_shape1, const B& a_shape2)
    {
        return CombatMathUtilities::CheckIntersection(a_shape1, a_shape2);
    }
};

// A sphere against a moving shape is a sphere moving the other way against the resting shape.
template <class T>
class Dispatcher2<Sphere, SweptShape<T>>
{
public:
    static bool CheckIntersection(const Sphere& a_shape1, const SweptShape<T>& a_shape2)
    {
        return Dispatcher2<Capsule_56f780, T>::CheckIntersection(Capsule_56f780(a_shape1, -a_shape2.QTranslation()), a_shape2.QShape());
    }
};

// Tests two shapes that the caller only knows by their base class.
template <class A, class B>
class Dispatcher
{
public:
    static bool CheckIntersection(const Shape& a_shape1, const Shape& a_shape2)
    {
        return Dispatcher2<A, B>::CheckIntersection(static_cast<const A&>(a_shape1), static_cast<const B&>(a_shape2));
    }
};
}  // namespace CombatMathUtilities
