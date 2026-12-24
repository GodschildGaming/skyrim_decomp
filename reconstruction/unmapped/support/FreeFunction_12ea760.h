// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ea760, Control12ea760, Handle12ea760, Dispose12ea760, Free12ea760, strong, weak, object, control, Fetch12ea760: GUESS(low)
#pragma once

#include <intrin.h>

struct Control12ea760 {
    virtual void Dispose12ea760() = 0;
    virtual void Free12ea760() = 0;
    long strong;
    long weak;
};

struct Handle12ea760 {
    void* object;
    Control12ea760* control;
};

extern "C" Handle12ea760* Fetch12ea760(Handle12ea760*);

Handle12ea760* Function12ea760(Handle12ea760* out);
