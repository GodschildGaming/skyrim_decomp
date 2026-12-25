// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12985c0 Function12985c0
// Adapted bodies: none.
#include "FreeFunction_12985c0.h"

// Restore the text fields and settings, clearing any allocated list.
void Function12985c0(State12985c0* state)
{
    setText12985c0(&state->first, g_empty12985c0, 0);
    setText12985c0(&state->second, g_empty12985c0, 0);
    setText12985c0(&state->third, g_empty12985c0, 0);
    setText12985c0(&state->fourth, g_empty12985c0, 0);
    state->mode = 0;
    state->defaults = 0xffffff29406b2a1bULL;
    setText12985c0(&state->last, g_empty12985c0, 0);
    state->enabled = false;
    state->list.reset12985c0();
}
