// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Indexe4fc20, entries, count, Positione4fc20, index, offset, Ownere4fc20, unknown, context, Locate_e4fc20, position, key, base, Bounds_e4fc20, first, last, Finish_e4fc20, Begin_e4fc20, Functione4fc20, owner: GUESS(low)
#pragma once

struct Indexe4fc20
{
    void* entries;
    int count;
};

struct Positione4fc20
{
    Indexe4fc20* index;
    long long offset;
};

struct Ownere4fc20
{
    char unknown[16];
    void* context;
};

extern "C" void Locate_e4fc20(void* context, Positione4fc20* position, unsigned long long key, unsigned long long* base);
extern "C" bool Bounds_e4fc20(void* context, void** first, void** last, unsigned long long key);
extern "C" void Finish_e4fc20(void* context, void* last);
extern "C" void Begin_e4fc20(void* context, void* first);

void Functione4fc20(Ownere4fc20* owner, unsigned long long key);
