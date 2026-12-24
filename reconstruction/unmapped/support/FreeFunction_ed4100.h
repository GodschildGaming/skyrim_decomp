// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned4100, Keyed4100, low, middle, high: GUESS(low)
#pragma once

#include <cstdint>

struct Keyed4100 {
    std::uint32_t low;
    std::uint32_t middle;
    std::uint32_t high;
};

bool Functioned4100(const Keyed4100* left, const Keyed4100* right);
