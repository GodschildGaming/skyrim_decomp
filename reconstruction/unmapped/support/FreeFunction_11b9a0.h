// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b9a0, Payload11b9a0, Entry11b9a0, first, flags, last, table, payload, g_table11b9a0: GUESS(low)
#pragma once

#include <cstdint>

struct Payload11b9a0 {
    std::uint64_t first;
    unsigned char flags[3];
    std::uint64_t last;
};

struct Entry11b9a0 {
    const void* table;
    Payload11b9a0 payload;
};

extern "C" const void* const g_table11b9a0[];

Entry11b9a0* Function11b9a0(Entry11b9a0* entry, const Payload11b9a0* source);
