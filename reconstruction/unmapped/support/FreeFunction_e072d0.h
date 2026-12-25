// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione072d0, Recorde072d0, Storee072d0, Statee072d0, Cursore072d0, unknown, records, count, store, index, offset, cursor, flags, resete072d0, appende072d0, populatee072d0, unknownState: GUESS(low)
#pragma once

struct Recorde072d0 {
    unsigned char unknown[0x38];
};

struct Storee072d0 {
    unsigned char unknown[0x88];
    Recorde072d0* records;
    unsigned long long count;
};

struct Cursore072d0 {
    void* unknown;
    unsigned flags;
};

struct Statee072d0 {
    unsigned char unknown[0x10];
    Storee072d0* store;
    unsigned index;
    unsigned offset;
    unsigned char unknownState[0x40];
    Cursore072d0 cursor;
};

void resete072d0(Cursore072d0*, unsigned);
unsigned appende072d0(Storee072d0*, Cursore072d0*);
void populatee072d0(Recorde072d0*, unsigned, void*, void*);

void Functione072d0(Statee072d0* state, unsigned kind, void* source, void* context);  // compared: 0xe072d0
