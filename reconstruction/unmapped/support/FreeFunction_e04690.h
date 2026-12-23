// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione04690, Entrye04690, flags, kind, owner, count, data, matrix, Cachee04690, prefix, entry, Allocatore04690, slots, reserveEntry, g_allocatore04690, inite04690: GUESS(low)
#pragma once

#include <new>

void inite04690(float*);

struct Entrye04690 {
    unsigned char flags;
    unsigned char kind;
    void* owner;
    unsigned count;
    void* data;
    float matrix[6];

    Entrye04690() : count(0), data(nullptr)
    {
        inite04690(matrix);
        flags = 0;
        kind = 2;
        owner = nullptr;
    }
};

struct Cachee04690 {
    char prefix[16];
    Entrye04690* entry;
};

struct Allocatore04690 {
    void* slots[10];
    void* (*reserveEntry)(void*, unsigned, unsigned);
};

extern Allocatore04690** g_allocatore04690;

Entrye04690* Functione04690(Cachee04690* cache);
