// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130bc0 Function130bc0
// Adapted bodies: none.
#include "FreeFunction_130bc0.h"

// Initialize the wrapper with its dispatch table and the supplied payload.
Wrapper_130bc0* Function130bc0(Wrapper_130bc0* dest, const Payload_130bc0* source)
{
    dest->table = dispatch_130bc0;
    dest->payload.first = source->first;
    dest->payload.a = source->a;
    dest->payload.b = source->b;
    dest->payload.c = source->c;
    dest->payload.last = source->last;
    return dest;
}
