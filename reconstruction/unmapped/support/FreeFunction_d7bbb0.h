// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7bbb0, Entryd7bbb0, Listd7bbb0, Sharedd7bbb0, Heapd7bbb0, g_heapd7bbb0, tagged, payload, entries, count, unknown, refs, Table, table, slots, release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Sharedd7bbb0 {
    void* unknown;
    long refs;
};

struct Entryd7bbb0 {
    std::uintptr_t tagged;
    void* payload;
};

struct Listd7bbb0 {
    Entryd7bbb0* entries;
    std::size_t count;
};

struct Heapd7bbb0 {
    struct Table {
        void* slots[12];
        void (*release)(Heapd7bbb0*, void*);
    }* table;
};

extern Heapd7bbb0* g_heapd7bbb0;

void Functiond7bbb0(Listd7bbb0* list);
