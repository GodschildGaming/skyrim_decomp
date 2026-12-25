// 0xd3d8b0 Functiond3d8b0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_d3d8b0.h"

#include <new>

// Initializes a state block's six array triplets, default counters, and owner pointer.
StateBlock_d3d8b0* Functiond3d8b0(StateBlock_d3d8b0* block, void* owner) {
    return new (block) StateBlock_d3d8b0(owner);
}
