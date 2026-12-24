// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_15d3cd0, key, value, Table_15d3cd0, entries, capacity, count, g_table_15d3cd0, g_owner_15d3cd0, ReleaseValue_15d3cd0, ClearStorage_15d3cd0, DestroyOwner_15d3cd0, FreeOwner_15d3cd0, Function15d3cd0: GUESS(low)
#pragma once

struct Entry_15d3cd0 {
    unsigned long long key;
    void* value;
};

struct Table_15d3cd0 {
    Entry_15d3cd0* entries;
    unsigned long long capacity;
    unsigned count;
};

extern "C" Table_15d3cd0 g_table_15d3cd0;
extern "C" void* g_owner_15d3cd0;
extern "C" void ReleaseValue_15d3cd0(void*);
extern "C" void ClearStorage_15d3cd0(Table_15d3cd0*);
extern "C" void DestroyOwner_15d3cd0(void*);
extern "C" void FreeOwner_15d3cd0(void*, unsigned long long);

void Function15d3cd0();
