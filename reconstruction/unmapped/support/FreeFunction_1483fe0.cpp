// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1483fe0 Function1483fe0
// Adapted bodies: none.
#include "FreeFunction_1483fe0.h"

// Detach a pending callback and dispatch it once the handle is ready.
void Function1483fe0(State_1483fe0* state)
{
    if (state->active.load() && !Busy_1483fe0(&state->handle) && state->slot.callback.data) {
        state->selected = state->preferred.load() ? state->preferred.load() : Lookup_1483fe0(&state->handle);
        auto& pending = state->slot.callback;
        Callback_1483fe0 callback(static_cast<Callback_1483fe0&&>(pending));
        Dispatch_1483fe0(&state->slot, &callback);
    }
}
