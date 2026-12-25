// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10db70, Pool_10db70, pool_10db70, status_10db70, Initialize_10db70, Release_10db70, Allocation_10db70, Entry_10db70, Array_10db70, FreeStorage_10db70: GUESS(low)
// owned, data, unknown, clear, entries, capacity, count: GUESS(low)
#pragma once

#include <cstdint>

struct Pool_10db70;
extern Pool_10db70 pool_10db70;
extern int status_10db70;
void Initialize_10db70(Pool_10db70*, int*);
void Release_10db70(Pool_10db70*, void*, unsigned);

struct Allocation_10db70
{
    void* owned;
    ~Allocation_10db70()
    {
        if (status_10db70 != 2)
            Initialize_10db70(&pool_10db70, &status_10db70);
        Release_10db70(&pool_10db70, owned, 0);
    }
};

struct Entry_10db70
{
    void* data;
    std::uint64_t unknown;

    void clear()
    {
        if (void* owned = data) {
            { Allocation_10db70 allocation{owned}; }
            data = nullptr;
        }
    }
};

struct Array_10db70
{
    Entry_10db70* entries;
    std::uint64_t capacity;
    unsigned count;
};

void FreeStorage_10db70(Array_10db70*);

void Function10db70(Array_10db70* array, bool freeStorage);  // compared: 0x10db70
