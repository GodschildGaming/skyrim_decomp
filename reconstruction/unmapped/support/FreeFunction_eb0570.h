// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb0570, Chunkeb0570, Pooleb0570, data, head, available, stride, limit, chunks, size, capacity, allocation, current, spare, releaseeb0570: GUESS(low)
#pragma once

#include <cstdint>

struct Chunkeb0570 {
    unsigned char* data;
    unsigned char head;
    unsigned char available;
};

struct Pooleb0570 {
    std::uint64_t stride;
    unsigned char limit;
    Chunkeb0570* chunks;
    std::uint64_t size;
    std::uint64_t capacity;
    Chunkeb0570* allocation;
    Chunkeb0570* current;
    Chunkeb0570* spare;
};

extern "C" void releaseeb0570(unsigned char*);

extern "C" void Functioneb0570(Pooleb0570* pool, unsigned char* block);
