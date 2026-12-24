// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function575f40, Heap575f40, g_heap575f40, g_state575f40, Initialize575f40, Free575f40, Field575f40, storage, Entry575f40, unknown, first, second, third, data, Table575f40, entries, Allocation575f40, allocation: GUESS(low)
#pragma once

struct Heap575f40;
extern Heap575f40 g_heap575f40;
extern unsigned g_state575f40;
void Initialize575f40(Heap575f40*, unsigned*);
void Free575f40(Heap575f40*, void*, unsigned);

struct Field575f40 {
    unsigned char storage[16];
    ~Field575f40();
};

struct Allocation575f40 {
    void* data;

    ~Allocation575f40() {
        if (void* allocation = data) {
            if (g_state575f40 != 2)
                Initialize575f40(&g_heap575f40, &g_state575f40);
            Free575f40(&g_heap575f40, allocation, 0);
        }
    }
};

struct Entry575f40 {
    void* unknown;
    Field575f40 first;
    Field575f40 second;
    Field575f40 third;
    Allocation575f40 allocation;
};

struct Table575f40 {
    Entry575f40* entries;
};

void Function575f40(Table575f40* table, unsigned offset, unsigned count);
