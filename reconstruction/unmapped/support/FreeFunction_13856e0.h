// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13856e0, Forward13856e0, g_target13856e0, g_count13856e0: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_target13856e0;
extern std::uint32_t g_count13856e0;

void* Forward13856e0(void* first, void* target, std::uint32_t count, std::uint32_t flags);
void* Function13856e0(void* first);  // compared: 0x13856e0
