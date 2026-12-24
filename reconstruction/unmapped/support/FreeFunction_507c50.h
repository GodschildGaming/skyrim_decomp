// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry507c50, reserved, first, second, name, Pool507c50, entries, available, next, ClearName507c50, Release507c50, object, Sleep, milliseconds, Function507c50, pool, entry: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry507c50 {
    char reserved[16];
    void* first;
    void* second;
    void* name;
};

struct Pool507c50 {
    Entry507c50 entries[512];
    void* available[512];
    long next;
};

extern void ClearName507c50(void** name);
extern void Release507c50(void* object);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

void Function507c50(Pool507c50* pool, Entry507c50* entry);  // compared: 0x507c50
