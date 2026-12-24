// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1193ff0, Page_1193ff0, prefix_1193ff0, kind_1193ff0, unknown_1193ff0, size_1193ff0, Branch_1193ff0, child_1193ff0, metadata_1193ff0, Root_1193ff0, header_1193ff0, entries_1193ff0, root_1193ff0, Heap_1193ff0, reserved_1193ff0, shift_1193ff0, unused_1193ff0, pool_1193ff0, PoolSize_1193ff0: GUESS(low)
#pragma once

#include <cstdint>

struct Page_1193ff0 {
    unsigned char prefix_1193ff0[24];
    unsigned kind_1193ff0;
    unsigned char unknown_1193ff0[20];
    std::uint64_t size_1193ff0;
};

template<class T>
struct Branch_1193ff0 {
    T* child_1193ff0;
    std::uint64_t metadata_1193ff0;
};

struct Root_1193ff0 {
    std::uint64_t header_1193ff0;
    Branch_1193ff0<Branch_1193ff0<Branch_1193ff0<Branch_1193ff0<Page_1193ff0*>>>> entries_1193ff0[4096];
};

struct Heap_1193ff0 {
    unsigned char reserved_1193ff0[24];
    std::uint64_t shift_1193ff0;
    std::uint64_t unused_1193ff0;
    unsigned char pool_1193ff0;
};

extern "C" Root_1193ff0* root_1193ff0;
extern "C" std::uint64_t PoolSize_1193ff0(void*, Page_1193ff0*, std::uint64_t);

std::uint64_t Function1193ff0(Heap_1193ff0* heap, std::uint64_t address);  // compared: 0x1193ff0
