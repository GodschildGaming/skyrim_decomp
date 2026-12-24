// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca2950, Pair_ca2950, first, second, Table_ca2950, Storage_ca2950, storage, dispatch, unknown, entries, count, capacity, Allocator_ca2950, Operations_ca2950, release, g_allocator_ca2950, g_dispatch_ca2950, Clear_ca2950: GUESS(low)
#pragma once

struct Pair_ca2950
{
    void* first;
    void* second;
};

struct Storage_ca2950
{
    Pair_ca2950* entries;
    int count;
    int capacity;
};

struct Table_ca2950
{
    const void* dispatch;
    void* unknown;
    Storage_ca2950 storage;
};

struct Allocator_ca2950;
struct Operations_ca2950
{
    void* unknown[4];
    void (*release)(Allocator_ca2950*, void*, unsigned);
};

struct Allocator_ca2950
{
    Operations_ca2950* dispatch;
};

extern "C" Allocator_ca2950 g_allocator_ca2950;
extern "C" const void* const g_dispatch_ca2950[];
extern "C" void Clear_ca2950(void** entry);

void Functionca2950(Table_ca2950* table);  // compared: 0xca2950
