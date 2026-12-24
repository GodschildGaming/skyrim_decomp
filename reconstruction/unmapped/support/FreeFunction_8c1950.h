// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c1950, Record8c1950, Resource8c1950, Dispatch8c1950, reserved, unknown, table, destroy, references, key, tag, first, last, resource: GUESS(low)
#pragma once

#include <intrin.h>

struct Resource8c1950;

struct Dispatch8c1950 {
    void (*reserved)(Resource8c1950*);
    void (*destroy)(Resource8c1950*);
};

struct Resource8c1950 {
    Dispatch8c1950* table;
// volatile: Interlocked operations update the shared reference count.
    volatile long references;
};

struct Record8c1950 {
    unsigned long long key;
    unsigned short tag;
    unsigned char unknown[6];
    unsigned first[3];
    Resource8c1950* resource;
    unsigned last[3];
};

Record8c1950* Function8c1950(Record8c1950* dest, const Record8c1950* src);
