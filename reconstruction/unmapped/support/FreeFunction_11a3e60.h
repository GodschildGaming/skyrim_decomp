// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a3e60, Entry11a3e60, Link11a3e60, Owner11a3e60, Storage11a3e60, g_owner11a3e60, g_entryTable11a3e60, g_baseTable11a3e60, previous, next, data, reserved, release, table, unknown, link, owns, storage: GUESS(low)
#pragma once

#include <cstddef>

struct Link11a3e60 {
    Link11a3e60* previous;
    Link11a3e60* next;
};

struct Storage11a3e60 {
    void* data;
};

struct Owner11a3e60 {
    void* reserved[12];
    void (*release)(Owner11a3e60**, void*);
};

struct Entry11a3e60 {
    void** table;
    void* unknown;
    Link11a3e60 link;
    void* reserved;
    bool owns;
    Storage11a3e60* storage;
};

extern Owner11a3e60** g_owner11a3e60;
extern void* g_entryTable11a3e60[];
extern void* g_baseTable11a3e60[];

void Function11a3e60(Entry11a3e60* entry);
