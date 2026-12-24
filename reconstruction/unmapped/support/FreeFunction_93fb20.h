// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Range93fb20, storage, heap, local, count, data, Destroy93fb20, Shift93fb20, Function93fb20, items, first, length: GUESS(low)
#pragma once

struct Range93fb20 {
    int storage;
    union {
        void* heap;
        unsigned char local[224];
    };
    unsigned count;

    void* data() { return storage < 0 ? local : heap; }
};

extern "C" void Destroy93fb20(Range93fb20*, unsigned, unsigned);
extern "C" void Shift93fb20(unsigned*, void*, unsigned, unsigned, unsigned, unsigned);

void Function93fb20(Range93fb20* items, unsigned first, unsigned length);
