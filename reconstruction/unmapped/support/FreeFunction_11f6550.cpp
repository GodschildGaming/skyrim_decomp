// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f6550 Function11f6550
// Adapted bodies: none.
#include "FreeFunction_11f6550.h"

// Update an idle state under its lock and release any inactive item.
void Function11f6550(State11f6550* state)
{
    Guard11f6550 guard(&state->lock);
    if (!state->count) {
        Begin11f6550(Manager11f6550(), state);
        auto item = state->item;
        if (item && !item->active)
            item->table->release(item, true);
        Update11f6550(state);
        End11f6550(Manager11f6550(), state);
    }
}
