// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function259220, Vec2_259220, Vec3_259220, x00, y04, z08, a_src, a_dst: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec2_259220
{
    std::uint32_t x00;
    std::uint32_t y04;
};
static_assert(sizeof(Vec2_259220) == 0x08, "Vec2_259220 size");

struct Vec3_259220
{
    std::uint32_t x00;
    std::uint32_t y04;
    std::uint32_t z08;
};
static_assert(sizeof(Vec3_259220) == 0x0C, "Vec3_259220 size");

Vec3_259220* Function259220(const Vec2_259220* a_src, Vec3_259220* a_dst);  // compared: 0x259220
