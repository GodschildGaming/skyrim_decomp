// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57d660, Forward57d660, g_defaultText57d660: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_defaultText57d660[];

void* Forward57d660(const char* text);
void* Function57d660(std::uint32_t useDefault, void* unused, const char* fallback);  // compared: 0x57d660
