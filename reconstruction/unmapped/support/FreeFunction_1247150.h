// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1247150, Vec3_1247150, Sub1247150, Box1247150, UpdateSub1247150, x, y, z, unk00, minPt, maxPt, sub18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1247150
{
    float x; // 00
    float y; // 04
    float z; // 08
};
static_assert(sizeof(Vec3_1247150) == 0x0C, "Vec3_1247150 size");
static_assert(offsetof(Vec3_1247150, x) == 0x00, "Vec3_1247150::x");
static_assert(offsetof(Vec3_1247150, y) == 0x04, "Vec3_1247150::y");
static_assert(offsetof(Vec3_1247150, z) == 0x08, "Vec3_1247150::z");

struct Sub1247150
{
    std::uint8_t unk00[1]; // 00
};

void UpdateSub1247150(Sub1247150* a_sub);

struct Box1247150
{
    Vec3_1247150 minPt; // 00
    Vec3_1247150 maxPt; // 0C
    Sub1247150 sub18;   // 18
};
static_assert(offsetof(Box1247150, minPt) == 0x00, "Box1247150::minPt");
static_assert(offsetof(Box1247150, maxPt) == 0x0C, "Box1247150::maxPt");
static_assert(offsetof(Box1247150, sub18) == 0x18, "Box1247150::sub18");

void Function1247150(Box1247150* a_box, const Vec3_1247150* a_pt);
