// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sharedd8de50, Allocatord8de50, Operationsd8de50, Heapd8de50, Disposed8de50, Recordd8de50, Bufferd8de50, Dropd8de50, Functiond8de50, unknown, references, operations, freeBlock, owner, first, second, tail, data, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Sharedd8de50 {
    void* unknown;
    long references;
};

struct Allocatord8de50 {
    struct Operationsd8de50 {
        void* unknown[12];
        void (*freeBlock)(Allocatord8de50*, void*);
    }* operations;
};

extern "C" Allocatord8de50* Heapd8de50;
extern "C" void Disposed8de50(void*);

struct Recordd8de50 {
    void* owner;
    std::uintptr_t first;
    void* unknown;
    std::uintptr_t second;
    char tail[32];
};

struct Bufferd8de50 {
    Recordd8de50* data;
    std::size_t count;
};

inline void Dropd8de50(std::uintptr_t tagged)
{
    auto* object = reinterpret_cast<Sharedd8de50*>(tagged & ~std::uintptr_t(3));
// Atomically identify the last owner.
    if (_InterlockedExchangeAdd(&object->references, -1) == 1)
        Heapd8de50->operations->freeBlock(Heapd8de50, object);
}

void Functiond8de50(Bufferd8de50* buffer);
