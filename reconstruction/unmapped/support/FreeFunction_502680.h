// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function502680, Object_502680, Point_502680, x, y, z, unknown00, kind, unknown1b, position, unknown54, transform, ReadPosition_502680: GUESS(low)
#pragma once

#include <cstdint>

struct Point_502680
{
    float x;
    float y;
    float z;
};

struct Object_502680
{
    std::uint8_t unknown00[0x1a];
    std::uint8_t kind;
    std::uint8_t unknown1b[0x2d];
    Point_502680 position;
    std::uint8_t unknown54[0x6c];
    void* transform;
};

extern "C" void ReadPosition_502680(void* const* transform, Point_502680* output);

void Function502680(Object_502680* const* source, Point_502680* output);
