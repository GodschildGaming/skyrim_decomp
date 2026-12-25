// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buffere45be0, data, length, capacity, Heape45be0, Operationse45be0, unknown, requestMemory, resize, operations, Contexte45be0, heap, shared_e45be0, measure_e45be0, source, bytes, convert_e45be0, destination, count, Functione45be0, buffer, context: GUESS(low)
#pragma once

#include <cstring>

struct Buffere45be0 {
    wchar_t* data;
    size_t length, capacity;
};

struct Heape45be0;
struct Operationse45be0 {
    void* unknown[10];
    wchar_t* (*requestMemory)(Heape45be0*, size_t, unsigned);
    wchar_t* (*resize)(Heape45be0*, wchar_t*, size_t);
};

struct Heape45be0 {
    Operationse45be0* operations;
};

struct Contexte45be0 {
    char unknown[0x30];
    Heape45be0* heap;
};

extern "C" {
    extern Heape45be0* shared_e45be0;
    size_t measure_e45be0(const char* source, size_t bytes);
    void convert_e45be0(wchar_t* destination, const char* source, size_t count);
}

void Functione45be0(Buffere45be0* buffer, Contexte45be0* context, const char* source, size_t count);
