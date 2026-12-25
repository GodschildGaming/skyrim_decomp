// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj78eee0, Point78eee0, Function78eee0, a_points, a_index, a_value, x, y, z: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Point78eee0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class Obj78eee0
{
public:
    static void Function78eee0(Point78eee0* a_points, std::uint32_t a_index, float a_value);
};
