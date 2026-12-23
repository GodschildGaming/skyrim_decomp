// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondaaa10, Heapdaaa10, slots, release, heapdaaa10, Shareddaaa10, references, Ownerdaaa10, prefix, link, shared, gap, storage, destroydaaa10, finishdaaa10: GUESS(low)
#pragma once

struct Heapdaaa10 {
    void (*slots[12])();
    void (*release)(Heapdaaa10**, void*);
};

extern Heapdaaa10** heapdaaa10;

struct Shareddaaa10 {
    int references;
};

struct Ownerdaaa10 {
    unsigned char prefix[0x68];
    void* link;
    Shareddaaa10* shared;
    unsigned char gap[0x50];
    void** storage;
};

void destroydaaa10(Shareddaaa10*);
void finishdaaa10(Ownerdaaa10*);

void Functiondaaa10(Ownerdaaa10* owner);  // compared: 0xdaaa10
