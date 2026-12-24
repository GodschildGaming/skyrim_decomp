// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond64eb0, Noded64eb0, Poold64eb0, Allocatord64eb0, AllocatorTabled64eb0, g_allocatord64eb0, next, previous, prefix, freeList, unknown, entries, count, capacity, slots, release, table, pool, index, node, slot: GUESS(low)
#pragma once

#include <cstring>
#include <cstddef>

struct Noded64eb0 {
    Noded64eb0* next;
    Noded64eb0* previous;
};

struct Poold64eb0 {
    unsigned char prefix[0x18];
    Noded64eb0* freeList;
    void* unknown;
    Noded64eb0** entries;
    std::size_t count;
    std::size_t capacity;
};

struct Allocatord64eb0;
struct AllocatorTabled64eb0 {
    void* slots[12];
    void (*release)(Allocatord64eb0*, void*);
};
struct Allocatord64eb0 {
    AllocatorTabled64eb0* table;
};
extern Allocatord64eb0* g_allocatord64eb0;

void Functiond64eb0(Poold64eb0* pool, std::size_t index);
