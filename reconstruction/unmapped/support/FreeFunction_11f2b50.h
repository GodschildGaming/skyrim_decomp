// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f2b50, Guarded11f2b50, prefix, state, owner, depth, Update11f2b50, GetCurrentThreadId: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

struct Guarded11f2b50 {
    uint64_t prefix;
    unsigned char state[32];
    unsigned long owner;
    long depth;
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" void Update11f2b50(void* state, void* input);

extern "C" bool Function11f2b50(Guarded11f2b50* object, void* input);
