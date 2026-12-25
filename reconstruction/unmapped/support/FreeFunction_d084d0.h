// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Objectd084d0, unknown, references, Pendingd084d0, result, unknown28, event, Handled084d0, state, pending, object, Waitd084d0, timeout, Released084d0, Functiond084d0, handle, Retaind084d0: GUESS(low)
#pragma once

#include <intrin.h>
#include <atomic>

struct Objectd084d0 {
    void* unknown;
    long references;

    void Retaind084d0()
    {
// Acquire a shared object reference.
        _InterlockedExchangeAdd(&references, 1);
    }
};

struct Pendingd084d0 {
    char unknown[32];
    std::atomic<Objectd084d0*> result;
    char unknown28[24];
    unsigned event;
};

struct Handled084d0 {
    unsigned state;
    union {
        Pendingd084d0* pending;
        Objectd084d0* object;
    };
};

extern void Waitd084d0(unsigned* event, unsigned timeout);
extern void Released084d0(Pendingd084d0* pending);

Objectd084d0* Functiond084d0(Handled084d0* handle);
