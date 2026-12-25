// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// MovingSpheres_f3c2e0::Test, MovingSpheres_f3c2e0, Ball_f3c2e0, Vector_f3c2e0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// x, y, z, center, radius, unk00, Dot, a_time, a_first, a_firstVelocity, a_second, a_secondVelocity, velocity, speedSquared, separation, distanceSquared, radiusSum, radiusSquared, projection, scaledTime: GUESS(low); tells whether two moving spheres touch within a time span
#pragma once

// A point or direction in space.
struct Vector_f3c2e0
{
    Vector_f3c2e0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Vector_f3c2e0 operator-(const Vector_f3c2e0& a_other) const { return Vector_f3c2e0(x - a_other.x, y - a_other.y, z - a_other.z); }
    float Dot(const Vector_f3c2e0& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A sphere-shaped bound.
struct Ball_f3c2e0
{
    const void*   unk00;   // 00
    Vector_f3c2e0 center;  // 08
    float         radius;  // 14
};

// No data members: partial view of MovingSpheres_f3c2e0.
struct MovingSpheres_f3c2e0
{
    static bool Test(float a_time, const Ball_f3c2e0& a_first, const Vector_f3c2e0& a_firstVelocity, const Ball_f3c2e0& a_second, const Vector_f3c2e0& a_secondVelocity);
};
