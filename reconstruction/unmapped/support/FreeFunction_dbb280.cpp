// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbb280 Functiondbb280
// CI hash: 0xdbb280 ?Functiondbb280@@YAXPEAUCalldbb280@@@Z
// Adapted bodies: none.
#include "FreeFunction_dbb280.h"

// Return the millisecond remainder after validating the receiver.
void Functiondbb280(Calldbb280* call)
{
    if (!validatedbb280(call, 35)) {
        errordbb280(call, messagedbb280, 0, 0);
        return;
    }

    auto* clock = call->clock;
    auto* value = call->result;
// BUG: A missing clock leaves an invalid low address for the time field.
    auto* time = &clock->milliseconds;
    if (!clock)
        time = reinterpret_cast<int*>(0x70);
    double remainder = *time % 1000;
    if (value->type >= 5)
        cleardbb280(value);
    value->number = remainder;
    value->type = 3;
}
