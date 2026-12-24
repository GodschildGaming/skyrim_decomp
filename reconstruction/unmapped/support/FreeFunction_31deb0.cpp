// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x31deb0 Function31deb0
// Adapted bodies: none.
#include "FreeFunction_31deb0.h"

// Update the enabled label, falling back when the source or its label is absent.
void Function31deb0(State31deb0* state)
{
    constexpr unsigned updateLabel = 0x1;
    if (state->flags & updateLabel) {
        const char* label = g_default31deb0;
        if (state->source && state->source->label)
            label = state->source->label;
        SetLabel31deb0(&state->destination, label);
    }
}
