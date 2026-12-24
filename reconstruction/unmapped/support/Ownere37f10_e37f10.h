// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xd8bd30 (unmapped/support/Ownerd8bd30_d8bd30): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out; its comparator takes the key by address.
// Adapted bodies: Ownere37f10::LowerBounde37f10, copied from the twin unit reconstruction/unmapped/support/Ownerd8bd30_d8bd30 (this project, CC0-1.0).
// Ownere37f10, Ownere37f10::LowerBounde37f10, Itemse37f10, Itemse37f10::data, kItemSizee37f10, Lesse37f10: GUESS(low) STANDIN; only what the code uses is declared
// a_first, a_item, a_items, a_key, a_last, a_less, count, half, middle: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>

// The size of one item; the item class is unknown and its contents are only passed to the comparator.
constexpr std::int64_t kItemSizee37f10 = 16;

struct Itemse37f10
{
    std::uint8_t* data;  // 00
};

// Returns nonzero when the item orders before the key.
typedef int (*Lesse37f10)(void* a_item, const std::uint32_t* a_key);

class Ownere37f10
{
public:
    // Binary search over the items between two positions; returns the first position whose item does not order before the key.
    static std::uint64_t LowerBounde37f10(Itemse37f10* a_items, std::uint64_t a_first, std::uint64_t a_last, const std::uint32_t* a_key, Lesse37f10 a_less);  // 0xe37f10
};
