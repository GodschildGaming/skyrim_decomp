// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a1370, Item9a1370, List9a1370, indices9a1370, lookup9a1370, unknown, flags, items, capacity, count: GUESS(low)
#pragma once

#include <cstdint>

struct Item9a1370 {
    std::uint8_t unknown[0xF4];
    unsigned flags;
};

struct List9a1370 {
    std::uint8_t unknown[0x118];
    Item9a1370** items;
    unsigned capacity;
    std::uint16_t count;
};

extern "C" const unsigned indices9a1370[6];
extern "C" List9a1370* lookup9a1370(void* owner);

unsigned Function9a1370(const bool* enabled, void* owner);
