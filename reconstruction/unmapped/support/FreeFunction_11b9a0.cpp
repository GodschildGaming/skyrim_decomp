// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b9a0 Function11b9a0
// CI hash: 0x11b9a0 ?Function11b9a0@@YAPEAUEntry11b9a0@@PEAU1@PEBUPayload11b9a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_11b9a0.h"

// Initialize the table pointer and copy the payload fields.
Entry11b9a0* Function11b9a0(Entry11b9a0* entry, const Payload11b9a0* source)
{
    entry->table = g_table11b9a0;
    entry->payload.first = source->first;
    entry->payload.flags[0] = source->flags[0];
    entry->payload.flags[1] = source->flags[1];
    entry->payload.flags[2] = source->flags[2];
    entry->payload.last = source->last;
    return entry;
}
