// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sorter14961d0, Item14961d0, Function14961d0, SortRange_1495940, a_items, a_count: GUESS(low) STANDIN; the owner is unknown, the callee sorts items of 0x10 bytes
#pragma once

#include <cstdint>

struct Item14961d0;

class Sorter14961d0
{
public:
    void Function14961d0(Item14961d0* a_items, std::uint32_t a_count);  // compared: 0x14961d0

    // Sorts a range of at least two items of 0x10 bytes.
    void SortRange_1495940(Item14961d0* a_items, std::uint32_t a_count);  // callee at 0x1495940, declared only
};
