// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione11cf0, Buffere11cf0, Allocatore11cf0, AllocatorOpse11cf0, g_allocatore11cf0, data, size, capacity, unknown, requestStorage, release, reserved, ops: GUESS(low)
#pragma once

#include <cstdint>

struct Allocatore11cf0;
struct AllocatorOpse11cf0 {
    void* unknown[10];
    unsigned* (*requestStorage)(Allocatore11cf0*, std::uint64_t, unsigned*);
    void* reserved;
    void (*release)(Allocatore11cf0*, unsigned*);
};

struct Allocatore11cf0 {
    AllocatorOpse11cf0* ops;
};

extern Allocatore11cf0* g_allocatore11cf0;

struct Buffere11cf0 {
    unsigned* data;
    std::uint64_t size;
    std::uint64_t capacity;
};

void Functione11cf0(Buffere11cf0* buffer, std::uint64_t size, std::uint64_t extra);
