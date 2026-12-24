// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocator_e45c90, Operations_e45c90, unknown, reserve, resize, operations, Context_e45c90, prefix, allocator, Buffer_e45c90, data, length, capacity, heap_e45c90, copy_e45c90, Functione45c90, buffer, context, source, count: GUESS(low)
#pragma once

struct Allocator_e45c90;
struct Operations_e45c90 {
    void* unknown[10];
    void* (*reserve)(Allocator_e45c90*, unsigned long long, unsigned);
    void* (*resize)(Allocator_e45c90*, void*, unsigned long long);
};

struct Allocator_e45c90 {
    Operations_e45c90* operations;
};

struct Context_e45c90 {
    char prefix[48];
    Allocator_e45c90* allocator;
};

struct Buffer_e45c90 {
    void* data;
    unsigned long long length;
    unsigned long long capacity;
};

extern "C" Allocator_e45c90* heap_e45c90;
extern "C" void* copy_e45c90(void*, const void*, unsigned long long);

void Functione45c90(Buffer_e45c90* buffer, Context_e45c90* context, const unsigned short* source, unsigned long long count);
