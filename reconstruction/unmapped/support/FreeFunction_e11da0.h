// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heape11da0, Methodse11da0, unknown, reserveSamples, reserved, release, methods, Buffere11da0, input, width, offset, data, size, capacity, g_heape11da0, roundValuee11da0, Functione11da0, buffer: GUESS(low)
#pragma once

struct Heape11da0;
struct Methodse11da0 {
    void* unknown[10];
    short* (*reserveSamples)(Heape11da0*, unsigned long long, unsigned*);
    void* reserved;
    void (*release)(Heape11da0*, short*);
};
struct Heape11da0 {
    Methodse11da0* methods;
};
struct Buffere11da0 {
    float input;
    unsigned width;
    unsigned offset;
    short* data;
    unsigned long long size;
    unsigned long long capacity;
};
extern "C" Heape11da0* g_heape11da0;
extern "C" float roundValuee11da0(float input);

void Functione11da0(Buffere11da0* buffer, float input);
