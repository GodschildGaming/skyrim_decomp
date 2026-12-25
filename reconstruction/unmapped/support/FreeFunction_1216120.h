// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1216120, Array_1216120, Object_1216120, Move_1216120, release, references, capacity, heap, local, count, data: GUESS(low)
#pragma once

#include <cstdint>

struct Object_1216120
{
    virtual void release(unsigned destroy) = 0;
    long references;
};

struct Array_1216120
{
    int capacity;
    union {
        std::uintptr_t* heap;
        std::uintptr_t local[1];
    };
    unsigned count;

    std::uintptr_t* data() { return capacity < 0 ? local : heap; }
};

extern "C" void Move_1216120(Array_1216120*, Array_1216120*, unsigned, unsigned, unsigned);
extern "C" void Function1216120(Array_1216120* dest, Array_1216120* source);
