// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13aa5e0, Control_13aa5e0, Pair_13aa5e0, Owner_13aa5e0, Weak_13aa5e0, Acquire_13aa5e0, slots, destroy, dispose, strong, weak, pointer, control, unknown, weakRef, Slots_13aa5e0: GUESS(low)
#pragma once

#include <intrin.h>

struct Control_13aa5e0 {
    struct Slots_13aa5e0 {
        void (*destroy)(Control_13aa5e0*);
        void (*dispose)(Control_13aa5e0*);
    }* slots;
    long strong;
    long weak;
};
struct Pair_13aa5e0 {
    void* pointer;
    Control_13aa5e0* control;
};
struct Weak_13aa5e0 {
    void* pointer;
    Control_13aa5e0* control;
};
struct Owner_13aa5e0 {
    unsigned char unknown[0x158];
    Weak_13aa5e0 weakRef;
};

Pair_13aa5e0* Acquire_13aa5e0(Weak_13aa5e0*, Pair_13aa5e0*);

bool Function13aa5e0(Owner_13aa5e0* owner);  // compared: 0x13aa5e0
