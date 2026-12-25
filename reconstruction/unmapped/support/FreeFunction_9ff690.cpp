// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9ff690 Function9ff690
// Adapted bodies: none.
#include "FreeFunction_9ff690.h"

// Resolve a saved handle and synchronize the retained object even if loading fails.
bool Function9ff690(State_9ff690* state, void* input, unsigned version)
{
    bool ok = Load_9ff690(state, input, version);
    unsigned id = 0;
    if (ok && Read_9ff690(input, &id)) {
        ok = true;
        if (id) {
            auto* form = Lookup_9ff690(id);
            if (form && form->type == 62) {
                state->handle = form->Handle_9ff690().value;
            } else {
                ok = false;
            }
        }
    } else {
        ok = false;
    }

    auto* current = context_9ff690->current;
    auto* old = state->object;
    if (current != old) {
        if (current) {
// Retain the incoming shared reference.
            _InterlockedIncrement(&current->refs);
        }
        state->object = current;
// Release the previous shared reference.
        if (old && _InterlockedExchangeAdd(&old->refs, -1) == 1)
            delete old;
    }
    return ok;
}
