// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry502b10, storage, Owner502b10, unknown, index, entries, capacity, count, Destroy502b10, Release502b10, Function502b10, owner: GUESS(low)
#pragma once

struct Entry502b10 {
    char storage[72];
};

struct Owner502b10 {
    char unknown[136];
    long long index;
    Entry502b10* entries;
    unsigned long long capacity;
    unsigned count;
};

extern "C" void Destroy502b10(Entry502b10*);
extern "C" void Release502b10(Entry502b10**);

void Function502b10(Owner502b10* owner);
