// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12905c0, Control12905c0, destroy, dispose, strong, weak, Handle12905c0, value, owner, release, resolve12905c0, g_default12905c0: GUESS(low)
#pragma once

#include <intrin.h>

struct Control12905c0 {
    virtual void destroy() = 0;
    virtual void dispose() = 0;
    long strong;
    long weak;
};

struct Handle12905c0 {
    void* value;
    Control12905c0* owner;

    void release()
    {
        Control12905c0* control = owner;
        if (control) {
// Drop the temporary strong reference atomically.
            if (_InterlockedExchangeAdd(&control->strong, -1) - 1 == 0) {
                control->destroy();
// Release the implicit weak reference atomically.
                if (_InterlockedExchangeAdd(&control->weak, -1) == 1)
                    control->dispose();
            }
        }
    }
};

void resolve12905c0(Handle12905c0*, void*);
extern "C" void* g_default12905c0;

bool Function12905c0(void* source);
