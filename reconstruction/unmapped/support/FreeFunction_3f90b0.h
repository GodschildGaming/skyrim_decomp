// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3f90b0, Lock3f90b0, Owner3f90b0, unknown, lock, State3f90b0, owner, Target3f90b0, state, Provider3f90b0, Methods3f90b0, slots, get, methods, Source3f90b0, provider, Enter3f90b0, Leave3f90b0, Reset3f90b0, Update3f90b0, scale3f90b0, Guard3f90b0, mode, source: GUESS(low)
#pragma once

struct Lock3f90b0;
struct Owner3f90b0 {
    char unknown[0x430];
    Lock3f90b0* lock;
};

struct State3f90b0 {
    char unknown[16];
    Owner3f90b0* owner;
};

struct Target3f90b0 {
    char unknown[16];
    State3f90b0* state;
};

struct Provider3f90b0;
struct Methods3f90b0 {
    void* slots[21];
    Target3f90b0* (*get)(Provider3f90b0*);
};

struct Provider3f90b0 {
    Methods3f90b0* methods;
};

struct Source3f90b0 {
    char unknown[32];
    Provider3f90b0* provider;
};

void Enter3f90b0(Lock3f90b0*);
void Leave3f90b0(Lock3f90b0*);
void Reset3f90b0(State3f90b0*, unsigned);
void Update3f90b0(State3f90b0*, float);
extern const float scale3f90b0;

struct Guard3f90b0 {
    Owner3f90b0* owner;
    unsigned mode;

    explicit Guard3f90b0(Owner3f90b0* value) : owner(value), mode(1)
    {
        if (owner && owner->lock)
            Enter3f90b0(owner->lock);
    }

    ~Guard3f90b0()
    {
        if (owner && owner->lock)
            Leave3f90b0(owner->lock);
    }
};

void Function3f90b0(Source3f90b0* source);
