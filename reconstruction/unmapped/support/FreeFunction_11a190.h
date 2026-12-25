// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a190, Vec4_11a190, w00, x04, y08, z0C, a_dst, a_src: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_11a190
{
    std::uint32_t w00;
    float x04;
    float y08;
    float z0C;
};
static_assert(sizeof(Vec4_11a190) == 0x10, "Vec4_11a190 size");
static_assert(offsetof(Vec4_11a190, w00) == 0x00, "w00 offset");
static_assert(offsetof(Vec4_11a190, x04) == 0x04, "x04 offset");
static_assert(offsetof(Vec4_11a190, y08) == 0x08, "y08 offset");
static_assert(offsetof(Vec4_11a190, z0C) == 0x0C, "z0C offset");

void Function11a190(Vec4_11a190* a_dst, const Vec4_11a190* a_src);  // compared: 0x11a190
