// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5951e0, Payload5951e0, Clear5951e0, data, Request5951e0, id, payload, Callback5951e0, handler, flags, First5951e0, Second5951e0, g_registry5951e0, Register5951e0, request: GUESS(low)
#pragma once

struct Payload5951e0;
extern "C" void Clear5951e0(Payload5951e0*);

struct Payload5951e0 {
    void* data;
    inline ~Payload5951e0() { Clear5951e0(this); }
};

struct Request5951e0 {
    unsigned id;
    Payload5951e0 payload;
};

struct Callback5951e0 {
    void (*handler)();
    unsigned flags;
};

extern "C" void First5951e0();
extern "C" void Second5951e0();
extern "C" void* g_registry5951e0;
void Register5951e0(void*, unsigned, Callback5951e0, unsigned);

void Function5951e0(void*, Request5951e0 request);
