// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1433430, Owner_1433430, Control_1433430, Handle_1433430, Acquire_1433430, unknown, source, destroy, dispose, strong, weak, value, control: GUESS(low)
#pragma once

#include <intrin.h>

struct Control_1433430 {
    virtual void destroy() = 0;
    virtual void dispose() = 0;
    long strong;
    long weak;
};

struct Handle_1433430 {
    void* value;
    Control_1433430* control;
};

struct Owner_1433430 {
    unsigned char unknown[344];
    void* source;
};

extern "C" Handle_1433430* Acquire_1433430(void**, Handle_1433430*);

bool Function1433430(Owner_1433430* owner);
