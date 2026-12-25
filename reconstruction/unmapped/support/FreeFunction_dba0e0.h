// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Valuedba0e0, tag, number, Clockdba0e0, unknown, milliseconds, Contextdba0e0, state, result, clock, Checkdba0e0, Errordba0e0, g_messagedba0e0, Cleardba0e0, Functiondba0e0, context: GUESS(low)
#pragma once

struct Valuedba0e0 {
    unsigned char tag;
    double number;
};

struct Clockdba0e0 {
    char unknown[104];
    int milliseconds;
};

struct Contextdba0e0 {
    void* state;
    Valuedba0e0* result;
    Clockdba0e0* clock;
};

extern "C" bool Checkdba0e0(Contextdba0e0*, int);
extern "C" void Errordba0e0(Contextdba0e0*, const char*, void*, int);
extern "C" const char g_messagedba0e0[];
extern "C" void Cleardba0e0(Valuedba0e0*);

void Functiondba0e0(Contextdba0e0* context);
