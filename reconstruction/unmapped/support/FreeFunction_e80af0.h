// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione80af0, Pagese80af0, position, capacity, unknown10, pages, Writere80af0, buffer, Growe80af0, Appende80af0: GUESS(low)
#pragma once

struct Pagese80af0 {
    unsigned long long position;
    unsigned long long capacity;
    void* unknown10;
    unsigned char** pages;
};

struct Writere80af0 {
    Pagese80af0* buffer;
};

extern "C" void Growe80af0(Pagese80af0*, unsigned long long);

void Functione80af0(Writere80af0* writer, int value);
