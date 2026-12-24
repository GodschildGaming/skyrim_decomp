// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function91f7a0, Item91f7a0, references, reserved, active, Owner91f7a0, first, second, clear91f7a0, finish91f7a0: GUESS(low)
#pragma once

#include <intrin.h>

struct Item91f7a0 {
    virtual ~Item91f7a0();
// volatile: Interlocked updates protect the shared reference count.
    volatile long references;
    unsigned reserved;
    unsigned char active;
};

struct Owner91f7a0 {
    Item91f7a0* first;
    Item91f7a0* second;
};

extern "C" void finish91f7a0(Owner91f7a0*);

void Function91f7a0(Owner91f7a0* owner);
