// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b0a0 Function11b0a0
// Adapted bodies: none.
#include "FreeFunction_11b0a0.h"

// Initialize the wrapper with its dispatch table and the supplied payload, then activate it.
void Function11b0a0(Wrapper_11b0a0* dest, const Payload_11b0a0* source)
{
    dest->table = dispatch_11b0a0;
    dest->payload.first = source->first;
    dest->payload.a = source->a;
    dest->payload.b = source->b;
    dest->payload.c = source->c;
    dest->payload.last = source->last;
    dest->active = dest;
}
