// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5fcc20, Owner_5fcc20, Control_5fcc20, Dispose, Destroy, strong, weak, unknown, first, second, reserved, control, tail, Clear_5fcc20, Free_5fcc20: GUESS(low)
#pragma once

#include <intrin.h>

struct Control_5fcc20 {
    virtual void Dispose() = 0;
    virtual void Destroy() = 0;
    long strong;
    long weak;
};

struct Owner_5fcc20 {
    char unknown[8];
    char first[24];
    char second[24];
    char reserved[8];
    Control_5fcc20* control;
    char tail[8];
};

extern "C" void Clear_5fcc20(void*);
extern "C" void Free_5fcc20(void*, size_t);

Owner_5fcc20* Function5fcc20(Owner_5fcc20* owner, unsigned flags);
