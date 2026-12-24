// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Handle1413240, Function1413240, result, source, Control1413240, Destroy1413240, Release1413240, strong, weak, object, owner: GUESS(low)
#pragma once

#include <intrin.h>

struct Control1413240 {
    virtual void Destroy1413240() = 0;
    virtual void Release1413240() = 0;
    long strong;
    long weak;
};

struct Handle1413240 {
    void* object;
    Control1413240* owner;
};

Handle1413240* Function1413240(Handle1413240* result, const Handle1413240* source);
