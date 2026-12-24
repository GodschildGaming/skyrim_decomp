// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function81cce0, Actor81cce0, Methods81cce0, slots, blocked, methods, reserved, flags, unknown, state, check81cce0: GUESS(low)
#pragma once

struct Actor81cce0;
struct Methods81cce0 {
    void* slots[153];
    bool (*blocked)(Actor81cce0*, unsigned);
};

struct Actor81cce0 {
    Methods81cce0* methods;
    char reserved[8];
    unsigned flags;
    char unknown[0xb4];
    unsigned state;
};

extern "C" bool check81cce0(void*, Actor81cce0*);

bool Function81cce0(void* context, Actor81cce0* actor);
