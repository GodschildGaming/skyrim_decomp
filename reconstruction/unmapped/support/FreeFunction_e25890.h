// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione25890, Item_e25890, Resource_e25890, Pool_e25890, release, table, prefix, owner, unknown, resource, tail, slots, freeItem, g_pool_e25890, g_table_e25890, detach_e25890, sizedFree_e25890, Dispatch_e25890: GUESS(low)
#pragma once

struct Resource_e25890 {
    virtual void release(unsigned flags) = 0;
};

struct Item_e25890 {
    const void* table;
    char prefix[24];
    void* owner;
    void* unknown;
    Resource_e25890* resource;
    void* tail;
};

struct Pool_e25890 {
    struct Dispatch_e25890 {
        void* slots[12];
        void (*freeItem)(Pool_e25890*, Item_e25890*);
    }* table;
};

extern "C" {
    extern Pool_e25890* g_pool_e25890;
    extern const void* g_table_e25890[];
    void detach_e25890(void*, Item_e25890*);
    void sizedFree_e25890(Item_e25890*, unsigned);
}

Item_e25890* Functione25890(Item_e25890* item, unsigned flags);
