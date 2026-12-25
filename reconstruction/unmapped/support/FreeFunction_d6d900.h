// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entryd6d900, state, unknown, Arrayd6d900, prefix, entries, count, reserved, valid, AllocatorOpsd6d900, other, requestStorage, allocatorD6d900, growd6d900, array, updated6d900, entry, value, Functiond6d900, index: GUESS(low)
#pragma once

#include <new>

struct Entryd6d900
{
    inline Entryd6d900() : state(0) {}
    unsigned char state;
    unsigned char unknown[31];
};

struct Arrayd6d900
{
    unsigned char prefix[112];
    Entryd6d900** entries;
    int count;
    unsigned char reserved[24];
    bool valid;
};

struct AllocatorOpsd6d900
{
    void (*other[14])();
    void* (*requestStorage)(void*, Arrayd6d900*, unsigned, unsigned*);
};

extern "C" AllocatorOpsd6d900** allocatorD6d900;
extern "C" void growd6d900(Arrayd6d900* array, int count);
extern "C" void updated6d900(Entryd6d900* entry, void* value);

void Functiond6d900(Arrayd6d900* array, int index, void* value);
