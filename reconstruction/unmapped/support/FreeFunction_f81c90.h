// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf81c90, Elementf81c90, data, Bufferf81c90, prefix, size, capacity, elements: GUESS(low)
#pragma once

struct Elementf81c90 {
    unsigned char data[32];
    ~Elementf81c90();
};

struct Bufferf81c90 {
    unsigned char prefix[16];
    unsigned size;
    unsigned capacity;
    Elementf81c90* elements;
};

void Functionf81c90(Bufferf81c90* buffer, Elementf81c90* elements, unsigned size, unsigned capacity);  // compared: 0xf81c90
