// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1424d0 Function1424d0
// Adapted bodies: none.
#include "FreeFunction_1424d0.h"

// Initialize the wrapper with its dispatch table and the supplied payload.
Wrapper_1424d0* Function1424d0(Wrapper_1424d0* dest, const Payload_1424d0* source)
{
    dest->table = dispatch_1424d0;
    dest->payload.first = source->first;
    dest->payload.a = source->a;
    dest->payload.b = source->b;
    dest->payload.c = source->c;
    dest->payload.last = source->last;
    return dest;
}
