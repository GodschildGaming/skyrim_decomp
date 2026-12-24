// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Poold6cab0, Methodsd6cab0, unknown, requestBlock, methods, Itemsd6cab0, data, count, Containerd6cab0, prefix, items, Resized6cab0, Copyd6cab0, Functiond6cab0, destination, pool, source: GUESS(low)
#pragma once

struct Poold6cab0;
struct Methodsd6cab0 {
    void* unknown[10];
    void* (*requestBlock)(Poold6cab0*, unsigned, unsigned);
};

struct Poold6cab0 {
    Methodsd6cab0* methods;
};

struct Itemsd6cab0 {
    void** data;
    unsigned long long count;
};

struct Containerd6cab0 {
    unsigned char prefix[112];
    Itemsd6cab0 items;
};

extern "C" void Resized6cab0(Itemsd6cab0*, unsigned long long);
extern "C" void* Copyd6cab0(void*, const void*);

void Functiond6cab0(Containerd6cab0* destination, Poold6cab0* pool, const Containerd6cab0* source);
