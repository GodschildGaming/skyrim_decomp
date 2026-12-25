// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function307210, Object307210, Slots307210, Replace307210, reserved, release, references, unknown, entries: GUESS(low)
#pragma once

#include <intrin.h>

struct Object307210 {
    virtual void reserved() = 0;
    virtual void release() = 0;
    long references;
};

struct Slots307210 {
    unsigned char unknown[0x200];
    Object307210* entries[4];
};

void Function307210(Slots307210* slots, unsigned index, Object307210* value);
