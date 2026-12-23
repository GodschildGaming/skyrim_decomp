// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14b1850, Provider14b1850, Table14b1850, Item14b1850, Handle14b1850, table, reserved, query, references, flags, tail, item, destroy14b1850, freeItem14b1850: GUESS(low)
#pragma once

#include <intrin.h>

struct Item14b1850 {
    long references;
    unsigned reserved[7];
    unsigned flags;
    unsigned tail[5];
};

extern "C" void destroy14b1850(Item14b1850*);
extern "C" void freeItem14b1850(Item14b1850*, unsigned);

struct Handle14b1850 {
    Item14b1850* item;

    ~Handle14b1850()
    {
        auto acquired = item;
// Release the acquired reference atomically.
        if (acquired && _InterlockedExchangeAdd(&acquired->references, -1) == 1) {
            destroy14b1850(acquired);
            freeItem14b1850(acquired, sizeof(Item14b1850));
        }
    }
};

struct Provider14b1850;
struct Table14b1850 {
    void* reserved[9];
    bool (*query)(Provider14b1850*, void*, Handle14b1850*);
};

struct Provider14b1850 {
    Table14b1850* table;
};

bool Function14b1850(Provider14b1850* provider, void* key);
