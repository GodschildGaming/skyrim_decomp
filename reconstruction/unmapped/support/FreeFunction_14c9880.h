// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c9880, Array14c9880, array, freeStorage, Resource14c9880, references, unknown, items, storage, count, FreeStorage14c9880: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource14c9880 {
    long references;
    char unknown[0x34];
    ~Resource14c9880();
};

struct Array14c9880 {
    Resource14c9880** items;
    unsigned long long storage;
    unsigned count;
};

extern "C" void FreeStorage14c9880(Array14c9880*);

void Function14c9880(Array14c9880* array, bool freeStorage);
