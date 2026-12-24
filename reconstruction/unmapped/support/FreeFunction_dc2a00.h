// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc2a00, Allocatordc2a00, Tabledc2a00, Contextdc2a00, Sourcedc2a00, Objectdc2a00, Partdc2a00, Initializedc2a00, Lookupdc2a00, Attachdc2a00, g_primarydc2a00, g_secondarydc2a00, slots, requestStorage, table, allocator, context, part, unknown, storage: GUESS(low)
#pragma once

struct Allocatordc2a00;
struct Tabledc2a00 {
    void* slots[10];
    void* (*requestStorage)(Allocatordc2a00*, unsigned, unsigned);
};
struct Allocatordc2a00 { Tabledc2a00* table; };
struct Contextdc2a00 {
    unsigned char unknown[0x520];
    Allocatordc2a00* allocator;
};
struct Sourcedc2a00 {
    unsigned char unknown[0xf0];
    Contextdc2a00* context;
};
struct Partdc2a00 {
    const void* table;
    unsigned char storage[0x40];
};
struct Objectdc2a00 {
    const void* table;
    unsigned char unknown[0x18];
    Partdc2a00 part;
};

extern const void* const g_primarydc2a00[];
extern const void* const g_secondarydc2a00[];
extern "C" void Initializedc2a00(Objectdc2a00*, Sourcedc2a00*);
extern "C" void* Lookupdc2a00(Contextdc2a00*, unsigned);
extern "C" void Attachdc2a00(Partdc2a00*, Contextdc2a00**, void*);

Objectdc2a00* Functiondc2a00(void*, Sourcedc2a00* source);
