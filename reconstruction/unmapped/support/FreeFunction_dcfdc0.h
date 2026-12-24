// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heapdcfdc0, HeapOpsdcfdc0, unknown, release, operations, Shareddcfdc0, length, references, Entrydcfdc0, object, data, Collectiondcfdc0, entries, count, capacity, tagged, heapdcfdc0, ReleaseObjectdcfdc0, Functiondcfdc0, collection: GUESS(low)
#pragma once

#include <cstdint>

struct Heapdcfdc0;
struct HeapOpsdcfdc0 {
    void* unknown[12];
    void (*release)(Heapdcfdc0*, void*);
};

struct Heapdcfdc0 {
    HeapOpsdcfdc0* operations;
};

struct Shareddcfdc0 {
    std::uint64_t length;
    long references;
};

struct Entrydcfdc0 {
    void* object;
    std::uint64_t data;
};

struct Collectiondcfdc0 {
    Entrydcfdc0* entries;
    std::uint64_t count;
    std::uint64_t capacity;
    std::uintptr_t tagged;
};

extern "C" Heapdcfdc0* heapdcfdc0;
extern "C" void ReleaseObjectdcfdc0(void*);

void Functiondcfdc0(Collectiondcfdc0* collection);  // compared: 0xdcfdc0
