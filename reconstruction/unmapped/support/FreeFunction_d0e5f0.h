// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0e5f0, Valued0e5f0, kind, table, Based0e5f0, prefix, Entryd0e5f0, Fallbackd0e5f0, value, keyd0e5f0, lookupd0e5f0, resolved0e5f0, findEntryd0e5f0, source, name: GUESS(low)
#pragma once

struct Valued0e5f0 {
    unsigned char kind;
    void* table;
};
struct Based0e5f0 {
    char prefix[0x98];
};
struct Entryd0e5f0 : Based0e5f0, Valued0e5f0 {};
struct Fallbackd0e5f0 {
    char prefix[0x20];
    Valued0e5f0 value;
};
extern "C" void* keyd0e5f0(void*);
extern "C" Entryd0e5f0* lookupd0e5f0(void*, void*);
extern "C" Fallbackd0e5f0* resolved0e5f0(Valued0e5f0*, void*);

inline Entryd0e5f0* findEntryd0e5f0(Valued0e5f0* source, void* name)
{
    if (!name || !source->table)
        return nullptr;
    return lookupd0e5f0(source->table, keyd0e5f0(name));
}

Valued0e5f0* Functiond0e5f0(Valued0e5f0* source, void* name);
