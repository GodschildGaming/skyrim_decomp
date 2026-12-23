// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione36d80, Heap_e36d80, Dispatch_e36d80, methods, unknown00, reserve, unknown58, release, g_heap_e36d80, Convert_e36d80, Submit_e36d80: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Heap_e36d80;
struct Dispatch_e36d80 {
    void* unknown00[10];
    wchar_t* (*reserve)(Heap_e36d80*, std::size_t, unsigned);
    void* unknown58;
    void (*release)(Heap_e36d80*, wchar_t*);
};

struct Heap_e36d80 {
    const Dispatch_e36d80* methods;
};

extern "C" {
    extern Heap_e36d80* g_heap_e36d80;
    std::size_t Convert_e36d80(wchar_t* buffer, const char* source, std::size_t length);
    bool Submit_e36d80(void* receiver, const wchar_t* buffer, std::size_t count);
}

bool Functione36d80(void* receiver, const char* source, std::size_t length);
