// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b2b50, Settings_3b2b50, unknown, values, reserved, first, second, third: GUESS(low)
#pragma once

#include <cstdint>

struct Settings_3b2b50 {
    std::uint8_t unknown[0x50];
    std::uint8_t values[24];
    std::uint8_t reserved[8];
    std::uint8_t first;
    std::uint8_t second;
    std::uint8_t third;
};

void Function3b2b50(Settings_3b2b50* settings, int index, std::uint8_t value);  // compared: 0x3b2b50
