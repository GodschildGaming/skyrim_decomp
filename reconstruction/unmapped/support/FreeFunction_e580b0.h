// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione580b0, Object_e580b0, Pool_e580b0, Array_e580b0, g_pool_e580b0, Dispatch_e580b0, slots, table, prefix, refs, release, entries, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Object_e580b0 {
    void* prefix;
    long refs;
};

struct Pool_e580b0 {
    struct Dispatch_e580b0 {
        void* slots[12];
        void (*release)(Pool_e580b0*, void*);
    }* table;
};

extern Pool_e580b0* g_pool_e580b0;

struct Array_e580b0 {
    std::uintptr_t* entries;
    std::size_t count;
};

void Functione580b0(Array_e580b0* array);
