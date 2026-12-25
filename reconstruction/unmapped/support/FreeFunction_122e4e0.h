// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122e4e0, Array_122e4e0, Element_122e4e0, bytes, capacity, local, heap, count, data, destroy_122e4e0, transfer_122e4e0: GUESS(low)
#pragma once

#include <cstddef>

struct Element_122e4e0 {
    unsigned char bytes[168];
};

struct Array_122e4e0 {
    int capacity;
    union {
        Element_122e4e0 local[4];
        Element_122e4e0* heap;
    };
    unsigned count;

    Element_122e4e0* data() { return capacity < 0 ? local : heap; }
};

extern "C" void destroy_122e4e0(Element_122e4e0*);
extern "C" void transfer_122e4e0(Array_122e4e0*, Array_122e4e0*, unsigned, unsigned, unsigned);

void Function122e4e0(Array_122e4e0* destination, Array_122e4e0* source);
