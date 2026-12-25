// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1449e10 Function1449e10
// Adapted bodies: none.
#include "FreeFunction_1449e10.h"

// Clear the state and initialize the cursor from its source.
State_1449e10* Function1449e10(State_1449e10* state)
{
    Clear_1449e10(state, 0, sizeof(*state));
    new (&state->cursor) Cursor_1449e10(state->source);
    state->fields[0] = nullptr;
    state->fields[1] = nullptr;
    state->fields[2] = nullptr;
    state->fields[3] = nullptr;
    state->fields[4] = nullptr;
    state->fields[5] = nullptr;
    state->count = 0;
    state->ready = false;
    state->dirty = false;
    state->pending = false;
    state->slots[0] = nullptr;
    state->slots[1] = nullptr;
    state->slots[2] = nullptr;
    state->slots[3] = nullptr;
    return state;
}
