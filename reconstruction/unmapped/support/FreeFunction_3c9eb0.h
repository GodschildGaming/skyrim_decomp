// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// List3c9eb0, entries, storage, count, Range3c9eb0, highest, lowest, maximum, minimum, Read3c9eb0, Score3c9eb0, Function3c9eb0, list, range: GUESS(low)
#pragma once

struct List3c9eb0 {
    void** entries;
    unsigned long long storage;
    unsigned count;
};

struct Range3c9eb0 {
    void* highest;
    void* lowest;
    int maximum;
    int minimum;
};

extern "C" int Read3c9eb0(void*);
extern "C" int Score3c9eb0(int);

int Function3c9eb0(const List3c9eb0* list, Range3c9eb0* range);
