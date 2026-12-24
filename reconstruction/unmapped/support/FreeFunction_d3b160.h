// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3b160, Entryd3b160, Dispatchd3b160, Sequenced3b160, reserved, enabled, unused, invoke, table, entries, count: GUESS(low)
#pragma once

struct Entryd3b160;

struct Dispatchd3b160 {
    void* reserved[4];
    bool (*enabled)(Entryd3b160*);
    void* unused[36];
    void (*invoke)(Entryd3b160*, void*, void*);
};

struct Entryd3b160 {
    const Dispatchd3b160* table;
};

struct Sequenced3b160 {
    Entryd3b160** entries;
    unsigned long long count;
};

void Functiond3b160(Sequenced3b160* sequence, void* first, void* second);
