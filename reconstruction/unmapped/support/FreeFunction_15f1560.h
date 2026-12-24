// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f1560, Color_15f1560, unknown00, packed: GUESS(low)
#pragma once

#include <cstdint>

struct Color_15f1560
{
    std::uint8_t unknown00[0x9c];
    std::uint32_t packed;
};

void Function15f1560(Color_15f1560* color, float opacity);
