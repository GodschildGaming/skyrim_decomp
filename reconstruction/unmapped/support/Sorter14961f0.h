// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp, same change); the callee and the item type from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Sorter14961f0, Item14961f0, Function14961f0, SortRange_1495ca0, a_items, a_count: GUESS(low) STANDIN; the owner is unknown, the callee sorts items of 0x10 bytes
#pragma once

#include <cstdint>

struct Item14961f0;

class Sorter14961f0
{
public:
    void Function14961f0(Item14961f0* a_items, std::uint32_t a_count);  // compared: 0x14961f0

    // Sorts a range of at least two items of 0x10 bytes.
    void SortRange_1495ca0(Item14961f0* a_items, std::uint32_t a_count);  // callee at 0x1495ca0, declared only
};
