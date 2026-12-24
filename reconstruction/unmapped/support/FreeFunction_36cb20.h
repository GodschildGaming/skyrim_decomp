// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function36cb20, Entry36cb20, List36cb20, Visitor36cb20, g_visitor36cb20, g_base36cb20, Find36cb20, Assign36cb20, entries, count, reserved, index, table, owner, storage: GUESS(low)
#pragma once

struct Entry36cb20 {
    unsigned char storage[40];
};

struct List36cb20 {
    Entry36cb20* entries;
    unsigned count;
    unsigned reserved;
    void* index;
};

extern const void* const g_visitor36cb20[];
extern const void* const g_base36cb20[];

struct Visitor36cb20 {
    const void* const* table;
    List36cb20* owner;

    inline explicit Visitor36cb20(List36cb20* list) : table(g_visitor36cb20), owner(list) {}
    inline ~Visitor36cb20() { table = g_base36cb20; }
};

unsigned Find36cb20(void**, Visitor36cb20*, unsigned, unsigned);
void Assign36cb20(Entry36cb20*, void*, float, unsigned, unsigned);

unsigned Function36cb20(List36cb20* list, void* value, float weight, unsigned flags);
