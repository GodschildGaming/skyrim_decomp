// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f550 Function13f550
// Adapted bodies: none.
#include "FreeFunction_13f550.h"

// Attach the shared table and copy the payload fields into the wrapper.
Wrapper_13f550* Function13f550(Wrapper_13f550* result, const Payload_13f550* source)
{
    result->table = g_table_13f550;
    result->payload.first = source->first;
    result->payload.a = source->a;
    result->payload.b = source->b;
    result->payload.c = source->c;
    result->payload.last = source->last;
    return result;
}
