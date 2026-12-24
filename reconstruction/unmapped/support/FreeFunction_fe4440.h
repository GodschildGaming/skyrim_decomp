// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Objectfe4440, Contextfe4440, Functionfe4440, Openfe4440, Referencefe4440, Release, Activate, unknown, flags, state, object, reference, active, context: GUESS(low)
#pragma once

#include <intrin.h>

struct Objectfe4440 {
    virtual void Release() = 0;
    virtual int Activate() = 0;
    void* unknown;
    long flags;
};

struct Contextfe4440 {
    void* state;
    Contextfe4440();
    ~Contextfe4440();
};

struct Functionfe4440;
int Openfe4440(void*, Functionfe4440*, bool, void*);

struct Referencefe4440 {
    Objectfe4440* object;
    ~Referencefe4440();
};

struct Functionfe4440 {
    Referencefe4440 reference;
    bool active;
    Contextfe4440 context;

    Functionfe4440(void* source, bool mode, void* options);
};
