// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60cb20, Entry60cb20, List60cb20, unknown, key, payload, entries, capacity, count, Shift60cb20, Clear60cb20, Release60cb20, Free60cb20: GUESS(low)
#pragma once

struct Entry60cb20 {
    void* unknown;
    void* key;
    char payload[24];
};

struct List60cb20 {
    Entry60cb20** entries;
    unsigned long long capacity;
    unsigned count;
};

extern "C" void Shift60cb20(unsigned*, Entry60cb20**, unsigned, unsigned, unsigned, unsigned);
extern "C" void Clear60cb20(void*);
extern "C" void Release60cb20(Entry60cb20*);
extern "C" void Free60cb20(Entry60cb20*, unsigned long long);

void Function60cb20(const Entry60cb20* query, List60cb20* list);
