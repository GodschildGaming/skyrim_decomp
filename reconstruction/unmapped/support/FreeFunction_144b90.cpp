// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144b90 Function144b90
// Adapted bodies: none.
#include "FreeFunction_144b90.h"

// Copy the payload into inline storage and link the wrapper to itself.
void Function144b90(Wrapper_144b90* dest, const Payload_144b90* source)
{
    dest->table = g_table_144b90;
     dest->payload.first = source->first;
     dest->payload.flags = source->flags;
     dest->payload.mode = source->mode;
     dest->payload.state = source->state;
     dest->payload.last = source->last;
     dest->self = dest;
}
