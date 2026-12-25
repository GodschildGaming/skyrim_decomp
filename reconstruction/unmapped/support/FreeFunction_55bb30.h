// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function55bb30, g_high55bb30, g_mid55bb30, g_low55bb30: GUESS(low)
#pragma once

#include <cstdint>

extern float g_high55bb30;  // data: 0x20b3df0
extern float g_mid55bb30;  // data: 0x20b3dd8
extern float g_low55bb30;  // data: 0x20b3dc0

std::uint32_t Function55bb30(void* a_unused, float a_value);  // compared: 0x55bb30
