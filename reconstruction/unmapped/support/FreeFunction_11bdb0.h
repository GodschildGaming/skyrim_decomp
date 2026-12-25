// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11bdb0, Triple11bdb0, b00, b01, b02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Triple11bdb0 {
    std::uint8_t b00;
    std::uint8_t b01;
    std::uint8_t b02;
};
static_assert(offsetof(Triple11bdb0, b01) == 0x01, "Triple11bdb0::b01 offset");
static_assert(offsetof(Triple11bdb0, b02) == 0x02, "Triple11bdb0::b02 offset");

Triple11bdb0* Function11bdb0(Triple11bdb0* a_dst, const Triple11bdb0* a_src);  // compared: 0x11bdb0
