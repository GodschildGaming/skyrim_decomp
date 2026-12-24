// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9f6d0, Buffer_e9f6d0, Allocator_e9f6d0, Dispatch_e9f6d0, g_allocator_e9f6d0, data, size, capacity, dispatch, slots, release, allocateFor, reserved, allocate_e9f6d0: GUESS(low)
#pragma once

#include <cstdint>

#include <cstddef>

struct Buffer_e9f6d0 {
    unsigned* data;
    std::size_t size;
    std::size_t capacity;
};

struct Allocator_e9f6d0;
struct Dispatch_e9f6d0 {
    void (*slots[12])();
    void (*release)(Allocator_e9f6d0*, void*);
    void (*reserved)();
    unsigned* (*allocateFor)(Allocator_e9f6d0*, Buffer_e9f6d0*, std::size_t, unsigned*);
};

struct Allocator_e9f6d0 {
    Dispatch_e9f6d0* dispatch;
};

extern "C" Allocator_e9f6d0* g_allocator_e9f6d0;

inline unsigned* allocate_e9f6d0(Buffer_e9f6d0* buffer, std::size_t count)
{
    if (count) {
        unsigned tag = 195;
        return g_allocator_e9f6d0->dispatch->allocateFor(
            g_allocator_e9f6d0, buffer, count * sizeof(unsigned), &tag);
    }
    return nullptr;
}

void Functione9f6d0(Buffer_e9f6d0* buffer, std::size_t size, std::size_t extra);  // compared: 0xe9f6d0
