// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// destroy_1273d50, Part_1273d50, storage, Pair_1273d50, first, second, extra, Array_1273d50, begin, end, capacity, context_1273d50, free_1273d50, Function1273d50, array: GUESS(low)
#pragma once

struct Part_1273d50;
void destroy_1273d50(Part_1273d50*);

struct Part_1273d50 {
    unsigned char storage[24];
    ~Part_1273d50() { destroy_1273d50(this); }
};

struct Pair_1273d50 {
    Part_1273d50 first;
    Part_1273d50 second;
    unsigned long long extra;
};

struct Array_1273d50 {
    Pair_1273d50* begin;
    Pair_1273d50* end;
    Pair_1273d50* capacity;
};

extern "C" void* context_1273d50;
extern "C" void (*free_1273d50)(void*);

void Function1273d50(Array_1273d50* array);
