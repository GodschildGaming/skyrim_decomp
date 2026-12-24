// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function399a00, Table_399a00, Entry_399a00, lookup_399a00, prefix, entries, storage, count, key, id, table, entry, end, result: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_399a00 {
    unsigned key;
    unsigned id;
};

struct Table_399a00 {
    std::uint64_t prefix;
    const Entry_399a00* entries;
    std::uint64_t storage;
    unsigned count;
};

extern "C" void* lookup_399a00(unsigned id);

void* Function399a00(const Table_399a00* table, unsigned key);
