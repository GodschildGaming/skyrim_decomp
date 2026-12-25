// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5172e0, Tree5172e0, prefix, threshold, span, unknown, count, begin, next, end, allocator5172e0, state5172e0, initialize5172e0, allocate5172e0: GUESS(low)
#pragma once

#include <cstddef>

struct Tree5172e0 {
    unsigned char prefix[0x20];
    unsigned threshold;
    unsigned span;
    unsigned char unknown[0x84];
    unsigned count;
    unsigned char* begin;
    unsigned char* next;
    unsigned char* end;
};

extern "C" {
    extern unsigned char allocator5172e0[];
    extern unsigned state5172e0;
    void initialize5172e0(void*, unsigned*);
    unsigned char* allocate5172e0(void*, std::size_t, unsigned, bool);
}

unsigned char* Function5172e0(Tree5172e0* tree);
