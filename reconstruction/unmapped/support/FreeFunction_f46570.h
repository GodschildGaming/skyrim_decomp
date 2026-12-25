// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf46570, Mat3_f46570: GUESS(low)
#pragma once

struct Mat3_f46570
{
    float v[9];  // 00
};
static_assert(sizeof(Mat3_f46570) == 0x24, "Mat3_f46570 size");

bool Functionf46570(const Mat3_f46570* a_lhs, const Mat3_f46570* a_rhs);  // compared: 0xf46570
