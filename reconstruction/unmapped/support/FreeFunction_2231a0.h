// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2231a0, Pair_2231a0, gWrapLimit_2231a0: GUESS(low)
#pragma once

#include <cstdint>

struct Pair_2231a0
{
    Pair_2231a0()
        : low(0)
        , high(0)
    {
    }

    std::uint16_t low;
    std::uint16_t high;
};

extern std::uint16_t gWrapLimit_2231a0;

Pair_2231a0* Function2231a0(const Pair_2231a0* src, Pair_2231a0* out, std::uint16_t delta);  // compared: 0x2231a0
