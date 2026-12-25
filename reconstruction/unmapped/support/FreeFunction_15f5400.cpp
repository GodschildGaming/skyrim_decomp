// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f5400 Function15f5400
// Adapted bodies: none.
#include "FreeFunction_15f5400.h"

// Invalidate the cached object and refresh enabled state when the key changes.
void Function15f5400(State_15f5400* state, const String_15f5400& input)
{
    auto& key = state->key;
    const char* source = input.data();
    const char* current = key.data();
    if (key.length == input.length && !Compare_15f5400(current, source, key.length))
        return;

    if (state->cached)
        Release_15f5400(state->cached);
    state->cached = nullptr;
    if (&key != &input)
        Assign_15f5400(&key, input.data(), input.length);
    if (state->enabled)
        Refresh_15f5400(&key, state->context);
}
