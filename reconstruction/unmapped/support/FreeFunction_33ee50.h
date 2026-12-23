// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function33ee50, Registry33ee50, Slot33ee50, Filter33ee50, reserved0, reserved1, reserved2, reserved3, unknown, slot, entry, accepts, g_registry33ee50, lookup33ee50: GUESS(low)
#pragma once

struct Filter33ee50 {
    virtual void reserved0() = 0;
    virtual void reserved1() = 0;
    virtual void reserved2() = 0;
    virtual void reserved3() = 0;
    virtual bool accepts(void*) = 0;
};

struct Slot33ee50 {
    void* entry;
};

struct Registry33ee50 {
    unsigned char unknown[0xBA8];
    Slot33ee50* slot;
};

extern "C" Registry33ee50* g_registry33ee50;
extern "C" Filter33ee50* lookup33ee50(void*);

bool Function33ee50(void*, void* item, void*, double* result);
