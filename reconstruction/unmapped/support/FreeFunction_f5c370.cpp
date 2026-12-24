// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5c370 Functionf5c370
// Adapted bodies: none.

#include "FreeFunction_f5c370.h"

// Update the two highest distinct priorities and invalidate the cached values.
void Functionf5c370(Statef5c370* state, signed char priority, unsigned char index)
{
    if (state->entries[index].priority == priority)
        return;

    state->entries[index].priority = priority;
    if (priority > state->highest) {
        state->second = state->highest;
        state->highest = priority;
    } else {
        state->highest = state->second = -128;
        for (unsigned i = 0; i < state->count; ++i) {
            auto& item = state->entries[i];
            if (item.object && item.priority > state->second) {
                if (item.priority > state->highest) {
                    state->second = state->highest;
                    state->highest = item.priority;
                } else if (item.priority < state->highest) {
                    state->second = item.priority;
                }
            }
        }
    }

    state->flags |= 4;
    state->cached[2] = state->cached[1] = state->cached[0] = -FLT_MAX;
}
