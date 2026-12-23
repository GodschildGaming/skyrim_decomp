// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13871d0, Control13871d0, dispose, destroy, strong, weak, Handle13871d0, object, control, Source13871d0, prefix, slot, acquire13871d0: GUESS(low)
#pragma once

#include <intrin.h>

struct Control13871d0 {
    virtual void dispose() = 0;
    virtual void destroy() = 0;
    long strong;
    long weak;
};

struct Handle13871d0 {
    void* object;
    Control13871d0* control;
};

struct Source13871d0 {
    unsigned char prefix[0x28];
    void* slot;
};

Handle13871d0* acquire13871d0(void**, Handle13871d0*);

bool Function13871d0(Source13871d0* source);  // compared: 0x13871d0
