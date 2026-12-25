// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf082a0, g_tableF082a0: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint8_t g_tableF082a0[][4][3];  // data: 0x20cf0d0

std::uint8_t Functionf082a0(std::uint32_t a_i, std::uint32_t a_j, std::uint32_t a_k);  // compared: 0xf082a0
