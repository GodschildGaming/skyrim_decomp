// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownere37e80, Ownere37e80::Functione37e80, Ownere37e80::items, Ownere37e80::count, Iteme37e80, Keye37e80, Comparee37e80: GUESS(low) STANDIN; only what the code uses is declared; Iteme37e80 and Keye37e80 are only pointed to
// a_compare, a_item, a_key, first, half, item, remaining: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Element of the sorted list; only pointers to it are used.
struct Iteme37e80;

// Key searched for; only pointers to it are used.
struct Keye37e80;

// Function that tells whether an item comes before the key (nonzero) or not (0).
using Comparee37e80 = int (*)(Iteme37e80* a_item, Keye37e80* a_key);

class Ownere37e80
{
public:
    // Binary search over the sorted item pointers: returns the position of the first item for which the comparison, given the item and the key read through the pointer, returns 0 (the count when there is none).
    std::int64_t Functione37e80(Keye37e80** a_key, Comparee37e80 a_compare);

    Iteme37e80** items;  // 00
    std::int64_t count;  // 08
};
