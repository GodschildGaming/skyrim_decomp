// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x57f8c0 Function57f8c0
// Adapted bodies: none
#include "FreeFunction_57f8c0.h"

// Invokes Notify585fa0 when g_state3210df0 and its target50 field are both non-null.
void Function57f8c0()
{
    const State57f8c0* state = g_state3210df0;
    if (state != nullptr && state->target50 != nullptr) {
        Notify585fa0();
    }
}
