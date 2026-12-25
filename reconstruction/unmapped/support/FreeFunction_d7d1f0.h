// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resourced7d1f0, unknown, references, Ownerd7d1f0, base, tagged, first, second, third, Poold7d1f0, Methodsd7d1f0, release, ops, poold7d1f0, dropd7d1f0, cleanupd7d1f0, disposed7d1f0, Functiond7d1f0, owner, flags: GUESS(low)
#pragma once

#include <intrin.h>

struct Resourced7d1f0 { void* unknown; long references; };
struct Ownerd7d1f0 {
    void* base[2];
    unsigned long long tagged;
    void* first;
    void* unknown;
    void* second;
    void* third;
};
struct Poold7d1f0;
struct Methodsd7d1f0 {
    void* unknown[12];
    void (*release)(Poold7d1f0*, void*);
};
struct Poold7d1f0 { Methodsd7d1f0* ops; };
extern "C" Poold7d1f0* poold7d1f0;
extern "C" void dropd7d1f0(void*);
extern "C" void cleanupd7d1f0(Ownerd7d1f0*);
extern "C" void disposed7d1f0(Ownerd7d1f0*, unsigned long long);

Ownerd7d1f0* Functiond7d1f0(Ownerd7d1f0* owner, unsigned flags);
