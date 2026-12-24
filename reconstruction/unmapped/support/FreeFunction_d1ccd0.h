// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1ccd0, Resourced1ccd0, prefix, count, Paird1ccd0, first, value, second, destroyd1ccd0, released1ccd0: GUESS(low)
#pragma once

struct Resourced1ccd0 {
    unsigned char prefix[0x10];
    unsigned count;
};

struct Paird1ccd0 {
    Resourced1ccd0* first;
    unsigned long long value;
    Resourced1ccd0* second;
};

extern "C" void destroyd1ccd0(Resourced1ccd0*);
extern "C" void released1ccd0(Resourced1ccd0*);

Paird1ccd0* Functiond1ccd0(Paird1ccd0* dest, const Paird1ccd0* source);
