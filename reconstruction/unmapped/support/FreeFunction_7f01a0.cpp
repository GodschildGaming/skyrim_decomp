// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7f01a0 Function7f01a0
// Adapted bodies: none.
#include "FreeFunction_7f01a0.h"

// Update available identifiers and reset both values before refreshing the state.
void Function7f01a0(State_7f01a0* state, Source_7f01a0* first, Source_7f01a0* second, float value)
{
    if (first) {
        state->first = first->GetId_7f01a0().value;
        state->related = first->GetRelated_7f01a0().value;
    }
    if (second)
        state->second = second->GetId_7f01a0().value;

    state->initial = value;
    state->current = value;
    Reset_7f01a0(state, 0);
    Refresh_7f01a0(state);
}
