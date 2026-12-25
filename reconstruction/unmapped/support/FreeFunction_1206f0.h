// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1206f0, Color1206f0, a_self, a_b2, a_b1, a_b0, a_b3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Color1206f0
{
    std::uint8_t byte00;  // 00
    std::uint8_t byte01;  // 01
    std::uint8_t byte02;  // 02
    std::uint8_t byte03;  // 03
};
static_assert(sizeof(Color1206f0) == 0x4, "Color1206f0 size");

Color1206f0* Function1206f0(Color1206f0* a_self, std::uint8_t a_b2, std::uint8_t a_b1, std::uint8_t a_b0, std::uint8_t a_b3);  // compared: 0x1206f0
