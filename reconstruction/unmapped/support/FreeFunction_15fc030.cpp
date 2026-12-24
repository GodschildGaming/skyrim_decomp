// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15fc030 Function15fc030
// Adapted bodies: none.
#include "FreeFunction_15fc030.h"

// Validate a selection change and count visible entries preceding it.
void Function15fc030(Selection_15fc030* state, const Request_15fc030* request)
{
    if (state->entries.size() <= request->index
        || state->entries[request->index]->key != request->key || state->selected == request->index)
        return;

    state->selected = request->index;
    state->count = 0;
    Notify_15fc030(3, g_event_15fc030);
    for (int i = 0; i < state->selected; ++i) {
        if (!state->entries[i]->hidden)
            ++state->count;
    }
}
