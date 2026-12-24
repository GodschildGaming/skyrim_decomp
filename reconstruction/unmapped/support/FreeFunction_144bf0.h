// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function144bf0, Payload144bf0, Entry144bf0, first, flags, last, table, payload, g_table144bf0: GUESS(low)
#pragma once

#include <cstdint>

struct Payload144bf0 {
    std::uint64_t first;
    unsigned char flags[3];
    std::uint64_t last;
};

struct Entry144bf0 {
    const void* table;
    Payload144bf0 payload;
};

extern "C" const void* const g_table144bf0[];

Entry144bf0* Function144bf0(Entry144bf0* entry, const Payload144bf0* source);
