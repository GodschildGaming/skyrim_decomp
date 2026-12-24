// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione872a0, HeapE872a0, MethodsE872a0, FormatE872a0, ArrayE872a0, globalHeapE872a0, slots, reserveBytes, reserved, release, methods, enabled, stride, size, capacity, storage, format, heap: GUESS(low)
#pragma once

#include <cstring>

struct HeapE872a0;
struct MethodsE872a0 {
    void* slots[10];
    void* (*reserveBytes)(HeapE872a0*, unsigned, unsigned);
    void* reserved;
    void (*release)(HeapE872a0*, void*);
};

struct HeapE872a0 {
    MethodsE872a0* methods;
};

extern HeapE872a0* globalHeapE872a0;

struct FormatE872a0 {
    unsigned enabled;
    unsigned stride;
};

struct ArrayE872a0 {
    unsigned size;
    unsigned capacity;
    void* storage;
    FormatE872a0* format;
    HeapE872a0* heap;
};

void Functione872a0(ArrayE872a0* array, unsigned requested, bool shrink);
