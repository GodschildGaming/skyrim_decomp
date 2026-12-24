// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Range_8ab8c0, unknown, radius, Point_8ab8c0, x, y, squaredLength, delta, Location_8ab8c0, position, Function8ab8c0, range, location, center: GUESS(low)
#pragma once

#include <cstdint>

struct Range_8ab8c0
{
    std::uint8_t unknown[0x10];
    float radius;
};

struct Point_8ab8c0
{
    float x;
    float y;

    float squaredLength() const
    {
        return x * x + y * y;
    }
};

struct Location_8ab8c0
{
    std::uint8_t unknown[0x54];
    Point_8ab8c0 position;
};

bool Function8ab8c0(const Range_8ab8c0* range, const Location_8ab8c0* location, const Point_8ab8c0* center);
