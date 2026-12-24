// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125f020 Function125f020
// Adapted bodies: none.
#include "FreeFunction_125f020.h"

// Refresh the state flags and value before filling the four output regions.
void Function125f020(State_125f020* state, Source_125f020* source)
{
    Prepare_125f020(state, source);
    state->options[0] = source->flags[6];
    state->options[1] = source->flags[0];
    state->options[2] = source->flags[2];
    state->mode = source->flags[7];
    state->value = source->value;
    Fill_125f020(source, state->first, state->second, state->third, state->fourth);
}
