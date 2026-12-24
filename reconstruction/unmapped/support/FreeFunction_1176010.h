// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1176010, Entry1176010, Pool1176010, Drop1176010, first, second, entries, slots, next: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry1176010 {
    void* first;
    void* second;
};

struct Pool1176010 {
    Entry1176010 entries[64];
    void* slots[64];
    long next;
};

extern "C" void Drop1176010(void**);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

void Function1176010(Pool1176010* pool, Entry1176010* entry);
