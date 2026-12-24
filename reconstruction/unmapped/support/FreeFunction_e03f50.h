// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione03f50, Block_e03f50, flags, first, count, second, Object_e03f50, table, unknown, block, tail, Allocator_e03f50, Methods_e03f50, slots, release, methods, allocator_e03f50, table_e03f50, freeFirst_e03f50, freeSecond_e03f50: GUESS(low)
#pragma once

#include <new>

struct Block_e03f50 {
    unsigned char flags;
    void* first;
    unsigned count;
    void* second;
};

struct Object_e03f50 {
    const void* table;
    void* unknown;
    Block_e03f50* block;
    void* tail;
};

struct Allocator_e03f50;
struct Methods_e03f50 {
    void* slots[12];
    void (*release)(Allocator_e03f50*, Block_e03f50*);
};

struct Allocator_e03f50 {
    Methods_e03f50* methods;
};

extern "C" {
    extern const void* table_e03f50[];
    extern Allocator_e03f50* allocator_e03f50;
    void freeFirst_e03f50(void*);
    void freeSecond_e03f50(void*);
}

Object_e03f50* Functione03f50(Object_e03f50* object, unsigned flags);
