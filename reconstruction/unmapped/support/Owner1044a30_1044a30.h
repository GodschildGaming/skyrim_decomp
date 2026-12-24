// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1044a30, Owner1044a30::ReadBits1044a30: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// a_bitPos, a_count, a_data, bitOffset, byteIndex, current, highMask, lowBits, mask, position, value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner1044a30
{
public:
    // Reads a_count bits (lowest bit first) from a_data at the bit position stored in a_bitPos and advances the
    // position by a_count. A count of 0 returns 0 and leaves the position alone. The result is one byte, so a
    // count above 8 is not meaningful; guess: callers pass 8 or fewer.
    static std::uint8_t ReadBits1044a30(const std::uint8_t* a_data, std::uint64_t* a_bitPos, std::uint64_t a_count);
};
