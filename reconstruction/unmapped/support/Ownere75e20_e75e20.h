// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd8bd30 (unmapped/support/Ownerd8bd30_d8bd30): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: Ownere75e20::LowerBounde75e20, copied from the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30 (this project, CC0-1.0).
// Ownere75e20, Ownere75e20::LowerBounde75e20, Itemse75e20, Itemse75e20::data, Lesse75e20: GUESS(low) STANDIN; only what the code uses is declared
// a_first, a_item, a_items, a_key, a_last, a_less, count, half, middle: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

struct Itemse75e20
{
    std::uint8_t (*data)[0x40];  // 00
};

// Returns nonzero when the item orders before the key.
typedef int (*Lesse75e20)(const std::uint8_t* a_item, std::uint32_t a_key);

class Ownere75e20
{
public:
    // Binary search over the items between two positions; returns the first position whose item does not order before the key.
    static std::uint64_t LowerBounde75e20(Itemse75e20* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lesse75e20 a_less);  // 0xe75e20
};
