// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond115b0, Object_d115b0, prefix, refs, Slot_d115b0, last, key, object, unknown, payload, Table_d115b0, slots, Heap_d115b0, methods, Methods_d115b0, release, g_heap_d115b0, Destroy_d115b0, Clear_d115b0: GUESS(low)
#pragma once

#include <cstdint>

struct Object_d115b0 {
    unsigned prefix[4];
    unsigned refs;
};

struct Slot_d115b0 {
    std::uint64_t prefix;
    std::uint64_t last;
    std::uint64_t key;
    Object_d115b0* object;
    std::uint64_t unknown[3];
    std::uint64_t payload[2];
};

struct Table_d115b0 {
    Slot_d115b0* slots;
};

struct Heap_d115b0;
struct Methods_d115b0 {
    void (*prefix[12])();
    void (*release)(Heap_d115b0*, Slot_d115b0*);
};
struct Heap_d115b0 {
    Methods_d115b0* methods;
};

extern Heap_d115b0* g_heap_d115b0;
void Destroy_d115b0(Object_d115b0*);
void Clear_d115b0(std::uint64_t*);

void Functiond115b0(Table_d115b0* table);
