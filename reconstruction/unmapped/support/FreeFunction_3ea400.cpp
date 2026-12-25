// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ea400 Function3ea400
// Adapted bodies: none.
#include "FreeFunction_3ea400.h"

// Check for an occupied slot, a populated list or an extra entry.
bool Function3ea400(const State_3ea400* state)
{
    bool found = false;
    for (unsigned row = 0; !found && row < 4; ++row) {
        for (unsigned col = 0; !found && col < 8; ++col) {
            found = state->slots[row][col] != -1;
        }
    }
    return found || (state->first && state->first->count > 0) ||
           (state->second && state->second->count > 0) ||
           (state->third && state->third->count > 0) ||
           (state->fourth && state->fourth->count > 0) ||
           state->other || state->extra || (state->last && state->last->count > 0);
}
