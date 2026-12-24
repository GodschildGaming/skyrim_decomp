// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x118fe30 Function118fe30
// Adapted bodies: none.
#include "FreeFunction_118fe30.h"

// Reset the active flag and update the code for recognized modes.
void Function118fe30(State_118fe30* state, void* source, unsigned value, unsigned mode)
{
    state->source = source;
    state->value = value;
    state->active = false;
    switch (mode) {
    case 0:
        state->code = 0;
        break;
    case 1:
        state->code = 57;
        break;
    case 2:
        state->code = 42;
        break;
    }
}
