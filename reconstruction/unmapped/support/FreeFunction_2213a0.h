// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2213a0, Entry_2213a0, List_2213a0, key, value, unknown, entries, capacity, count: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_2213a0 {
    unsigned key;
    const void* value;
};

struct List_2213a0 {
    std::uint8_t unknown[24];
    Entry_2213a0* const* entries;
    std::uint16_t capacity;
    std::uint16_t count;
};

unsigned Function2213a0(const List_2213a0* list, unsigned key, const void* value);
