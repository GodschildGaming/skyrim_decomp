// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1319190, Handle1319190, object, release, Allocate1319190, Init1319190, Release1319190: GUESS(low)
#pragma once

struct Handle1319190 {
    void* object;
    void (*release)(void*);
};

extern void* (*Allocate1319190)(unsigned);
void* Init1319190(void*, unsigned, unsigned, void*, unsigned char, void*, void*);
void Release1319190(void*);

Handle1319190* Function1319190(Handle1319190* result, const unsigned* a, const unsigned* b,
    void* context, const unsigned char* mode, void* arg, void* owner);
