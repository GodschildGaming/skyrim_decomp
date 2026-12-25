// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c9920, List_14c9920, count, capacity, single, entries, Heap_14c9920, heap_14c9920, state_14c9920, prepare_14c9920, free_14c9920, clear_14c9920, reset_14c9920: GUESS(low)
#pragma once

#include <cstdint>

struct List_14c9920 {
    unsigned count;
    unsigned capacity;
    union {
        std::uintptr_t single;
        std::uintptr_t* entries;
    };
};

struct Heap_14c9920;
extern "C" {
    extern Heap_14c9920 heap_14c9920;
    extern unsigned state_14c9920;
    void prepare_14c9920(Heap_14c9920*, unsigned*);
    void free_14c9920(Heap_14c9920*, void*, unsigned);
    void clear_14c9920(std::uintptr_t*);
}

inline void reset_14c9920(std::uintptr_t& entry)
{
    entry &= ~std::uintptr_t(1);
    clear_14c9920(&entry);
}

void Function14c9920(List_14c9920* list);
