// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function517380, Storage_517380, storage, Entry_517380, unknown, count, begin, end, limit, Heap_517380, heap_517380, state_517380, Destroy_517380, entry, Initialize_517380, heap, state, Free_517380, entries, flags: GUESS(low)
#pragma once

struct Entry_517380 {
    char unknown[80];
};

struct Storage_517380 {
    char unknown[172];
    unsigned count;
    Entry_517380* begin;
    Entry_517380* end;
    Entry_517380* limit;
};

struct Heap_517380;
extern "C" {
    extern Heap_517380 heap_517380;
    extern int state_517380;
    void Destroy_517380(Entry_517380* entry);
    void Initialize_517380(Heap_517380* heap, int* state);
    void Free_517380(Heap_517380* heap, Entry_517380* entries, unsigned flags);
}

void Function517380(Storage_517380* storage);
