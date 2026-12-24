// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa448a0 Functiona448a0
// Adapted bodies: none.
#include "FreeFunction_a448a0.h"

// Load both fields and refresh the reference to the current object.
extern "C" bool Functiona448a0(State_a448a0* state, void* input)
{
    bool success = Load_a448a0(state, input);
    success &= Read_a448a0(input, &state->first);
    success &= Read_a448a0(input, &state->second);

    auto* current = g_manager_a448a0->object;
    auto* previous = state->object;
    if (current != previous) {
        if (current)
// Retain the incoming shared object.
            _InterlockedIncrement(&current->refs);
        state->object = current;
// Release the previous shared object.
        if (previous && !_InterlockedDecrement(&previous->refs))
            delete previous;
    }
    return success;
}
