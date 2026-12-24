// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Reader_d2d1d0, data, limit, position, bitOffset, Block_d2d1d0, prefix, length, Allocator_d2d1d0, Methods_d2d1d0, reserved, requestStorage, methods, allocator_d2d1d0, Functiond2d1d0, block, reader: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Reader_d2d1d0 {
    const unsigned char* data;
    std::size_t limit;
    std::size_t position;
    unsigned bitOffset;
};

struct Block_d2d1d0 {
    unsigned char prefix[16];
    void* data;
    unsigned length;
};

struct Allocator_d2d1d0;
struct Methods_d2d1d0 {
    void* reserved[14];
    void* (*requestStorage)(Allocator_d2d1d0*, Block_d2d1d0*, std::size_t, void*);
};

struct Allocator_d2d1d0 {
    Methods_d2d1d0* methods;
};

extern "C" Allocator_d2d1d0* allocator_d2d1d0;

void Functiond2d1d0(Block_d2d1d0* block, Reader_d2d1d0* reader, unsigned length);
