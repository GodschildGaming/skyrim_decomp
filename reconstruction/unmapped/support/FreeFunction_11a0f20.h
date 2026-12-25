// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a0f20, Call11a0f70, g_scale1ab8ca0, g_bias1976ea0: GUESS(low)
#pragma once

#include <cstdint>

extern const double g_scale1ab8ca0;  // rva: 0x1ab8ca0
extern const double g_bias1976ea0;   // rva: 0x1976ea0

void Call11a0f70(void* a_obj, std::uint32_t a_arg, std::int32_t a_ix, std::int32_t a_iy);  // 0x11a0f70

void Function11a0f20(void* a_obj, std::uint32_t a_arg, double a_x, double a_y);  // compared: 0x11a0f20
