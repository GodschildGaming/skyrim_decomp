// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione88fc0, Statee88fc0, mode, preparee88fc0, lowe88fc0, thirde88fc0, fourthe88fc0: GUESS(low)
#pragma once

struct Statee88fc0 {
    int mode;
};

extern "C" void preparee88fc0(Statee88fc0*, void*, void*, void*, void*, void*);
extern "C" void lowe88fc0(Statee88fc0*, void*, void*, void*, int);
extern "C" void thirde88fc0(Statee88fc0*, void*, void*, void*);
extern "C" void fourthe88fc0(Statee88fc0*, void*, void*, void*, int);

void Functione88fc0(Statee88fc0* state, void* context, void* a, void* b, void* input, void* output);
