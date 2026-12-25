// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121480, g_end121480, g_cap121480, Function121b60: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint64_t* g_end121480;
extern std::uint64_t* g_cap121480;

void Function121b60(void* a_vec, std::uint64_t* a_pos, const std::uint64_t* a_value);

void Function121480(void* a_vec, const std::uint64_t* a_value);  // compared: 0x121480
