// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e6450, Entry13e6450, data, link, Reset13e6450, Storage13e6450, storage, Table13e6450, unknown, allocator, count, entries, sentinel, Release13e6450, Allocate13e6450: GUESS(low)
#pragma once

#include <cstddef>

struct Entry13e6450 {
    unsigned char data[64];
    void* link;
};

struct Storage13e6450 {
    void* allocator;
    std::size_t count;
    Entry13e6450* entries;
};

struct Table13e6450 {
    unsigned char unknown[40];
    Storage13e6450 storage;
    void* sentinel;
};

void Release13e6450(Storage13e6450*, Entry13e6450*, std::size_t);
Entry13e6450* Allocate13e6450(Storage13e6450*, std::size_t);

void Function13e6450(Table13e6450* table, std::size_t count);
