// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15e3d10, g_accum369b040, g_threshold1b5bde0, g_index369aff4, g_limit369aff0: GUESS(low)
#pragma once

#include <cstdint>

extern float g_accum369b040;          // rva: 0x369b040
extern const float g_threshold1b5bde0;// rva: 0x1b5bde0
extern std::uint32_t g_index369aff4;  // rva: 0x369aff4
extern std::uint32_t g_limit369aff0;  // rva: 0x369aff0

void Function15e3d10(float a_dt);  // compared: 0x15e3d10
