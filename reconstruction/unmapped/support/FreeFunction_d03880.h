// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond03880, Pair2D_d03880: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair2D_d03880
{
    float ax00;
    float ay04;
    std::uint32_t unk08;
    float bx0C;
    float by10;
};
static_assert(offsetof(Pair2D_d03880, ay04) == 0x04, "Pair2D_d03880::ay04 offset");
static_assert(offsetof(Pair2D_d03880, bx0C) == 0x0C, "Pair2D_d03880::bx0C offset");
static_assert(offsetof(Pair2D_d03880, by10) == 0x10, "Pair2D_d03880::by10 offset");

float Functiond03880(const Pair2D_d03880* a_pair);  // compared: 0xd03880
