// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125caf0 Function125caf0
// CI hash: 0x125caf0 ?Function125caf0@@YAXPEAUState_125caf0@@@Z
// Adapted bodies: none.
#include "FreeFunction_125caf0.h"

// Reset the identifiers and text fields, then release the previous allocation.
void Function125caf0(State_125caf0* state)
{
    state->id = -1;
    state->kind = 5;
    state->fields[0].Assign_125caf0(g_default_125caf0, 0);
    state->fields[1].Assign_125caf0(g_default_125caf0, 0);
    state->fields[2].Assign_125caf0(g_default_125caf0, 0);

    void* previous = state->resource;
    state->resource = nullptr;
    if (previous)
        Allocation_125caf0::Release_125caf0(previous);
}
