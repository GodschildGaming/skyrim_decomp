// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function865d60, Object865d60, Array865d60, Adapter865d60, refs, data, size, capacity, state, storage, dispatch, owner, operations865d60, base865d60, insert865d60: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Object865d60 {
    void* dispatch;
    long refs;
};

struct Array865d60 {
    void* storage;
    Object865d60** data;
    unsigned size;
    unsigned capacity;
    unsigned state;
};

extern "C" const void* const operations865d60[];
extern "C" const void* const base865d60[];

struct Adapter865d60 {
    const void* const* dispatch;
    Array865d60* owner;

    inline ~Adapter865d60()
    {
        dispatch = base865d60;
    }
};

bool insert865d60(unsigned*, Adapter865d60*, Object865d60**, unsigned, unsigned, unsigned);

bool Function865d60(Array865d60* array, unsigned index, Object865d60** source);
