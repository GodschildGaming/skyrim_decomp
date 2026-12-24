// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_14556a0, storage, Buffer_14556a0, first, last, limit, dispose_14556a0, allocate_14556a0, release_14556a0, Function14556a0, buffer, data, size, capacity: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_14556a0 {
    unsigned char storage[2304];
};

struct Buffer_14556a0 {
    Entry_14556a0* first;
    Entry_14556a0* last;
    Entry_14556a0* limit;
};

extern "C" {
void dispose_14556a0(Entry_14556a0*, unsigned);
extern void* (*allocate_14556a0)(size_t);
extern void (*release_14556a0)(void*);
}

void Function14556a0(Buffer_14556a0* buffer, Entry_14556a0* data, size_t size, size_t capacity);
