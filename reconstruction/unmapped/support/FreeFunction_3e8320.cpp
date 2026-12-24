// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3e8320 Function3e8320
// Adapted bodies: none.
#include "FreeFunction_3e8320.h"

// Set or clear the selected flag for an index in [0, 31].
void Function3e8320(State_3e8320* state, unsigned index, bool enabled)
{
    const unsigned mask = 1u << index;
    if (enabled)
        state->flags |= mask;
    else
        state->flags &= ~mask;
}
