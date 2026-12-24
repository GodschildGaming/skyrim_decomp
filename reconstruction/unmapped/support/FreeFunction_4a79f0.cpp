// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a79f0 Function4a79f0
// Adapted bodies: none.
#include "FreeFunction_4a79f0.h"

// Clear the cached pointer when the flag changes.
void Function4a79f0(State_4a79f0* state, bool enabled)
{
    const bool current = static_cast<bool>((static_cast<unsigned>(state->flags) >> 2) & 1u);
    if (enabled != current) {
        state->flags = static_cast<signed char>(enabled ? state->flags | 4 : state->flags & ~4);
        state->cached = nullptr;
    }
}
