// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned40c0, Keyed40c0, low, middle, high, lowerPaired40c0: GUESS(low)
#pragma once

#include <cstdint>

struct Keyed40c0 {
    unsigned low;
    unsigned middle;
    unsigned high;

    std::uint64_t lowerPaired40c0() const
    {
        return (std::uint64_t(middle) << 32) | low;
    }
};

bool Functioned40c0(const Keyed40c0* left, const Keyed40c0* right);
