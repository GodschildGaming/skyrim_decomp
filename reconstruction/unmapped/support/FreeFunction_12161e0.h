// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12161e0, Array_12161e0, Object_12161e0, references, flags, local, heap, count, data_12161e0, transfer_12161e0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Object_12161e0
{
    virtual ~Object_12161e0();
    long references;
};

struct Array_12161e0
{
    int flags;
    union
    {
        std::uintptr_t local[2];
        std::uintptr_t* heap;
    };
    unsigned count;

    inline std::uintptr_t* data_12161e0()
    {
        return flags < 0 ? local : heap;
    }
};

extern "C" void transfer_12161e0(Array_12161e0*, Array_12161e0*, unsigned, unsigned, unsigned);

void Function12161e0(Array_12161e0* dest, Array_12161e0* source);
