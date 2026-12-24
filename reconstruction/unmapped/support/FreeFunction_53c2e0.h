// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function53c2e0, Value53c2e0, Entry53c2e0, Table53c2e0, Query53c2e0, Hash53c2e0, prefix, count, key, value, next, capacity, unknown, end, reserved, entries: GUESS(low)
#pragma once

struct Value53c2e0 {
    char prefix[16];
    unsigned count;
};

struct Entry53c2e0 {
    unsigned key;
    Value53c2e0* value;
    Entry53c2e0* next;
};

struct Table53c2e0 {
    char prefix[0xb4];
    unsigned capacity;
    char unknown[8];
    Entry53c2e0* end;
    void* reserved;
    Entry53c2e0* entries;
};

struct Query53c2e0 {
    char prefix[0x14];
    unsigned key;
};

void Hash53c2e0(unsigned* result, unsigned key);

bool Function53c2e0(const Table53c2e0* table, const Query53c2e0* query);
