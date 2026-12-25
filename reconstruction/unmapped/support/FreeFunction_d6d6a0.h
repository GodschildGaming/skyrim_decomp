// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6d6a0, Listd6d6a0, Arrayd6d6a0, Poold6d6a0, Methodsd6d6a0, methods, unknown, array, items, size, release, poold6d6a0, destroyd6d6a0, resized6d6a0: GUESS(low)
#pragma once

#include <cstddef>

struct Arrayd6d6a0
{
    void** items;
    std::size_t size;
};

struct Listd6d6a0
{
    char unknown[112];
    Arrayd6d6a0 array;
};

struct Poold6d6a0
{
    struct Methodsd6d6a0
    {
        void* unknown[12];
        void (*release)(Poold6d6a0*, void*);
    }* methods;
};

extern "C" {
    extern Poold6d6a0* poold6d6a0;
    void destroyd6d6a0(void*);
    void resized6d6a0(Arrayd6d6a0*, std::size_t);
}

void Functiond6d6a0(Listd6d6a0* list, int count);
