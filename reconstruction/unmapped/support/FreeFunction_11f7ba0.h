// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f7ba0, Item_11f7ba0, refs_11f7ba0, Entry_11f7ba0, item_11f7ba0, Buffer_11f7ba0, capacity_11f7ba0, embedded_11f7ba0, heap_11f7ba0, count_11f7ba0, data_11f7ba0, destroy_11f7ba0, free_11f7ba0, reset_11f7ba0: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Item_11f7ba0 {
    long refs_11f7ba0;
};

struct Entry_11f7ba0 {
    void* key;
    Item_11f7ba0* item_11f7ba0;
};

struct Buffer_11f7ba0 {
    int capacity_11f7ba0;
    union {
        Entry_11f7ba0 embedded_11f7ba0[1];
        Entry_11f7ba0* heap_11f7ba0;
    };
    unsigned count_11f7ba0;

    Entry_11f7ba0* data_11f7ba0()
    {
        return capacity_11f7ba0 < 0 ? embedded_11f7ba0 : heap_11f7ba0;
    }
};

extern "C" void destroy_11f7ba0(Item_11f7ba0*);
extern "C" void free_11f7ba0(Item_11f7ba0*, std::size_t);
extern "C" void reset_11f7ba0(Buffer_11f7ba0*);

void Function11f7ba0(Buffer_11f7ba0* buffer, bool releaseStorage);
