// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x858f10 Function858f10
// Adapted bodies: none
#include "FreeFunction_858f10.h"

// Resets count fields for any non-null buffer pointer and unconditionally clears thirdCount.
void Function858f10(State858f10* state)
{
    if (state->firstPtr != nullptr) {
        state->firstCount = 0;
    }
    if (state->secondPtr != nullptr) {
        state->secondCount = 0;
        state->thirdCount = 0;
        return;
    }
    state->thirdCount = 0;
}
