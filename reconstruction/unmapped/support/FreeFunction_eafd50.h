// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneafd50, BytesEafd50, a_bytes: GUESS(low)
#pragma once

#include <cstdint>

struct BytesEafd50
{
    std::uint8_t b0;  // 00
    std::uint8_t b1;  // 01
    std::uint8_t b2;  // 02
    std::uint8_t b3;  // 03
    std::uint8_t b4;  // 04
    std::uint8_t b5;  // 05
    std::uint8_t b6;  // 06
    std::uint8_t b7;  // 07
};
static_assert(sizeof(BytesEafd50) == 0x08, "BytesEafd50 size");

BytesEafd50 Functioneafd50(const std::uint8_t* a_bytes);  // compared: 0xeafd50
