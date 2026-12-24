// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b1f0 Function11b1f0
// Adapted bodies: none.
#include "FreeFunction_11b1f0.h"

// Copy the payload into inline storage and link the wrapper to itself.
void Function11b1f0(Wrapper_11b1f0* dest, const Payload_11b1f0* source)
{
    dest->table = g_table_11b1f0;
     dest->payload.first = source->first;
     dest->payload.flags = source->flags;
     dest->payload.mode = source->mode;
     dest->payload.state = source->state;
     dest->payload.last = source->last;
     dest->self = dest;
}
