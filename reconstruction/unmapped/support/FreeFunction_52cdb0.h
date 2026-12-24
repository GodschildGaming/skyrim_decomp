// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function52cdb0, Values52cdb0, x, y, z, w, Entry52cdb0, prefix, values, gap, key, Table52cdb0, entries, count: GUESS(low)
#pragma once

#include <cmath>

struct Values52cdb0 {
    float x, y, z, w;
};

struct Entry52cdb0 {
    unsigned char prefix[16];
    Values52cdb0 values;
    unsigned char gap[16];
    void* key;
};

struct Table52cdb0 {
    unsigned char prefix[32];
    Entry52cdb0** entries;
    unsigned char gap[8];
    unsigned count;
};

Entry52cdb0* Function52cdb0(const Table52cdb0* table, const Values52cdb0* query, void* key);
