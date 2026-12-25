// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9b1540, List_9b1540, Item_9b1540, Entry_9b1540, freeStorage_9b1540, references, unknown, context, item, entries, storage, count: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Item_9b1540 {
    virtual ~Item_9b1540() = default;
    long references;
};

struct Entry_9b1540 {
    long references;
    unsigned unknown;
    void* context;
    Item_9b1540* item;
};

struct List_9b1540 {
    Entry_9b1540** entries;
    std::uint64_t storage;
    unsigned count;
};

extern "C" void freeStorage_9b1540(List_9b1540*);

void Function9b1540(List_9b1540* list, bool releaseStorage);
