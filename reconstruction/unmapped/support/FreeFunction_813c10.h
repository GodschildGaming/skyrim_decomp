// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function813c10, Bounds_813c10, Vec3_813c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_813c10
{
    float x;
    float y;
    float z;
};

struct Bounds_813c10
{
    std::uint8_t unk00[0x14];
    float minRadius14;
    float maxRadius18;
    std::uint8_t unk1C[0x0C];
    Vec3_813c10 center28;
};
static_assert(offsetof(Bounds_813c10, minRadius14) == 0x14, "Bounds_813c10::minRadius14 offset");
static_assert(offsetof(Bounds_813c10, maxRadius18) == 0x18, "Bounds_813c10::maxRadius18 offset");
static_assert(offsetof(Bounds_813c10, center28) == 0x28, "Bounds_813c10::center28 offset");

bool Function813c10(const Bounds_813c10* a_bounds, const Vec3_813c10* a_pos, float a_margin);  // compared: 0x813c10
