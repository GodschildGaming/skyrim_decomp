// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2fe0f0, Object2fe0f0, Handle2fe0f0, Provider2fe0f0, Methods2fe0f0, Entry2fe0f0, Collection2fe0f0, Write2fe0f0, references, value, slots, fetch, methods, unknown, provider, entries: GUESS(low)
#pragma once

#include <intrin.h>

struct Object2fe0f0 {
    virtual ~Object2fe0f0();
    long references;
};

struct Handle2fe0f0 {
    Object2fe0f0* value;

    inline ~Handle2fe0f0()
    {
        if (auto* object = value) {
// Relinquish the temporary owning reference.
            if (_InterlockedExchangeAdd(&object->references, -1) == 1)
                delete object;
        }
    }
};

struct Provider2fe0f0;

struct Methods2fe0f0 {
    void (*slots[2])();
    void (*fetch)(Provider2fe0f0*, Handle2fe0f0*);
};

struct Provider2fe0f0 {
    Methods2fe0f0* methods;
};

struct Entry2fe0f0 {
    unsigned char unknown[0x70];
    Provider2fe0f0* provider;
};

struct Collection2fe0f0 {
    Entry2fe0f0 entries[42];
};

void Write2fe0f0(void*, Handle2fe0f0*);

void Function2fe0f0(Collection2fe0f0* collection, void** stream, unsigned version);
