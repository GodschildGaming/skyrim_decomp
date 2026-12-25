// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1446c0, Entry1446c0, Buffer1446c0, Array1446c0, data, unknown, entries, count, heap1446c0, state1446c0, init1446c0, free1446c0, release1446c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry1446c0 {
    void* data;
    std::uint64_t unknown;
};

struct Array1446c0 {
    Entry1446c0* entries;
    std::uint64_t unknown;
    unsigned count;
};

extern "C" {
    extern unsigned state1446c0;
    extern unsigned char heap1446c0[];
}

void init1446c0(void*, unsigned*);
void free1446c0(void*, void*, unsigned);
extern "C" void release1446c0(Array1446c0*);

struct Buffer1446c0 {
    void* data;
    inline ~Buffer1446c0();
};

inline Buffer1446c0::~Buffer1446c0()
{
    if (void* buffer = data) {
        if (state1446c0 != 2)
            init1446c0(heap1446c0, &state1446c0);
        free1446c0(heap1446c0, buffer, 0);
    }
}

void Function1446c0(Array1446c0* array);
