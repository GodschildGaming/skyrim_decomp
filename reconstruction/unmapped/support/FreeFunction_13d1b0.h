// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d1b0, Triple13d1b0, first, second, third: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triple13d1b0 {
    std::uint64_t first;
    std::uint64_t second;
    std::uint64_t third;
};

Triple13d1b0* Function13d1b0(Triple13d1b0* destination, Triple13d1b0* source);  // compared: 0x13d1b0
