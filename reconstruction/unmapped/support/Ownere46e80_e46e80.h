// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere46e80, Ownere46e80::Functione46e80, Ownere46e80::items, kItemSizee46e80, Comparee46e80: GUESS(low) STANDIN; only what the code uses is declared; no member of an element is read here, so its size is all that is known
// a_compare, a_first, a_item, a_key, a_last, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Size of one element of the sorted list; the unit never reads a member of one.
constexpr std::int64_t kItemSizee46e80 = 0x38;

// Function that tells whether an item comes before the key (nonzero) or not (0).
using Comparee46e80 = int (*)(void* a_item, void* a_key);

class Ownere46e80
{
public:
    // Binary search over the sorted items from a_first up to a_last: returns the position of the first item for which the comparison, given the item and the key, returns 0 (a_last when there is none).
    std::int64_t Functione46e80(std::int64_t a_first, std::int64_t a_last, void* a_key, Comparee46e80 a_compare);

    std::uint8_t* items;  // 00
};
