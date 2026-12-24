// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1c1020, g_progressCount_1c1020: GUESS(low)
#pragma once

#include <cstdint>

// guess: counts finished steps; 0x1c0c70 adds one and then converts the count to a float.
extern std::uint32_t g_progressCount_1c1020;  // 0x21a36c8

void Function1c1020();  // compared: 0x1c1020
