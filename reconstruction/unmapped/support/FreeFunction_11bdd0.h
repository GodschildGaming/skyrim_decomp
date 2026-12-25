// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11bdd0, Triple11bdd0: GUESS(low)
#pragma once

#include <cstdint>

struct Triple11bdd0 {
    std::uint8_t byte0;
    std::uint8_t byte1;
    std::uint8_t byte2;
};

Triple11bdd0* Function11bdd0(Triple11bdd0* a_dst, const Triple11bdd0* a_src);  // compared: 0x11bdd0
