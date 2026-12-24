// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160a5b0 Function160a5b0
// Adapted bodies: none.
#include "FreeFunction_160a5b0.h"

// Copy the three coordinates and their weight into the state.
void Function160a5b0(State160a5b0* state, const Value160a5b0* source)
{
    state->value.assign(source->weight, source->x, source->y, source->z);
}
