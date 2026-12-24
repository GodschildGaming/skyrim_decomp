// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130c50, Payload130c50, Entry130c50, first, flags, last, table, payload, g_table130c50: GUESS(low)
#pragma once

#include <cstdint>

struct Payload130c50 {
    std::uint64_t first;
    unsigned char flags[3];
    std::uint64_t last;
};

struct Entry130c50 {
    const void* table;
    Payload130c50 payload;
};

extern "C" const void* const g_table130c50[];

Entry130c50* Function130c50(Entry130c50* entry, const Payload130c50* source);
