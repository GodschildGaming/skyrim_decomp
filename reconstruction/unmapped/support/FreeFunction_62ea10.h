// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function62ea10, Table_62ea10, Entry_62ea10, Hash_62ea10, key, value, next, unknown, count, end, buckets, reserved, Equal_62ea10, Assign_62ea10, unused: GUESS(low)
#pragma once

extern "C" bool Equal_62ea10(const unsigned long long*, const unsigned long long*);
extern "C" void Assign_62ea10(void**, void* const*);

struct Entry_62ea10 {
    unsigned long long key;
    void* value;
    Entry_62ea10* next;
};

struct Table_62ea10 {
    unsigned unknown[3];
    unsigned count;
    unsigned long long reserved;
    Entry_62ea10* end;
    unsigned long long unused;
    Entry_62ea10* buckets;
};

extern "C" void Hash_62ea10(unsigned*, unsigned long long);

bool Function62ea10(const Table_62ea10* table, const unsigned long long* key, void** output);
