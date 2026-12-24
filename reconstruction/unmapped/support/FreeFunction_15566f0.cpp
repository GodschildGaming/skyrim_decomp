// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15566f0 Function15566f0
// CI hash: 0x15566f0 ?Function15566f0@@YAXPEAUState_15566f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_15566f0.h"

// Reset the dispatch tables and clear the active state before release.
void Function15566f0(State_15566f0* state)
{
    state->primary = g_primary_15566f0;
    state->secondary = g_secondary_15566f0;
    state->tertiary = g_tertiary_15566f0;
    g_active_15566f0 = nullptr;
    Release_15566f0(state);
}
