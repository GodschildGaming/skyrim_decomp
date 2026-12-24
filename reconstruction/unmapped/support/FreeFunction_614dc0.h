// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry614dc0, Table614dc0, g_policy614dc0, UseOriginal614dc0, Hash614dc0, Function614dc0: GUESS(low)
// Entry614dc0::key, Entry614dc0::value, Entry614dc0::next, Table614dc0::unknown, Table614dc0::capacity, Table614dc0::reserved, Table614dc0::end, Table614dc0::gap, Table614dc0::entries: GUESS(low)
#pragma once

#include <cstdint>

struct Entry614dc0 {
    unsigned key;
    unsigned value;
    Entry614dc0* next;
};

// Partial declaration for the chained lookup table.
struct Table614dc0 {
    std::uint8_t unknown[60];
    unsigned capacity;
    std::uint8_t reserved[8];
    Entry614dc0* end;
    std::uint8_t gap[8];
    Entry614dc0* entries;
};

extern "C" {
    extern void* g_policy614dc0;
    bool UseOriginal614dc0(void*);
    void Hash614dc0(unsigned*, unsigned);
}

unsigned Function614dc0(Table614dc0* table, unsigned key);
