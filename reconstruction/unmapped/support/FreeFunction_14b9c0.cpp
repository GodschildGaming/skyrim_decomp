// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b9c0 Function14b9c0
// Adapted bodies: none.
#include "FreeFunction_14b9c0.h"

// Moves value188 one step closer to zero.
void Function14b9c0(Counter_14b9c0* a_counter)
{
    const std::int32_t value = a_counter->value188;
    if (value < 0) {
        a_counter->value188 = value + 1;
    } else if (value > 0) {
        a_counter->value188 = value - 1;
    }
}
