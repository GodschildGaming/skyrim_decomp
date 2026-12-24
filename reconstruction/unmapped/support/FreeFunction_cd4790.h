// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd4790, Array_cd4790, Storage_cd4790, mode, storage, local, heap, count, array, result, data: GUESS(low)
#pragma once

#include <cstdint>

union Storage_cd4790 {
    void* local[4];
    void** heap;
};

struct Array_cd4790 {
    int mode;
    Storage_cd4790 storage;
    unsigned count;
};

void*** Functioncd4790(Array_cd4790* array, void*** result);
