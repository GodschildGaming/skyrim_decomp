// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp, same change); the callee and the item type from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Sorter1496200, Item1496200, Function1496200, SortRange_1495e20, a_items, a_count: GUESS(low) STANDIN; the owner is unknown, the callee sorts pointers to items
#pragma once

#include <cstdint>

struct Item1496200;

class Sorter1496200
{
public:
    void Function1496200(Item1496200** a_items, std::uint32_t a_count);  // compared: 0x1496200

    // Sorts a range of at least two pointers to items.
    void SortRange_1495e20(Item1496200** a_items, std::uint32_t a_count);  // callee at 0x1495e20, declared only
};
