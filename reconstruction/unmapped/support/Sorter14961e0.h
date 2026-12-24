// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0x14961d0 (reconstruction/unmapped/support/Sorter14961d0.cpp, same change); the callee and the item type from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Sorter14961e0, Item14961e0, Function14961e0, SortRange_1495ad0, a_items, a_count: GUESS(low) STANDIN; the owner is unknown, the callee sorts items of 0x48 bytes
#pragma once

#include <cstdint>

struct Item14961e0;

class Sorter14961e0
{
public:
    void Function14961e0(Item14961e0* a_items, std::uint32_t a_count);  // compared: 0x14961e0

    // Sorts a range of at least two items of 0x48 bytes.
    void SortRange_1495ad0(Item14961e0* a_items, std::uint32_t a_count);  // callee at 0x1495ad0, declared only
};
