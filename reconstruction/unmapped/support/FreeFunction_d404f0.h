// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Primaryd404f0, unknown, flags, Sharedd404f0, references, Taild404f0, Recordd404f0, primary, shared, tail, Heapd404f0, Tabled404f0, slots, release, table, heapd404f0, updated404f0, destroyd404f0, assignd404f0, Functiond404f0, dst, src: GUESS(low)
#pragma once

struct Primaryd404f0 {
    char unknown[16];
    unsigned flags;
};
struct Sharedd404f0 {
    int references;
};
struct Taild404f0;
struct Recordd404f0 {
    Primaryd404f0* primary;
    Sharedd404f0* shared;
    Taild404f0* tail;
};
struct Heapd404f0;
struct Tabled404f0 {
    void* slots[12];
    void (*release)(Heapd404f0*, Sharedd404f0*);
};
struct Heapd404f0 {
    Tabled404f0* table;
};
extern "C" {
    extern Heapd404f0* heapd404f0;
    void updated404f0(Primaryd404f0*);
    void destroyd404f0(Sharedd404f0*);
    void assignd404f0(Taild404f0**, Taild404f0* const*);
}

Recordd404f0* Functiond404f0(Recordd404f0* dst, const Recordd404f0* src);
