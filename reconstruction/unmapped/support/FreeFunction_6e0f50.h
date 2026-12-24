// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e0f50, Lock6e0f50, owner, depth, Object6e0f50, State6e0f50, lock, reserved, current, acquire6e0f50, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock6e0f50 {
    unsigned long owner;
// Recursion depth changes atomically.
    long depth;
};

struct Object6e0f50 {
    virtual ~Object6e0f50();
};

struct State6e0f50 {
    Lock6e0f50 lock;
    unsigned char reserved[8];
    Object6e0f50* current;
};

extern "C" void acquire6e0f50(Lock6e0f50**, Lock6e0f50*);

void Function6e0f50(State6e0f50* state, Object6e0f50* replacement);
