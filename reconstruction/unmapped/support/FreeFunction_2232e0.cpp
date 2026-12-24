// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2232e0 Function2232e0
// Adapted bodies: none.
#include "FreeFunction_2232e0.h"

// Borrow from the reserve while the difference is negative and store the adjusted amount.
Counter_2232e0* Function2232e0(Counter_2232e0* counter, short amount)
{
    short difference = counter->value - amount;
    while (difference < 0 && counter->reserve) {
        difference += g_step_2232e0;
        --counter->reserve;
    }
    counter->value -= difference;
    return counter;
}
