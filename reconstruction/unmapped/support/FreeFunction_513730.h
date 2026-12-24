// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_513730, unknown, first, second, name, Pool_513730, entries, slots, next, clearName_513730, release_513730, Sleep, Function513730, pool, entry: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry_513730 {
    void* unknown[2];
    void* first;
    void* second;
    void* name;
};

struct Pool_513730 {
    Entry_513730 entries[512];
    void* slots[512];
    long next;
};

extern "C" {
void clearName_513730(void**);
void release_513730(void*);
__declspec(dllimport) void Sleep(unsigned long);
}

void Function513730(Pool_513730* pool, Entry_513730* entry);
