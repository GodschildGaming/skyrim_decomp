// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ee260, ColorHolder_3ee260, gMaxByte_1b5bf14, gZero_1b5be28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ColorHolder_3ee260
{
    std::uint8_t unk00[0x34];
    std::uint32_t rgba34;
};
static_assert(offsetof(ColorHolder_3ee260, rgba34) == 0x34, "ColorHolder_3ee260::rgba34 offset");

extern const float gMaxByte_1b5bf14;
extern const float gZero_1b5be28;

void Function3ee260(ColorHolder_3ee260* a_holder, float a_alpha);  // compared: 0x3ee260
