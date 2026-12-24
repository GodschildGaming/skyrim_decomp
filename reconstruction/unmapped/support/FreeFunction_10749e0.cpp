// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10749e0 Function10749e0
// Adapted bodies: none.
#include "FreeFunction_10749e0.h"

// Apply scaled dimensions and interval endpoints when settings are available.
void Function10749e0(State_10749e0* state)
{
    if (state->source->settings) {
        Output_10749e0* output = *state->output;
        output->y = ScaleY_10749e0 * state->source->settings->height;
        output->x = ScaleX_10749e0 * state->source->settings->width;
        output->flags = 0;
        state->start = static_cast<unsigned>(state->source->settings->start * ScaleTime_10749e0);
        state->end = static_cast<unsigned>(state->source->settings->end * ScaleTime_10749e0);
    }
}
