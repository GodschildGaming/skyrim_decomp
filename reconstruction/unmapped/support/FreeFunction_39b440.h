// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39b440, Item39b440, List39b440, Heap39b440, storage, reserved, entries, count, state39b440, heap39b440, init39b440, release39b440, releaseArray39b440: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item39b440 {
    unsigned char storage[0x60];
    ~Item39b440();
};

struct List39b440 {
    void* reserved[2];
    Item39b440** entries;
    unsigned count;
};

struct Heap39b440;
extern Heap39b440 heap39b440;
extern unsigned state39b440;
void init39b440(Heap39b440*, unsigned*);
void release39b440(Heap39b440*, void*, unsigned);

void Function39b440(List39b440* list);
