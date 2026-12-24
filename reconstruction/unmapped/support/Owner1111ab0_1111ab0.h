// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1111ab0, ProcessItems, Function1111b50, Item1111ab0, List1111ab0, Triple1111ab0, unk00, items, count, x, y, z, w: GUESS(low) STANDIN; the owner is unknown, only what the code uses is declared
// a_flag, a_index, a_list, a_values, a_w, index, item: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: one entry of the list; four 32-bit values.
struct Item1111ab0
{
    std::int32_t x;  // 00
    std::int32_t y;  // 04
    std::int32_t z;  // 08
    std::int32_t w;  // 0C
};
static_assert(sizeof(Item1111ab0) == 0x10, "Item1111ab0 size");

// guess: three 64-bit values that the first three values of an item are widened to.
struct Triple1111ab0
{
    std::int64_t x;  // 00
    std::int64_t y;  // 08
    std::int64_t z;  // 10
};

// guess: a list of items; only the item array and its count are declared.
struct List1111ab0
{
    std::uint64_t unk00[2];  // 00
    Item1111ab0* items;      // 10
    std::int32_t count;      // 18
};

class Owner1111ab0
{
public:
    // Calls the function at 0x1111b50 once for every item of the list in order, passing the widened first three values, the item's index and its fourth value, with 0 as the last argument.
    void ProcessItems(const List1111ab0& a_list);  // compared: 0x1111ab0

    // Not reconstructed here; guess: handles one item.
    void Function1111b50(const Triple1111ab0& a_values, std::int64_t a_index, std::int32_t a_w, std::int32_t a_flag);  // external: 0x1111b50
};
