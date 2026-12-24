// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13d1b0 Function13d1b0
// Adapted bodies: none.
#include "FreeFunction_13d1b0.h"

// Transfer all three fields and leave the source empty.
Triple13d1b0* Function13d1b0(Triple13d1b0* destination, Triple13d1b0* source)
{
    destination->first = 0;
    destination->second = 0;
    destination->third = 0;
    destination->first = source->first;
    destination->second = source->second;
    destination->third = source->third;
    source->first = 0;
    source->second = 0;
    source->third = 0;
    return destination;
}
