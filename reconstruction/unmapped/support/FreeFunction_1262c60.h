// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1262c60, Buffer1262c60, Pair1262c60, allocator1262c60, release1262c60, data, size, capacity, unknown, first, reserved, second: GUESS(low)
#pragma once

#include <cstdint>

extern "C" void* allocator1262c60;
extern "C" void (*release1262c60)(void*);

struct Buffer1262c60 {
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;

    ~Buffer1262c60()
    {
        if (data) {
            if (allocator1262c60 && release1262c60)
                release1262c60(data);
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }
};

struct Pair1262c60 {
    void* unknown;
    Buffer1262c60 first;
    unsigned char reserved[0xd0];
    Buffer1262c60 second;
};

extern "C" void Function1262c60(Pair1262c60* pair);
