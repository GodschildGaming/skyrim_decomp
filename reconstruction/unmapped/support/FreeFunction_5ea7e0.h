// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5ea7e0, Array5ea7e0, capacity, storage, local, heap, count, erase5ea7e0: GUESS(low)
#pragma once

struct Array5ea7e0 {
    int capacity;
    union {
        void* local[2];
        void** heap;
    } storage;
    unsigned count;
};

extern "C" void erase5ea7e0(Array5ea7e0*, unsigned, unsigned);

bool Function5ea7e0(Array5ea7e0* array, void* const* value);
