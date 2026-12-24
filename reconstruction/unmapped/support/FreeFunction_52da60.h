// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function52da60, Item_52da60, Collection_52da60, unknown00, value, items, unknown58, count, g_value_52da60: GUESS(low)
#pragma once

#include <cstdint>

struct Item_52da60
{
    std::uint8_t unknown00[0x1c];
    std::uint32_t value;
};

struct Collection_52da60
{
    std::uint8_t unknown00[0x50];
    Item_52da60** items;
    std::uint8_t unknown58[8];
    std::uint32_t count;
};

extern "C" std::uint32_t g_value_52da60;

void Function52da60(Collection_52da60* collection);
