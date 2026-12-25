// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x941ce0 Function941ce0
// Adapted bodies: none.
#include "FreeFunction_941ce0.h"

// Initialize the base, clear the buffer and copy four settings.
State941ce0* Function941ce0(State941ce0* state)
{
    initialize941ce0(state);
    state->entries[0] = nullptr;
    state->entries[1] = nullptr;
    state->entries[2] = nullptr;
    state->tail = nullptr;
    auto& values = state->values;
    values[0] = context941ce0->settings->first;
    values[1] = context941ce0->settings->second;
    values[2] = context941ce0->settings->third;
    values[3] = context941ce0->settings->fourth;
    std::memset(state->buffer, 0, sizeof(state->buffer));
    return state;
}
