// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond10dc0, Key_d10dc0, Entry_d10dc0, Table_d10dc0, unknown, hash, next, key, payload, count, mask, entries, Lookup_d10dc0: GUESS(low)
#pragma once

#include <cstdint>

struct Key_d10dc0 {
    unsigned unknown[5];
    unsigned hash;
};

struct Entry_d10dc0 {
    std::int64_t next;
    Key_d10dc0* key;
    std::uint64_t payload[4];
};

struct Table_d10dc0 {
    std::uint64_t count;
    std::uint64_t mask;
    Entry_d10dc0 entries[1];
};

std::int64_t Functiond10dc0(const Table_d10dc0* const* source, const Key_d10dc0* const* key);
