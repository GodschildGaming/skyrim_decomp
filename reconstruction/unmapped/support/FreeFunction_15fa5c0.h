// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fa5c0, Item_15fa5c0, unknown_15fa5c0, flags_15fa5c0, excluded_15fa5c0, Items_15fa5c0, items_15fa5c0, Range_15fa5c0, prefix_15fa5c0, start_15fa5c0, middle_15fa5c0, end_15fa5c0, first_15fa5c0, last_15fa5c0, capacity_15fa5c0, fixed_15fa5c0, reserved_15fa5c0, mode_15fa5c0, size_15fa5c0, measure_15fa5c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item_15fa5c0 {
    std::uint64_t unknown_15fa5c0;
    unsigned flags_15fa5c0;

    inline bool excluded_15fa5c0() const { return ((flags_15fa5c0 >> 10) & 1) != 0; }
};

struct Items_15fa5c0 {
    Item_15fa5c0** first_15fa5c0;
    Item_15fa5c0** last_15fa5c0;
    std::uint64_t capacity_15fa5c0;
    inline std::size_t size_15fa5c0() const { return last_15fa5c0 - first_15fa5c0; }
};

struct Range_15fa5c0 {
    char prefix_15fa5c0[0x10];
    float start_15fa5c0;
    float middle_15fa5c0;
    float end_15fa5c0;
    char unknown_15fa5c0[0x3c];
    Items_15fa5c0 items_15fa5c0;
    bool fixed_15fa5c0;
    unsigned reserved_15fa5c0;
    int mode_15fa5c0;
};

float measure_15fa5c0(Item_15fa5c0*);

float Function15fa5c0(Range_15fa5c0* range);
