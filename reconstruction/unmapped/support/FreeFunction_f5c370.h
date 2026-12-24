// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf5c370, Entryf5c370, object, unknown08, priority, unknown11, Statef5c370, unknown00, flags, count, unknown1a, highest, second, entries, unknown28, cached: GUESS(low)
#pragma once

#include <cfloat>

struct Entryf5c370 {
    void* object;
    char unknown08[8];
    signed char priority;
    char unknown11[15];
};

struct Statef5c370 {
    char unknown00[24];
    unsigned char flags;
    unsigned char count;
    char unknown1a[2];
    signed char highest;
    signed char second;
    Entryf5c370* entries;
    char unknown28[16];
    float cached[3];
};

void Functionf5c370(Statef5c370* state, signed char priority, unsigned char index);
