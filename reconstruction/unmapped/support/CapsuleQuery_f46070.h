// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// CapsuleQuery_f46070::Distance, CapsuleQuery_f46070, Point_f46070, Segment_f46070, Capsule_f46070, Sphere_f46070: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk38, capsule, sphere, scale, parameter, start, axis, center, unk20, x, y, z, a_point, a_scalar, a_other, a_velocity, a_sphereVelocity, a_time, segment, center, DistanceToSegment: GUESS(low); measures a moving sphere against a moving capsule
#pragma once

#include <cstdint>

// A point or direction in space.
struct Point_f46070
{
    Point_f46070(const Point_f46070& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    Point_f46070(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_f46070 operator*(float a_scalar) const { return Point_f46070(x * a_scalar, y * a_scalar, z * a_scalar); }
    Point_f46070& operator+=(const Point_f46070& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A segment given by one end and the step to the other.
struct Segment_f46070
{
    Point_f46070 start;  // 00
    Point_f46070 axis;   // 0C
};

// Partial view of Capsule_f46070: its segment.
struct Capsule_f46070
{
    std::uint32_t  unk00[9];  // 00
    Segment_f46070 segment;   // 24
};

// Partial view of Sphere_f46070: its centre.
struct Sphere_f46070
{
    std::uint64_t unk00;   // 00
    Point_f46070  center;  // 08
};

float DistanceToSegment_f46b40(const Point_f46070& a_point, const Segment_f46070& a_segment, float& a_parameter);  // callee at 0xf46b40

// Partial view of CapsuleQuery_f46070: the two shapes and the radius scale.
struct CapsuleQuery_f46070
{
    float Distance(const Point_f46070& a_velocity, const Point_f46070& a_sphereVelocity, float a_time);

    std::uint64_t         unk00[8];   // 00
    const Capsule_f46070* capsule;    // 40
    const Sphere_f46070*  sphere;     // 48
    float                 scale;      // 50
    float                 parameter;  // 54
};
