// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb4820, Objectdb4820, Contextdb4820, Interfacedb4820, Tabledb4820, primary, secondary, table, slots, attach, prefix, middle, value, state, source, g_primarydb4820, g_secondarydb4820, InitBasedb4820, InitStatedb4820, Resolvedb4820: GUESS(low)
#pragma once

struct Interfacedb4820;
struct Tabledb4820 {
    void* slots[13];
    void (*attach)(Interfacedb4820*, void**, void*);
};

struct Interfacedb4820 {
    const Tabledb4820* table;
};

struct Objectdb4820 {
    const void* primary;
    unsigned char prefix[0x18];
    Interfacedb4820 secondary;
    unsigned char middle[0x40];
    double value;
    unsigned char state[1];
};

struct Contextdb4820 {
    unsigned char prefix[0xf0];
    void* source;
};

extern "C" {
    extern const void* const g_primarydb4820[];
    extern const Tabledb4820 g_secondarydb4820;
    void InitBasedb4820(Objectdb4820*, Contextdb4820*);
    void InitStatedb4820(void*);
    void* Resolvedb4820(void*, unsigned);
}

Objectdb4820* Functiondb4820(Objectdb4820* object, Contextdb4820* context, double value);
