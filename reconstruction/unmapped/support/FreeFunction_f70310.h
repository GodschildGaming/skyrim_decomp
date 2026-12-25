// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf70310, Vec3_f70310, g_x_f70310, g_y_f70310, g_z_f70310: GUESS(low)
#pragma once

struct Vec3_f70310
{
    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
};
static_assert(sizeof(Vec3_f70310) == 0x0C, "Vec3_f70310 size");

extern float g_x_f70310;
extern float g_y_f70310;
extern float g_z_f70310;

void Functionf70310(const Vec3_f70310* a_vec);  // compared: 0xf70310
