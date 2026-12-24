// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione06100, Heap_e06100, Operations_e06100, operations, reserved, acquire, unknown, release, Record_e06100, Owner_e06100, flags, first, kind, second, record, g_heap_e06100, ReleaseFirst_e06100, ReleaseSecond_e06100, Initialize_e06100, prefix, unused: GUESS(low)
#pragma once

struct Heap_e06100;
struct Operations_e06100 {
    void* reserved[10];
    void* (*acquire)(Heap_e06100*, unsigned long long, void*);
    void* unknown;
    void (*release)(Heap_e06100*, void*);
};

struct Heap_e06100 {
    const Operations_e06100* operations;
};

struct Record_e06100 {
    unsigned flags;
    void* first;
    unsigned kind;
    void* second;
    unsigned char unused[24];
};

struct Owner_e06100 {
    void* prefix[2];
    Record_e06100* record;
};

extern "C" Heap_e06100* g_heap_e06100;
extern "C" void ReleaseFirst_e06100(void*);
extern "C" void ReleaseSecond_e06100(void*);
extern "C" Record_e06100* Initialize_e06100(void*, const void*);

void Functione06100(Owner_e06100* owner, const void* source);
