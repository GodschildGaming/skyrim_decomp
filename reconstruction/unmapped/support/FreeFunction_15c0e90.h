// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CharPair15c0e90: STANDIN GUESS(low); one entry of the table
// Function15c0e90, from, to, g_charPairs20dac60, kCharPairCount, a_unit, index: GUESS(low)
#pragma once

#include <cstdint>

// A 16-bit character and the character that replaces it.
struct CharPair15c0e90
{
    std::uint16_t from;  // 00
    std::uint16_t to;    // 02
};
static_assert(sizeof(CharPair15c0e90) == 0x4, "CharPair15c0e90 size");

// The number of pairs the function searches.
constexpr std::uint32_t kCharPairCount = 0x29A;

// Presumably maps lower-case characters to upper case.
extern const CharPair15c0e90 g_charPairs20dac60[kCharPairCount];  // external: 0x20dac60

std::uint16_t Function15c0e90(std::uint16_t a_unit);  // compared: 0x15c0e90
