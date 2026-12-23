// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_d488a0, Methods_d488a0, reserved, excluded, methods, unknown, state, Entry_d488a0, key, item, Table_d488a0, prefix, entries, count, Functiond488a0, table: GUESS(low)
#pragma once

struct Item_d488a0;
struct Methods_d488a0
{
    void* reserved[4];
    bool (*excluded)(Item_d488a0*);
};

struct Item_d488a0
{
    Methods_d488a0* methods;
    char unknown[0x140];
    unsigned state;
};

struct Entry_d488a0
{
    void* key;
    Item_d488a0* item;
};

struct Table_d488a0
{
    char prefix[0x40];
    Entry_d488a0* entries;
    unsigned long long count;
};

unsigned Functiond488a0(const Table_d488a0* table);
