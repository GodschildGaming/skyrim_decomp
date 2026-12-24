// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona448a0, Object_a448a0, State_a448a0, Manager_a448a0, Load_a448a0, Read_a448a0, g_manager_a448a0, unknown, refs, first, second, object: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_a448a0 {
    virtual ~Object_a448a0();
    long refs;
};

struct State_a448a0 {
    unsigned char unknown[16];
    unsigned first;
    unsigned second;
    Object_a448a0* object;
};

struct Manager_a448a0 {
    unsigned char unknown[0x210];
    Object_a448a0* object;
};

extern "C" Manager_a448a0* g_manager_a448a0;
extern "C" bool Load_a448a0(State_a448a0*, void*);
extern "C" bool Read_a448a0(void*, unsigned*);

extern "C" bool Functiona448a0(State_a448a0* state, void* input);
