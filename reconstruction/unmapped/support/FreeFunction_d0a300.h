// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0a300, Blockd0a300, lengthFlags, refs, text, Heapd0a300, slots, release, heapd0a300, Initd0a300, Loadd0a300, Consumed0a300, Tabled0a300, table: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Blockd0a300 {
    std::uint64_t lengthFlags;
    long refs;
    char text[1];
};

struct Heapd0a300 {
    struct Tabled0a300 {
        void* slots[12];
        void (*release)(Heapd0a300*, Blockd0a300*);
    }* table;
};

extern "C" {
    extern Heapd0a300* heapd0a300;
    void Initd0a300(std::uintptr_t*);
    void Loadd0a300(std::uintptr_t*, const char*);
    void* Consumed0a300(void*, const char*, std::uint64_t);
}

void* Functiond0a300(void* sink, const char* source);
