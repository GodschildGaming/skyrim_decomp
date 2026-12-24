// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function79b930, Array_79b930, capacity, Storage_79b930, storage, local, heap, count: GUESS(low)
#pragma once

struct Array_79b930
{
    int capacity;
    union Storage_79b930
    {
        void* local[2];
        void** heap;
    } storage;
    unsigned count;
};

extern "C" void*** Function79b930(Array_79b930* array, void*** result);
