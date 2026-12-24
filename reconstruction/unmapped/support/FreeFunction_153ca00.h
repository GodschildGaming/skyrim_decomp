// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function153ca00, Item153ca00, Methods153ca00, Collection153ca00, CollectionTable153ca00, Cleanup153ca00, table, destroy, entries, extent, count, unknown, capacity: GUESS(low)
#pragma once

struct Item153ca00;
struct Methods153ca00 {
    void (*destroy)(Item153ca00*, unsigned);
};

struct Item153ca00 {
    Methods153ca00* table;
};

struct Collection153ca00 {
    const void* table;
    unsigned char unknown[40];
    Item153ca00** entries;
    unsigned short capacity;
    unsigned short extent;
    unsigned short count;
};

extern "C" const void* const CollectionTable153ca00[];
extern "C" void Cleanup153ca00(Collection153ca00*);

void Function153ca00(Collection153ca00* collection);
