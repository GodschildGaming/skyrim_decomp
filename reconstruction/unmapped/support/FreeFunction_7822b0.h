// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item7822b0, flags7822b0, category7822b0, Node7822b0, item7822b0, next7822b0, Table7822b0, prefix7822b0, buckets7822b0, dispose7822b0, Function7822b0: GUESS(low)
#pragma once

#include <cstdint>

struct Item7822b0 {
    unsigned flags7822b0;
    int category7822b0;
};

struct Node7822b0 {
    Item7822b0* item7822b0;
    Node7822b0* next7822b0;
};

struct Table7822b0 {
    unsigned char prefix7822b0[0xb0];
    Node7822b0* buckets7822b0[8];
};

extern "C" void dispose7822b0(Node7822b0*, unsigned);

void Function7822b0(Table7822b0* table, Item7822b0* item);
