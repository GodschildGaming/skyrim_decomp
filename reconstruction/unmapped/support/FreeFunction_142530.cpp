// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142530 Function142530
// Adapted bodies: none.
#include "FreeFunction_142530.h"

// Initialize the dispatch table and copy the context, flags and data pointer.
Wrapper_142530* Function142530(Wrapper_142530* dest, const Payload_142530* source)
{
    dest->dispatch = g_dispatch_142530;
    dest->payload.context = source->context;
    dest->payload.flags[0] = source->flags[0];
    dest->payload.flags[1] = source->flags[1];
    dest->payload.flags[2] = source->flags[2];
    dest->payload.data = source->data;
    return dest;
}
