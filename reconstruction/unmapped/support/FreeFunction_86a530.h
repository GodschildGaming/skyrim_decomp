// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function86a530, Point_86a530, operator-, squaredLength, x, y, z, Sample_86a530: GUESS(low)
#pragma once

struct Point_86a530
{
    float x, y, z;

    Point_86a530() : x(0.0f), y(0.0f), z(0.0f) {}

    Point_86a530(float a, float b, float c) : x(a), y(b), z(c) {}

    Point_86a530 operator-(const Point_86a530& other) const
    {
        return Point_86a530(x - other.x, y - other.y, z - other.z);
    }

    float squaredLength() const
    {
        return x * x + y * y + z * z;
    }
};

extern "C" void Sample_86a530(void*, float, Point_86a530*);

float Function86a530(void* first, void* second, float time);
