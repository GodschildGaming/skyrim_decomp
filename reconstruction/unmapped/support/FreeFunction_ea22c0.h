// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionea22c0, Resourceea22c0, Slotea22c0, Tableea22c0, detach, refs, count, resource, data, state, slots, unknown, reserved, unused1, unused2, unused3, unused4, unused5, unused6, unused7, unused8, unused9, unused10: GUESS(low)
#pragma once

#include <intrin.h>

struct Resourceea22c0 {
    virtual ~Resourceea22c0() = default;
    virtual void unused1() = 0;
    virtual void unused2() = 0;
    virtual void unused3() = 0;
    virtual void unused4() = 0;
    virtual void unused5() = 0;
    virtual void unused6() = 0;
    virtual void unused7() = 0;
    virtual void unused8() = 0;
    virtual void unused9() = 0;
    virtual void unused10() = 0;
    virtual void detach(void*) = 0;
    long refs;
};

struct Slotea22c0 {
    Resourceea22c0* resource;
    char data[24];
    unsigned state;
};

struct Tableea22c0 {
    char unknown[8];
    unsigned count;
    char reserved[76];
    Slotea22c0 slots[];
};

void Functionea22c0(Tableea22c0* table);
