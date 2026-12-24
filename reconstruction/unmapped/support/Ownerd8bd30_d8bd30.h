// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerd8bd30, Ownerd8bd30::LowerBoundd8bd30, Itemsd8bd30, Itemsd8bd30::data, Lessd8bd30: GUESS(low) STANDIN; only what the code uses is declared
// a_first, a_item, a_items, a_key, a_last, a_less, count, half, middle: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

struct Itemsd8bd30
{
    std::uint8_t (*data)[0x10];  // 00
};

// Returns nonzero when the item orders before the key.
typedef int (*Lessd8bd30)(const std::uint8_t* a_item, std::uint32_t a_key);

class Ownerd8bd30
{
public:
    // Binary search over the items between two positions; returns the first position whose item does not order before the key.
    static std::uint64_t LowerBoundd8bd30(Itemsd8bd30* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lessd8bd30 a_less);  // 0xd8bd30
};
