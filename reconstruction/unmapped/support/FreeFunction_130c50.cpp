// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130c50 Function130c50
// CI hash: 0x130c50 ?Function130c50@@YAPEAUEntry130c50@@PEAU1@PEBUPayload130c50@@@Z
// Adapted bodies: none.
#include "FreeFunction_130c50.h"

// Initialize the table pointer and copy the payload fields.
Entry130c50* Function130c50(Entry130c50* entry, const Payload130c50* source)
{
    entry->table = g_table130c50;
    entry->payload.first = source->first;
    entry->payload.flags[0] = source->flags[0];
    entry->payload.flags[1] = source->flags[1];
    entry->payload.flags[2] = source->flags[2];
    entry->payload.last = source->last;
    return entry;
}
