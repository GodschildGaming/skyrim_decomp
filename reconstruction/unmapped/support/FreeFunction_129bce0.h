// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry129bce0, payload129bce0, key129bce0, mode129bce0, State129bce0, unknown129bce0, entries129bce0, state129bce0, CurrentKey129bce0, Apply129bce0, Function129bce0: GUESS(low)
#pragma once

struct Entry129bce0 {
    unsigned long long payload129bce0;
    unsigned key129bce0;
    unsigned mode129bce0;
};

struct State129bce0 {
    unsigned char unknown129bce0[16];
    unsigned mode129bce0;
};

extern Entry129bce0 entries129bce0[12];
extern State129bce0* state129bce0;
unsigned CurrentKey129bce0();
void Apply129bce0(void*, Entry129bce0*);

bool Function129bce0(void*, void* destination);
