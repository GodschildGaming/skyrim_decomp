// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d95d0, Sample_11d95d0, Track_11d95d0, UsePrevious_11d95d0, data, reserved, storage, local, heap, count: GUESS(low)
#pragma once

struct Sample_11d95d0 {
    unsigned char data[56];
};

struct Track_11d95d0 {
    unsigned long long reserved;
    int storage;
    union {
        Sample_11d95d0 local[2];
        Sample_11d95d0* heap;
    };
    unsigned count;
};

extern "C" bool UsePrevious_11d95d0(Sample_11d95d0*);

void Function11d95d0(Track_11d95d0* track, float position, unsigned* lower, unsigned* upper);
