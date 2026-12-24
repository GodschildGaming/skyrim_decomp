// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_14c3330, Queue_14c3330, Visit_14c3330, Function14c3330, key, value, unknown, lock, reserved, entries, count, capacity, head: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Entry_14c3330 {
    void* key;
    void* value;
};

struct Queue_14c3330 {
    void* unknown;
    long lock;
    unsigned reserved;
    Entry_14c3330 entries[128];
    unsigned count;
    unsigned capacity;
    unsigned head;
};

extern "C" void Visit_14c3330(void*, void*);

void Function14c3330(Queue_14c3330* queue, void** context);
