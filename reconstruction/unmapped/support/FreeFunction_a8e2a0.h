// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona8e2a0, Valuea8e2a0, unknown, kind, Stepa8e2a0, local, heap, length, capacity, index, operation, data, size, result, Patha8e2a0, first, last, Preparea8e2a0, Elementa8e2a0, Lookupa8e2a0, missinga8e2a0, path, value: GUESS(low)
#pragma once

struct Valuea8e2a0 {
    char unknown[8];
    unsigned char kind;
};

struct Stepa8e2a0 {
    union {
        char local[16];
        const char* heap;
    };
    unsigned long long length;
    unsigned long long capacity;
    unsigned index;
    unsigned operation;

    unsigned long long size() const { return length; }

    const char* data() const
    {
        const char* result = local;
        if (capacity >= 16)
            result = heap;
        return result;
    }
};

struct Patha8e2a0 {
    Stepa8e2a0* first;
    Stepa8e2a0* last;
};

extern "C" {
    void Preparea8e2a0(Valuea8e2a0*);
    Valuea8e2a0* Elementa8e2a0(Valuea8e2a0*, unsigned);
    Valuea8e2a0* Lookupa8e2a0(Valuea8e2a0*, const char*, const char*);
    extern Valuea8e2a0* missinga8e2a0;
}

Valuea8e2a0* Functiona8e2a0(const Patha8e2a0* path, Valuea8e2a0* value);
