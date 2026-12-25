// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function442d90, Entry442d90, g_table442d90, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct Entry442d90
{
    std::uint32_t value00;    // 00
    std::uint8_t unk04[0xC];  // 04
};
static_assert(sizeof(Entry442d90) == 0x10, "Entry442d90 size");

extern const Entry442d90 g_table442d90[5];

std::uint32_t Function442d90(std::uint32_t a_value);  // compared: 0x442d90
