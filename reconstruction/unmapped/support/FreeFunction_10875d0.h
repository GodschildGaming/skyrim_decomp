// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10875d0, Scope10875d0, State10875d0, Sink10875d0, Owner10875d0, OwnerOps10875d0, SinkOps10875d0, slots, methods, send, state, prefix, lock, sink, mode, Enter10875d0, Leave10875d0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct State10875d0 {
    char prefix[1072];
    void* lock;
};

void Enter10875d0(void*);
void Leave10875d0(void*);

struct Scope10875d0 {
    State10875d0* state;
    unsigned mode;

    inline Scope10875d0(State10875d0* current) : state(current), mode(0)
    {
        if (state && state->lock)
            Enter10875d0(state->lock);
    }

    inline ~Scope10875d0()
    {
        if (state && state->lock)
            Leave10875d0(state->lock);
    }
};

struct Sink10875d0;
struct SinkOps10875d0 {
    void* slots[17];
    void (*send)(Sink10875d0*, void*, unsigned);
};

struct Sink10875d0 {
    SinkOps10875d0* methods;
};

struct Owner10875d0;
struct OwnerOps10875d0 {
    void* slots[40];
    State10875d0* (*state)(Owner10875d0*);
};

struct Owner10875d0 {
    OwnerOps10875d0* methods;
    void* prefix;
    Sink10875d0* sink;
};

void Function10875d0(Owner10875d0* owner, void* message);  // compared: 0x10875d0
