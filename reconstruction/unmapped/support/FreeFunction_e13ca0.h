// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione13ca0, Objecte13ca0, Poole13ca0, Methodse13ca0, primary, secondary, unknown, reserved, resource, tail, methods, slots, freeObject, g_primarye13ca0, g_secondarye13ca0, g_basee13ca0, g_poole13ca0, g_releasee13ca0, DestroyBasee13ca0, FreeSizede13ca0: GUESS(low)
#pragma once

struct Objecte13ca0 {
    const void* primary;
    char unknown[16];
    const void* secondary;
    char reserved[40];
    void* resource;
    char tail[8];
};

struct Poole13ca0;
struct Methodse13ca0 {
    void (*slots[12])();
    void (*freeObject)(Poole13ca0*, Objecte13ca0*);
};

struct Poole13ca0 {
    const Methodse13ca0* methods;
};

extern "C" {
extern const void* const g_primarye13ca0[];
extern const void* const g_secondarye13ca0[];
extern const void* const g_basee13ca0[];
extern Poole13ca0* g_poole13ca0;
extern void (*g_releasee13ca0)(void*);
void DestroyBasee13ca0(Objecte13ca0*);
void FreeSizede13ca0(Objecte13ca0*, unsigned);
}

Objecte13ca0* Functione13ca0(Objecte13ca0* object, unsigned flags);
