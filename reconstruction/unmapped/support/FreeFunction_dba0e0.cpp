// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdba0e0 Functiondba0e0
// CI hash: 0xdba0e0 ?Functiondba0e0@@YAXPEAUContextdba0e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_dba0e0.h"

// Validate the context and return the signed millisecond remainder as a number.
void Functiondba0e0(Contextdba0e0* context)
{
    if (!Checkdba0e0(context, 35))
        return Errordba0e0(context, g_messagedba0e0, nullptr, 0);

    auto clock = context->clock;
    auto result = context->result;
// BUG: A missing clock selects an invalid low address for the time field.
    int* time = &clock->milliseconds;
    if (!clock)
        time = reinterpret_cast<int*>(0x88);
    double remainder = *time % 1000;
    if (result->tag >= 5)
        Cleardba0e0(result);
    result->number = remainder;
    result->tag = 3;
}
