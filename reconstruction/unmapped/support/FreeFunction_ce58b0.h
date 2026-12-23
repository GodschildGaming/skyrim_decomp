// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce58b0, Nodece58b0, next, Queuece58b0, locked, head, current, owner, processce58b0, finishce58b0, GetCurrentThreadId: GUESS(low)
#pragma once

#include <intrin.h>

struct Nodece58b0 {
    char unknown[16];
    Nodece58b0* next;
};

struct Queuece58b0 {
    char unknown[8];
    long locked;
    char unknown0c[0x23c];
    Nodece58b0* head;
    Nodece58b0* current;
    char unknown258[0x18];
    unsigned long owner;
};

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern "C" void processce58b0(Queuece58b0*, Nodece58b0*);
extern "C" void finishce58b0(Queuece58b0*);

void Functionce58b0(Queuece58b0* queue);
