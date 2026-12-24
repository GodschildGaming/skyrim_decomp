// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1186630, Block_1186630, Heap_1186630, File_1186630, g_heap_1186630, MakeName_1186630, Open_1186630, Valid_1186630, Read_1186630, Close_1186630, Finish_1186630, reserved, refs, release, table, stream, tail: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Block_1186630 {
    std::size_t reserved;
    long refs;
};

struct Heap_1186630 {
    struct {
        void* reserved[12];
        void (*release)(Heap_1186630*, Block_1186630*);
    }* table;
};

struct File_1186630 {
    void* reserved[2];
    void* stream;
    void* tail;
};

extern Heap_1186630* g_heap_1186630;
extern "C" void MakeName_1186630(std::uintptr_t*, const char*);
extern "C" void Open_1186630(File_1186630*, const std::uintptr_t*, unsigned, unsigned);
extern "C" bool Valid_1186630(File_1186630*);
extern "C" void* Read_1186630(File_1186630*, void*);
extern "C" void Close_1186630(void*);
extern "C" void Finish_1186630(File_1186630*);

void* Function1186630(const char* path, void* context);  // compared: 0x1186630
