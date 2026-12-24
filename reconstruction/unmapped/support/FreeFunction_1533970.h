// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1533970, Item1533970, unknown, kind, Selection1533970, items, reserved, count, other, selected: GUESS(low)
#pragma once

#include <cstdint>

struct Item1533970
{
    std::uint8_t unknown[0x18];
    std::uint16_t kind;
};

struct Selection1533970
{
    std::uint8_t unknown[0x150];
    Item1533970** items;
    std::uint64_t reserved;
    std::uint32_t count;
    std::uint8_t other[0x2c];
    Item1533970* selected;
};

void Function1533970(Selection1533970* selection);
