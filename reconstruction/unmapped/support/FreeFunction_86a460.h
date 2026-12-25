// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function86a460, Vec3_86a460, EvaluatePosition_86a460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_86a460 {
    float x;
    float y;
    float z;

    // Zero-initializes all three vector components.
    Vec3_86a460()
        : x(0.0f)
        , y(0.0f)
        , z(0.0f)
    {
    }
};
static_assert(sizeof(Vec3_86a460) == 0x0C, "Vec3_86a460 size");
static_assert(offsetof(Vec3_86a460, x) == 0x00, "x offset");
static_assert(offsetof(Vec3_86a460, y) == 0x04, "y offset");
static_assert(offsetof(Vec3_86a460, z) == 0x08, "z offset");

void EvaluatePosition_86a460(void* obj, float param, Vec3_86a460* outPos);

float Function86a460(void* objA, void* objB, float param);  // compared: 0x86a460
