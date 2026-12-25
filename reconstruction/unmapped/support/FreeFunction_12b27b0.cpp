// 0x12b27b0 Derived_12b27b0::~Derived_12b27b0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_12b27b0.h"

// Resets the owned ObjA0_12b27b0 pointer before automatic member and base destruction.
Derived_12b27b0::~Derived_12b27b0() {
    if (ptrA0 != nullptr) {
        ptrA0.reset();
    }
}
