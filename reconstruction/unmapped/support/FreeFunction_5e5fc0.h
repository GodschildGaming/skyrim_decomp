// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e5fc0, Manager_5e5fc0, g_manager_5e5fc0, Visit_5e5fc0, Finish_5e5fc0, prefix, capacity, heap, local, count, data: GUESS(low)
#pragma once

struct Manager_5e5fc0 {
    unsigned char prefix[0x8A8];
    int capacity;
    union {
        void** heap;
        void* local[4];
    };
    unsigned count;

    void** data() { return capacity < 0 ? local : heap; }
};

extern "C" Manager_5e5fc0* g_manager_5e5fc0;
extern "C" int Visit_5e5fc0(void**, void*);
extern "C" void Finish_5e5fc0(Manager_5e5fc0*);

void Function5e5fc0(void* context);
