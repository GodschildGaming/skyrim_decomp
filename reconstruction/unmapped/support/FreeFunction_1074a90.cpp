// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1074a90 Function1074a90
// Adapted bodies: none.
#include "FreeFunction_1074a90.h"

// Copy available dimensions and flags and scale both axis values.
void Function1074a90(State1074a90* state)
{
    if (state->source->settings) {
        auto* output = *state->output;
        output->width = state->source->settings->width;
        output->height = state->source->settings->height;
        output->depth = state->source->settings->depth;
        state->flags = state->source->settings->flags;
        state->horizontal = static_cast<unsigned>(state->source->settings->horizontal * scale1074a90);
        state->vertical = static_cast<unsigned>(state->source->settings->vertical * scale1074a90);
    }
}
