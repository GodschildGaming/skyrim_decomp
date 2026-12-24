// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc4ef0, Valuedc4ef0, Framedc4ef0, Cleardc4ef0, Lookupdc4ef0, Argumentdc4ef0, Convertdc4ef0, Evaluatedc4ef0, kind, payload, prefix, result, unknown, context, count: GUESS(low)
#pragma once

struct Valuedc4ef0 {
    unsigned char kind;
    double payload;
};

struct Framedc4ef0 {
    void* prefix;
    Valuedc4ef0* result;
    unsigned char unknown[0x20];
    void* context;
    int count;
};

extern "C" {
    void Cleardc4ef0(Valuedc4ef0*);
    void* Lookupdc4ef0(void*);
    Valuedc4ef0* Argumentdc4ef0(Framedc4ef0*, unsigned);
    int Convertdc4ef0(Valuedc4ef0*, void*);
    int Evaluatedc4ef0(void*, int);
}

void Functiondc4ef0(Framedc4ef0* frame);  // compared: 0xdc4ef0
