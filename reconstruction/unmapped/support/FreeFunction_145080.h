// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function145080, Pair_145080: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_145080
{
    std::uint8_t unk00[0x08];
    float value08;
    std::uint8_t unk0C[0x08];
    float value14;
};
static_assert(offsetof(Pair_145080, value08) == 0x08, "Pair_145080::value08 offset");
static_assert(offsetof(Pair_145080, value14) == 0x14, "Pair_145080::value14 offset");

Pair_145080* Function145080(Pair_145080* a_pair, float a_dx, float a_dy);  // compared: 0x145080
