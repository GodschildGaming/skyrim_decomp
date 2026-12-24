// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160bd80, String160bd80, Entry160bd80, name, prefix, text, local, heap, length, capacity, Stack160bd80, status, unknown, begin, end, g_fallback160bd80: GUESS(low)
#pragma once

#include <cstddef>

struct String160bd80 {
    union {
        char local[16];
        const char* heap;
    } text;
    std::size_t length;
    std::size_t capacity;
};

struct Entry160bd80 {
    unsigned char prefix[88];
    String160bd80 name;
};

struct Stack160bd80 {
    unsigned status;
    unsigned char unknown[36];
    Entry160bd80** begin;
    Entry160bd80** end;
};

extern "C" const char g_fallback160bd80[];

const char* Function160bd80(const Stack160bd80* stack);
