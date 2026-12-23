// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1459560, Item_1459560, Entry_1459560, List_1459560, Table_1459560, table, slots, measure, prefix, item, tail, first, limit, capacity, count, local: GUESS(low)
#pragma once

struct Item_1459560 {
    struct Table_1459560 {
        void* slots[5];
        unsigned long long (*measure)(Item_1459560*);
    }* table;
};

struct Entry_1459560 {
    unsigned char prefix[64];
    Item_1459560* item;
    unsigned long long tail;
};

struct List_1459560 {
    unsigned char prefix[16];
    Entry_1459560* first;
    Entry_1459560* limit;
    unsigned long long capacity;
    unsigned long long count;
    Entry_1459560 local[128];
};

unsigned long long Function1459560(List_1459560* list);
