// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec4950, Pair_ec4950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_ec4950 {
    std::uint8_t unk00[0x08];
    std::uint8_t a0;
    std::uint8_t a1;
    std::uint8_t a2;
    std::uint8_t a3;
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
    std::uint8_t b3;
};
static_assert(offsetof(Pair_ec4950, a0) == 0x08, "Pair_ec4950::a0 offset");
static_assert(offsetof(Pair_ec4950, b0) == 0x0c, "Pair_ec4950::b0 offset");

void Functionec4950(Pair_ec4950* a_pair);
