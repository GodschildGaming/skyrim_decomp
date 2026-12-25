// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entryd8e070, state, unknown, tagged, payload, Tabled8e070, count, mask, entries, Objectd8e070, metadata, references, Mapd8e070, storage, Heapd8e070, HeapOpsd8e070, slots, freeBlock, ops, heapd8e070, releasePayloadd8e070, Functiond8e070, map: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Entryd8e070 {
    long long state;
    void* unknown;
    std::uintptr_t tagged;
    void* payload;
};

struct Tabled8e070 {
    std::uintptr_t count;
    std::uintptr_t mask;
    Entryd8e070 entries[];
};

struct Objectd8e070 {
    void* metadata;
    long references;
};

struct Mapd8e070 {
    Tabled8e070* storage;
};

struct Heapd8e070;
struct HeapOpsd8e070 {
    void* slots[12];
    void (*freeBlock)(Heapd8e070*, void*);
};

struct Heapd8e070 {
    HeapOpsd8e070* ops;
};

extern "C" Heapd8e070* heapd8e070;
extern "C" void releasePayloadd8e070(void*);

void Functiond8e070(Mapd8e070* map);  // compared: 0xd8e070
