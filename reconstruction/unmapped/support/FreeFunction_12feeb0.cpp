// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12feeb0 Function12feeb0
// Adapted bodies: none.
#include "FreeFunction_12feeb0.h"

// Process an inactive channel and advance to phase three when ready.
void Function12feeb0(State_12feeb0* state)
{
    if (!Active_12feeb0(Channel_12feeb0, 0)) {
        if (Enabled_12feeb0() && Count_12feeb0(Channel_12feeb0) <= 0)
            Begin_12feeb0(0, Key_12feeb0);
        if (Try_12feeb0(0, Channel_12feeb0))
            End_12feeb0(0, Key_12feeb0);
    }
    Update_12feeb0(state);
    if (state->check.table->ready(&state->check))
        state->phase = 3;
}
