// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e00a0 Function8e00a0
// Adapted bodies: none
#include "FreeFunction_8e00a0.h"

// When counter->state is 0 or 1, increments counter->count and resets counter->state to 0.
void Function8e00a0(Counter8e00a0* counter)
{
    // NOTE: original function does not check counter for null.
    if (counter->state <= 1) {
        ++counter->count;
        counter->state = 0;
    }
}
