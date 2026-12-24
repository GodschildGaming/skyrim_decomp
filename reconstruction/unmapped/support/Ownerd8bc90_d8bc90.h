// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd8bc90, Ownerd8bc90::Functiond8bc90, Ownerd8bc90::items, Ownerd8bc90::count, kItemSized8bc90, Compared8bc90: GUESS(low) STANDIN; only what the code uses is declared; no member of an element is read here, so its size is all that is known
// a_compare, a_item, a_key, first, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Size of one element of the sorted list; the unit never reads a member of one.
constexpr std::int64_t kItemSized8bc90 = 0x10;

// Function that tells whether an item comes before the key (nonzero) or not (0).
using Compared8bc90 = int (*)(void* a_item, void* a_key);

class Ownerd8bc90
{
public:
    // Binary search over the sorted items: returns the position of the first item for which the comparison, given the item and the key, returns 0 (the count when there is none).
    std::int64_t Functiond8bc90(void* a_key, Compared8bc90 a_compare);

    std::uint8_t* items;  // 00
    std::int64_t count;  // 08
};
