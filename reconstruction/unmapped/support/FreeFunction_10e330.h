// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10e330, Array10e330, Entry10e330, Adapter10e330, Base10e330, Reserve10e330, Assign10e330, Active10e330, Inactive10e330, data, size, entries, capacity, unknown, table, owner: GUESS(low)
#pragma once

#include <new>

struct Base10e330 {
    void* data;
    unsigned size;
    ~Base10e330();
};

void Assign10e330(Base10e330*, const void*, unsigned);

struct Entry10e330 : Base10e330 {
    inline Entry10e330(const void* source)
    {
        data = nullptr;
        size = 0;
        Assign10e330(this, source, 0);
    }
};

struct Array10e330 {
    Entry10e330* entries;
    unsigned capacity;
    unsigned unknown;
    unsigned size;
};

extern "C" {
extern const void* Active10e330[];
extern const void* Inactive10e330[];
}

struct Adapter10e330 {
    const void** table;
    Array10e330* owner;
    inline ~Adapter10e330() { table = Inactive10e330; }
};

unsigned Reserve10e330(unsigned*, Adapter10e330*, unsigned, unsigned);

unsigned Function10e330(Array10e330* array, const void* source);
