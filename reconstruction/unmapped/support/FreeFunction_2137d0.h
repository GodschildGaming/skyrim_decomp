// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2137d0, Vec3_2137d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_2137d0 {
    std::uint8_t unk00[0x0c];
    float x0c;
    float y10;
    float z14;
};
static_assert(offsetof(Vec3_2137d0, x0c) == 0x0c, "Vec3_2137d0::x0c offset");
static_assert(offsetof(Vec3_2137d0, y10) == 0x10, "Vec3_2137d0::y10 offset");
static_assert(offsetof(Vec3_2137d0, z14) == 0x14, "Vec3_2137d0::z14 offset");

void Function2137d0(Vec3_2137d0* a_out, float a_value);
