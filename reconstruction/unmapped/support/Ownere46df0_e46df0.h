// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere46df0, Ownere46df0::Functione46df0, Ownere46df0::items, Ownere46df0::count, kItemSizee46df0, Comparee46df0: GUESS(low) STANDIN; only what the code uses is declared; no member of an element is read here, so its size is all that is known
// a_compare, a_item, a_key, first, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Size of one element of the sorted list; the unit never reads a member of one.
constexpr std::int64_t kItemSizee46df0 = 0x38;

// Function that tells whether an item comes before the key (nonzero) or not (0).
using Comparee46df0 = int (*)(void* a_item, void* a_key);

class Ownere46df0
{
public:
    // Binary search over the sorted items: returns the position of the first item for which the comparison, given the item and the key, returns 0 (the count when there is none).
    std::int64_t Functione46df0(void* a_key, Comparee46df0 a_compare);

    std::uint8_t* items;  // 00
    std::int64_t count;  // 08
};
