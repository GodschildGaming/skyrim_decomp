// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7fc1f0 Function7fc1f0
// Adapted bodies: none.
#include "FreeFunction_7fc1f0.h"

static inline bool TestFlag_7fc1f0(unsigned flags, unsigned index)
{
    return (static_cast<unsigned char>(flags >> index) & 1) != 0;
}

// Copy the value clamped to the unit interval when updates are enabled.
void Function7fc1f0(const State_7fc1f0* state)
{
    if (state->destination && TestFlag_7fc1f0(state->flags, 5)) {
        float limited = state->value < 1.0f ? state->value : 1.0f;
        state->destination->value = limited > 0.0f ? limited : 0.0f;
    }
}
