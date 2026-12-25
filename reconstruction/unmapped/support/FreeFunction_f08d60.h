// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf08d60, Pair_f08d60, first08, second0A, a_pair: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_f08d60
{
    std::uint8_t unk00[0x08];
    std::uint16_t first08;
    std::uint16_t second0A;
};
static_assert(offsetof(Pair_f08d60, first08) == 0x08, "first08 offset");
static_assert(offsetof(Pair_f08d60, second0A) == 0x0A, "second0A offset");

bool Functionf08d60(const Pair_f08d60* a_pair);  // compared: 0xf08d60
