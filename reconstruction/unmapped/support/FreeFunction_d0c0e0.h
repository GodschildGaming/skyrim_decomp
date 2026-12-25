// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0c0e0, Ownerd0c0e0, Sourced0c0e0, Refd0c0e0, Assignd0c0e0, Released0c0e0, Contextd0c0e0, Resolved0c0e0, context, state, ref, kind, value, count, unknown: GUESS(low)
#pragma once

#include <atomic>

struct Refd0c0e0 {
    void* unknown;
    std::atomic<unsigned> count;
};

struct Sourced0c0e0 {
    unsigned char kind;
    void* value;
};

struct Ownerd0c0e0 {
    void* context;
    char state[32];
    Refd0c0e0* ref;
};

extern "C" void Assignd0c0e0(char*, const Sourced0c0e0*);
extern "C" void Released0c0e0(Refd0c0e0*);
extern "C" void* Contextd0c0e0(void*);
extern "C" Refd0c0e0* Resolved0c0e0(void*, void*);

extern "C" Ownerd0c0e0* Functiond0c0e0(Ownerd0c0e0* owner, const Sourced0c0e0* source);
