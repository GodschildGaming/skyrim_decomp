// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function941ce0, Settings941ce0, Context941ce0, State941ce0, unknown, first, second, unused, fourth, gap, third, settings, base, entries, buffer, tail, values, initialize941ce0, context941ce0: GUESS(low)
#pragma once

#include <cstring>

struct Settings941ce0 {
    char unknown[0x12c];
    unsigned first, second, unused, fourth;
    char gap[0x14];
    unsigned third;
};

struct Context941ce0 {
    char unknown[0x1f8];
    Settings941ce0* settings;
};

struct State941ce0 {
    char base[0xb0];
    void* entries[3];
    char buffer[256];
    void* tail;
    unsigned values[4];
};

extern "C" void initialize941ce0(State941ce0*);
extern "C" Context941ce0* context941ce0;

State941ce0* Function941ce0(State941ce0* state);
