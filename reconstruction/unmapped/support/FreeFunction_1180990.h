// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1180990, Handle1180990, Entry1180990, Shared1180990, Heap1180990, HeapOps1180990, g_heap1180990, tagged, unknown, refs, entry, owned, ops, release: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Shared1180990 {
    void* unknown;
    long refs;
};

struct Entry1180990 {
    std::uintptr_t tagged;
};

struct Handle1180990 {
    Entry1180990* entry;
    bool owned;
};

struct Heap1180990;
struct HeapOps1180990 {
    void* unknown[12];
    void (*release)(Heap1180990*, void*);
};

struct Heap1180990 {
    HeapOps1180990* ops;
};

extern Heap1180990* g_heap1180990;

Handle1180990* Function1180990(Handle1180990* handle, Entry1180990* replacement);
