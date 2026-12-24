// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6cbd0, Queued6cbd0, Listd6cbd0, Heapd6cbd0, HeapOpsd6cbd0, heapd6cbd0, Destroyd6cbd0, Resized6cbd0, release, entries, count, prefix, list, ops, reserved: GUESS(low)
#pragma once

#include <cstdint>

struct Listd6cbd0 {
    void** entries;
    std::uint64_t count;
};

struct Queued6cbd0 {
    unsigned char prefix[0x70];
    Listd6cbd0 list;
};

struct Heapd6cbd0;
struct HeapOpsd6cbd0 {
    void* reserved[12];
    void (*release)(Heapd6cbd0*, void*);
};

struct Heapd6cbd0 {
    HeapOpsd6cbd0* ops;
};

extern "C" Heapd6cbd0* heapd6cbd0;
extern "C" void Destroyd6cbd0(void*);
extern "C" bool Resized6cbd0(Listd6cbd0*, std::uint64_t);

void Functiond6cbd0(Queued6cbd0* queue);  // compared: 0xd6cbd0
