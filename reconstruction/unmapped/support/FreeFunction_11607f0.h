// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record11607f0, lower, upper, Source11607f0, Operations11607f0, unknown, key, read, ops, Function11607f0, source, first, end, output: GUESS(low)
#pragma once

#include <intrin.h>

struct Record11607f0 {
    __m128 lower;
    __m128 upper;
};
struct Source11607f0;
struct Operations11607f0 {
    void* unknown[4];
    unsigned long long (*key)(Source11607f0*, int);
    void (*read)(Source11607f0*, unsigned long long, Record11607f0*);
};
struct Source11607f0 { Operations11607f0* ops; };

void Function11607f0(Source11607f0* source, int first, int end, Record11607f0* output);
