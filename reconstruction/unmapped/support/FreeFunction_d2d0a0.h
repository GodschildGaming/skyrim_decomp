// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond2d0a0, Heap_d2d0a0, Operations_d2d0a0, operations, reserved, acquire, unknown, release, Item_d2d0a0, words, Array_d2d0a0, data, size, capacity, Owner_d2d0a0, heap, array, Reserve_d2d0a0: GUESS(low)
#pragma once

struct Heap_d2d0a0;
struct Operations_d2d0a0 {
    void* reserved[10];
    void* (*acquire)(Heap_d2d0a0*, unsigned long long, void*);
    void* unknown;
    void (*release)(Heap_d2d0a0*, void*);
};

struct Heap_d2d0a0 {
    const Operations_d2d0a0* operations;
};

struct Item_d2d0a0 {
    unsigned long long words[2];
};

struct Array_d2d0a0 {
    Item_d2d0a0* data;
    unsigned long long size;
    unsigned long long capacity;

    inline Array_d2d0a0() : data(nullptr), size(0), capacity(0) {}
};

struct Owner_d2d0a0 {
    Heap_d2d0a0* heap;
    Array_d2d0a0* array;
};

extern "C" void Reserve_d2d0a0(Array_d2d0a0*, Array_d2d0a0*, unsigned long long);

void Functiond2d0a0(Owner_d2d0a0* owner, const Item_d2d0a0* item);
