// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6665a0, Vec3_6665a0, g_limit6665a0, g_cellSize6665a0, g_default6665a0: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint32_t g_limit6665a0;
extern const float g_cellSize6665a0;
extern const float g_default6665a0;

struct Vec3_6665a0
{
    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
};
static_assert(sizeof(Vec3_6665a0) == 0x0C, "Vec3_6665a0 size");

void Function6665a0(std::uint32_t a_index, Vec3_6665a0* a_out);  // compared: 0x6665a0
