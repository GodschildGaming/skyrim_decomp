// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120720, Color_120720: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Color_120720 {
    std::uint8_t b00;
    std::uint8_t g01;
    std::uint8_t r02;
    std::uint8_t a03;
};
static_assert(offsetof(Color_120720, b00) == 0x00, "Color_120720::b00 offset");
static_assert(offsetof(Color_120720, g01) == 0x01, "Color_120720::g01 offset");
static_assert(offsetof(Color_120720, r02) == 0x02, "Color_120720::r02 offset");
static_assert(offsetof(Color_120720, a03) == 0x03, "Color_120720::a03 offset");

void Function120720(
    Color_120720* a_color,
    std::uint8_t a_r,
    std::uint8_t a_g,
    std::uint8_t a_b,
    std::uint8_t a_a);
