// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11843b0, Owner_11843b0, Context_11843b0, Buffer_11843b0, prefix, context, destination, allocator, data, count, capacity, Prepare_11843b0, Fill_11843b0, Submit_11843b0, Release_11843b0: GUESS(low)
#pragma once

#include <cstddef>

struct Context_11843b0 {
    unsigned char prefix[32];
    void* allocator;
};

struct Owner_11843b0 {
    unsigned char prefix[16];
    Context_11843b0* context;
    void* destination;
};

struct Buffer_11843b0 {
    explicit Buffer_11843b0(void* pool) : data(nullptr), count(0), capacity(0), allocator(pool) {}

    void* data;
    std::size_t count;
    std::size_t capacity;
    void* allocator;
};

extern void Prepare_11843b0(Context_11843b0*, void*, void*);
extern void Fill_11843b0(void*, void*, void*, void*, Buffer_11843b0*, void*, void*, void*);
extern void Submit_11843b0(void*, Context_11843b0*, Buffer_11843b0*);
extern void Release_11843b0(Buffer_11843b0*);

void Function11843b0(Owner_11843b0* owner, void* first, void* second);
