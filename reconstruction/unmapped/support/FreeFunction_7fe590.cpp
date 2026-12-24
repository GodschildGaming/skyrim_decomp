// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7fe590 Function7fe590
// Adapted bodies: none.
#include "FreeFunction_7fe590.h"

static inline bool TestFlag_7fe590(unsigned flags, unsigned index)
{
    return (static_cast<unsigned char>(flags >> index) & 1) != 0;
}

// Allow an absent owner or an enabled state with empty slots or an override.
bool Function7fe590(const State_7fe590* state)
{
    return !state->owner ||
           (TestFlag_7fe590(state->flags, 25) &&
            ((!state->second && !state->first) || TestFlag_7fe590(state->flags, 22)));
}
