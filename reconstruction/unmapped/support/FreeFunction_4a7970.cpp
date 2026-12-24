// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a7970 Function4a7970
// Adapted bodies: none.
#include "FreeFunction_4a7970.h"

// Clear both cached values when the option changes.
void Function4a7970(State4a7970* state, bool enabled)
{
    if (enabled != (static_cast<unsigned char>(static_cast<unsigned>(state->flags) >> 1) & 1)) {
        state->flags = enabled ? state->flags | 2 : state->flags & ~2;
        state->cache[0] = nullptr;
        state->cache[1] = nullptr;
    }
}
