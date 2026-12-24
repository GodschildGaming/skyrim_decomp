// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89b8f0, Entry89b8f0, key, value, next, Table89b8f0, prefix, capacity, freeCount, cursor, reserved, entries, clearEntry89b8f0, transfer89b8f0: GUESS(low)
#pragma once

struct Entry89b8f0 {
    unsigned key;
    unsigned value;
    Entry89b8f0* next;
};

struct Table89b8f0 {
    char prefix[12];
    unsigned capacity;
    unsigned freeCount;
    unsigned cursor;
    char reserved[16];
    Entry89b8f0* entries;
};

extern "C" void clearEntry89b8f0(unsigned*, unsigned*);
extern "C" void transfer89b8f0(Table89b8f0*, Table89b8f0**);

extern "C" void Function89b8f0(Table89b8f0* source, Table89b8f0* destination);
