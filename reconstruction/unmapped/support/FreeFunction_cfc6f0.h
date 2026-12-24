// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfc6f0, Text_cfc6f0, Buffer_cfc6f0, Heap_cfc6f0, g_heap_cfc6f0, g_empty_cfc6f0, g_blank_cfc6f0, Copy_cfc6f0, data, size, refs, reserved, reserveBuffer, table: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Text_cfc6f0 {
    const char* data;
    std::size_t size;
};

struct Buffer_cfc6f0 {
    std::size_t size;
    long refs;
    char data[];
};

struct Heap_cfc6f0 {
    struct {
        void* reserved[10];
        Buffer_cfc6f0* (*reserveBuffer)(Heap_cfc6f0*, std::size_t, unsigned);
    }* table;
};

extern Heap_cfc6f0* g_heap_cfc6f0;
extern Buffer_cfc6f0 g_empty_cfc6f0;
extern const char g_blank_cfc6f0[];
extern "C" void Copy_cfc6f0(void*, const void*, std::size_t);

Buffer_cfc6f0** Functioncfc6f0(Buffer_cfc6f0** output, const Text_cfc6f0* input);  // compared: 0xcfc6f0
