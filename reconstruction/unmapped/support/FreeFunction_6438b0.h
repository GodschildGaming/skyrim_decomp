// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6438b0, State6438b0, Lock6438b0, acquire6438b0, lock, owner, depth, level, unknown, gap, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock6438b0 {
    unsigned long owner;
    long depth;
};

struct State6438b0 {
    unsigned char unknown[24];
    Lock6438b0 lock;
    unsigned gap;
    int level;
};

void acquire6438b0(Lock6438b0* lock, unsigned flags);

void Function6438b0(State6438b0* state, bool increase);
