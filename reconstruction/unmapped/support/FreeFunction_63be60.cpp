// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x63be60 Function63be60
// Adapted bodies: none.
#include "FreeFunction_63be60.h"

// Toggle both handlers and update listener registration when the state changes.
void Function63be60(bool enabled)
{
    auto* state = g_state63be60;
    if (enabled == state->enabled)
        return;

    state->enabled = enabled;
    if (enabled) {
        EnablePrimary63be60(state);
        EnableSecondary63be60(&state->secondary);
        Register63be60(g_registry63be60, &state->listener);
    } else {
        DisablePrimary63be60(state);
        DisableSecondary63be60(&state->secondary);
        Unregister63be60(g_registry63be60, &state->listener);
    }
}
