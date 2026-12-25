// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SpheresTouch568fd0, Sphere568fd0, Position568fd0, DistanceSquared5656d0, x, y, z, position, radius, unk00, unk10, a_first, a_second, reach: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Position568fd0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Sphere568fd0
{
    std::uint32_t  unk00;     // 00
    Position568fd0 position;  // 04
    std::uint32_t  unk10[4];  // 10
    float          radius;    // 20
};
static_assert(offsetof(Sphere568fd0, position) == 0x04, "position offset");
static_assert(offsetof(Sphere568fd0, radius) == 0x20, "radius offset");

float DistanceSquared5656d0(const Position568fd0& a_first, const Position568fd0& a_second);  // callee at 0x5656d0

// True when two spheres overlap.
bool SpheresTouch568fd0(const Sphere568fd0& a_first, const Sphere568fd0& a_second);
