// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f6610, Gate_11f6610, Lock_11f6610, unknown, active, unknown2C, lock, pending, owner, depth, acquire_11f6610, currentThread_11f6610: GUESS(low)
#pragma once

#include <intrin.h>

struct Lock_11f6610 {
    unsigned owner;
    long depth;
};

struct Gate_11f6610 {
    unsigned char unknown[40];
    unsigned active;
    unsigned unknown2C;
    Lock_11f6610 lock;
    unsigned pending;
};

void acquire_11f6610(Lock_11f6610* lock, unsigned timeout);
__declspec(dllimport) unsigned currentThread_11f6610();

bool Function11f6610(Gate_11f6610* gate);
