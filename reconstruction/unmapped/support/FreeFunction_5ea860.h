// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array5ea860, storage, heap, local, count, Erase5ea860, Function5ea860: GUESS(low)
#pragma once

struct Array5ea860 {
    int storage;
    union {
        void** heap;
        void* local[2];
    };
    unsigned count;
};

extern "C" void Erase5ea860(Array5ea860*, unsigned, unsigned);

bool Function5ea860(Array5ea860* array, void* const* key);
