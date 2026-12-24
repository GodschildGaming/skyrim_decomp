// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione745b0, OwnerE745b0, EntryE745b0, StringE745b0, HeapE745b0, TableE745b0, prefix, map, name, first, second, third, fourth, header, refs, slots, release, table, heapE745b0, makeKeyE745b0, lookupE745b0, assignE745b0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct OwnerE745b0 {
    void* prefix[3];
    void* map;
};

struct EntryE745b0 {
    void* name;
    unsigned first, second, third, fourth;
};

struct StringE745b0 {
    void* header;
    long refs;
};

struct HeapE745b0;
struct TableE745b0 {
    void* slots[12];
    void (*release)(HeapE745b0*, StringE745b0*);
};

struct HeapE745b0 {
    TableE745b0* table;
};

extern HeapE745b0* heapE745b0;
void makeKeyE745b0(std::uintptr_t*, const char*);
EntryE745b0* lookupE745b0(void*, std::uintptr_t*);
void assignE745b0(void**, void* const*);

bool Functione745b0(OwnerE745b0* owner, EntryE745b0* output, const char* name);
