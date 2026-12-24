// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8e880, Objectd8e880, Poold8e880, Dispatchd8e880, g_poold8e880, g_primaryd8e880, g_secondaryd8e880, Cleanupd8e880, Freed8e880, primary, secondary, shared, buffer, unknown, reserved, dispatch, slots, release: GUESS(low)
#pragma once

#include <cstddef>

struct Poold8e880;
struct Dispatchd8e880 {
    void* slots[12];
    void (*release)(Poold8e880*, void*);
};

struct Poold8e880 {
    Dispatchd8e880* dispatch;
};

struct Objectd8e880 {
    const void* primary;
    unsigned char unknown[24];
    const void* secondary;
    unsigned char reserved[64];
    int* shared;
    void* buffer;
};

extern "C" Poold8e880* g_poold8e880;
extern "C" const void* const g_primaryd8e880[];
extern "C" const void* const g_secondaryd8e880[];
extern "C" void Cleanupd8e880(Objectd8e880*);
extern "C" void Freed8e880(Objectd8e880*, std::size_t);

Objectd8e880* Functiond8e880(Objectd8e880* object, unsigned flags);
