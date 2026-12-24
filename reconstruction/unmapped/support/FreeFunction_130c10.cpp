// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130c10 Function130c10
// Adapted bodies: none.
#include "FreeFunction_130c10.h"

// Initialize the dispatch table and copy the context, flags and data pointer.
Wrapper_130c10* Function130c10(Wrapper_130c10* dest, const Payload_130c10* source)
{
    dest->dispatch = g_dispatch_130c10;
    dest->payload.context = source->context;
    dest->payload.flags[0] = source->flags[0];
    dest->payload.flags[1] = source->flags[1];
    dest->payload.flags[2] = source->flags[2];
    dest->payload.data = source->data;
    return dest;
}
