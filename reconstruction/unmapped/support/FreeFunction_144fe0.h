// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144fe0, Mat2x3_144fe0: GUESS(low)
#pragma once

#include <cstdint>

struct Mat2x3_144fe0
{
    float m00;  // 00
    float m04;  // 04
    float m08;  // 08
    float m0C;  // 0C
    float m10;  // 10
    float m14;  // 14
};
static_assert(sizeof(Mat2x3_144fe0) == 0x18, "Mat2x3_144fe0 size");

Mat2x3_144fe0* Function144fe0(Mat2x3_144fe0* a_mat, float a_sx, float a_sy);  // compared: 0x144fe0
