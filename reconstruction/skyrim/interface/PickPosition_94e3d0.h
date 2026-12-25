// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PickPosition_94e3d0, GetOffset, Vector_94e3d0, x, y, z, offset, Function15a8050, a_angle, g_middleAngle20bafe0, g_distance20bb058, kDegreesToRadians, unk00, angleE0, angle, angleVector, sinCos, cosine, distance: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A point or an offset in the scene.
struct Vector_94e3d0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(Vector_94e3d0) == 0xC, "Vector_94e3d0 size");

// Returns the sine in the first lane and the cosine in the second one
// (findings/interior-light-small-items-retail-facts.md, the pair function).
__m128 Function15a8050(float a_angle);  // callee at 0x15a8050

extern float g_middleAngle20bafe0;  // data at 0x20bafe0, in degrees
extern float g_distance20bb058;     // data at 0x20bb058

// The part of the lock picking menu that knows where the pick points.
class PickPosition_94e3d0
{
public:
    Vector_94e3d0 GetOffset() const;

    std::uint8_t unk00[0xE0];  // 00
    float        angleE0;      // E0, in degrees
};
static_assert(offsetof(PickPosition_94e3d0, angleE0) == 0xE0, "PickPosition_94e3d0::angleE0 offset");
