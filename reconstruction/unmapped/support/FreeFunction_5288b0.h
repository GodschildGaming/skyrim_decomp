// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5288b0, Ref_5288b0, Slot_5288b0, Owner_5288b0, reserved_5288b0, dispose_5288b0, refs, prefix, current, slot: GUESS(low)
#pragma once

#include <intrin.h>

struct Ref_5288b0 {
    virtual void reserved_5288b0() = 0;
    virtual void dispose_5288b0() = 0;
    long refs;
};

struct Slot_5288b0 {
    unsigned char prefix[0x38];
    Ref_5288b0* current;
};

struct Owner_5288b0 {
    unsigned char prefix[0x40];
    Slot_5288b0* slot;
};

void Function5288b0(Owner_5288b0* owner, Ref_5288b0* next);
