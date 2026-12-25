// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1055e20 Function1055e20
// Adapted bodies: none
#include "FreeFunction_1055e20.h"

// Copies currentId and currentPtr into savedId and savedPtr and sets hasSaved to 1.
void Function1055e20(State1055e20* state)
{
    // NOTE: original function does not check state for null.
    state->savedId = state->currentId;
    state->savedPtr = state->currentPtr;
    state->hasSaved = 1;
}
