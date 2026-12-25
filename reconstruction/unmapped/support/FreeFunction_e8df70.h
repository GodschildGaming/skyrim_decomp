// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BufferAllocate_e8df70, Functione8df70, Buffer_e8df70, Allocator_e8df70, Methods_e8df70, allocator_e8df70, data, length, capacity, methods, unknown, release, reserved, requestStorage: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_e8df70 {
    unsigned* data;
    std::size_t length;
    std::size_t capacity;
};

struct Allocator_e8df70;
struct Methods_e8df70 {
    void* unknown[12];
    void (*release)(Allocator_e8df70*, unsigned*);
    void* reserved;
    unsigned* (*requestStorage)(Allocator_e8df70*, Buffer_e8df70*, std::size_t, unsigned*);
};

struct Allocator_e8df70 {
    const Methods_e8df70* methods;
};

extern "C" Allocator_e8df70* allocator_e8df70;

inline unsigned* BufferAllocate_e8df70(Buffer_e8df70* buffer)
{
    unsigned tag = 133;
    return allocator_e8df70->methods->requestStorage(
        allocator_e8df70, buffer, buffer->capacity * sizeof(unsigned), &tag);
}

void Functione8df70(Buffer_e8df70* buffer, std::size_t required, std::size_t extra);  // compared: 0xe8df70
