// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Point11cb430, Host11cb430, Set11cb430, x, y, z, point, weight, unk10, unk3B0, unk3B2, unk3B3, unk3B4: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Point11cb430
{
    // Copies one coordinate at a time.
    Point11cb430& operator=(const Point11cb430& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Host11cb430
{
    Point11cb430 point;        // 00
    float weight;              // 0C
    std::uint8_t unk10[0x2B];  // 10
    std::uint8_t unk3B0 : 2;   // 3B
    std::uint8_t unk3B2 : 1;   // 3B
    std::uint8_t unk3B3 : 1;   // 3B
    std::uint8_t unk3B4 : 4;   // 3B

    void Set11cb430(const Point11cb430& a_point, float a_weight);
};
