// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondefef0, SetPointdefef0, Vectordefef0, point, Refdefef0, Recorddefef0, refs, Releasedefef0, enabled, token, scalar, x, y, z, first, second, third, fourth, object: GUESS(low)
#pragma once

#include <intrin.h>

struct Refdefef0 {
    virtual ~Refdefef0();
    long refs;

    void Releasedefef0()
    {
// Check for the last reference atomically.
        if (_InterlockedExchangeAdd(&refs, -1) == 1)
            delete this;
    }
};

struct Vectordefef0 {
    float x, y, z;
};

struct Recorddefef0 {
    bool enabled;
    void* token;
    float scalar;
    Vectordefef0 point;
    unsigned first, second, third, fourth;
    Refdefef0* object;
};

void Functiondefef0(Recorddefef0* dest, const Recorddefef0* source);  // compared: 0xdefef0
