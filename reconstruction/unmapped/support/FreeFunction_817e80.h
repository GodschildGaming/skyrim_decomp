// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function817e80, Vec4_817e80, Obj817e80, g_base817e80, g_threshHigh817e80, g_threshMid817e80, g_colorHigh817e80, g_colorMid817e80, g_colorLow817e80, g_colorZero817e80, a_obj, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_817e80
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4_817e80) == 0x10, "Vec4_817e80 size");

struct Obj817e80
{
    std::uint8_t unk00[0x18];  // 00
    float min18;               // 18
    float cur1C;               // 1C
};
static_assert(offsetof(Obj817e80, min18) == 0x18, "min18 offset");
static_assert(offsetof(Obj817e80, cur1C) == 0x1C, "cur1C offset");

extern const float g_base817e80;
extern const float g_threshHigh817e80;
extern const float g_threshMid817e80;
extern alignas(16) const Vec4_817e80 g_colorHigh817e80;
extern alignas(16) const Vec4_817e80 g_colorMid817e80;
extern alignas(16) const Vec4_817e80 g_colorLow817e80;
extern alignas(16) const Vec4_817e80 g_colorZero817e80;

Vec4_817e80* Function817e80(const Obj817e80* a_obj, Vec4_817e80* a_out);  // compared: 0x817e80
