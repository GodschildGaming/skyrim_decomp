// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd3a500, Ownerd3a500::Functiond3a500, Ownerd3a500::items, kItemSized3a500, Compared3a500: GUESS(low) STANDIN; only what the code uses is declared; no member of an element is read here, so its size is all that is known
// a_compare, a_first, a_item, a_key, a_last, half, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Size of one element of the sorted list; the unit never reads a member of one.
constexpr std::int64_t kItemSized3a500 = 0x8;

// Function that tells whether an item comes before the key (nonzero) or not (0).
using Compared3a500 = int (*)(void* a_item, std::uint32_t a_key);

class Ownerd3a500
{
public:
    // Binary search over the sorted items from a_first up to a_last: returns the position of the first item for which the comparison, given the item and the key read through the pointer, returns 0 (a_last when there is none).
    std::int64_t Functiond3a500(std::int64_t a_first, std::int64_t a_last, std::uint32_t* a_key, Compared3a500 a_compare);

    std::uint8_t* items;  // 00
};
