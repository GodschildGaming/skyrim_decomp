// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd8bd30 (unmapped/support/Ownerd8bd30_d8bd30): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out; its comparator takes the key by address.
// Adapted bodies: Ownerd8bdd0::LowerBoundd8bdd0, copied from the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30 (this project, CC0-1.0).
// Ownerd8bdd0, Ownerd8bdd0::LowerBoundd8bdd0, Itemsd8bdd0, Itemsd8bdd0::data, Lessd8bdd0: GUESS(low) STANDIN; only what the code uses is declared
// a_first, a_item, a_items, a_key, a_last, a_less, count, half, middle: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

struct Itemsd8bdd0
{
    std::uint8_t (*data)[0x10];  // 00
};

// Returns nonzero when the item orders before the key.
typedef int (*Lessd8bdd0)(const std::uint8_t* a_item, const std::uint32_t* a_key);

class Ownerd8bdd0
{
public:
    // Binary search over the items between two positions; returns the first position whose item does not order before the key.
    static std::uint64_t LowerBoundd8bdd0(Itemsd8bdd0* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lessd8bdd0 a_less);  // 0xd8bdd0
};
