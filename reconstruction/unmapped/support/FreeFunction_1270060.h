// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Control1270060, unknown, references, Entry1270060, data, control, Array1270060, entries, capacity, reserved, count, g_baseOperations1270060, Allocator1270060, operations, array, g_operations1270060, Append1270060, Function1270060, source, allocator, index, entry: GUESS(low)
#pragma once

#include <intrin.h>

struct Control1270060 {
    void* unknown;
    long references;
};

struct Entry1270060 {
    void* data;
    Control1270060* control;
};

struct Array1270060 {
    Entry1270060* entries;
    unsigned capacity;
    unsigned reserved;
    unsigned count;
};

extern "C" const void* const g_baseOperations1270060[];

struct Allocator1270060 {
    const void* operations;
    Array1270060* array;

    inline ~Allocator1270060() { operations = g_baseOperations1270060; }
};

extern "C" const void* const g_operations1270060[];
unsigned Append1270060(unsigned*, Allocator1270060*, unsigned, unsigned);

unsigned Function1270060(Array1270060* array, const Entry1270060* source);
